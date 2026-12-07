/*
 * XREFs of ACPIEnableEnterACPIMode
 * Callers:
 *     ACPIEnableInitializeACPI
 * Callees:
 *     __security_check_cookie
 *     READ_PM1_CONTROL
 *     WPP_RECORDER_SF_
 */

void __fastcall ACPIEnableEnterACPIMode(char a1)
{
  char v1; // bl
  ULONG TimeIncrement; // eax
  volatile unsigned __int64 v3; // rdi
  _GROUP_AFFINITY Affinity; // [rsp+30h] [rbp-38h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+40h] [rbp-28h] BYREF

  v1 = 0;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  if ( !a1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        6u,
        0xAu,
        (LPGUID)&WPP_48cebe27a5123ce6317d60f922fcae8c_Traceguids);
    }
    if ( KeGetCurrentIrql() < 2u )
    {
      KeProcessorGroupAffinity((__int64)&Affinity, 0LL);
      KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
      v1 = 1;
    }
  }
  TimeIncrement = KeQueryTimeIncrement();
  __outbyte(*((_QWORD *)AcpiInformation + 13), *(_BYTE *)(*((_QWORD *)AcpiInformation + 1) + 52LL));
  v3 = SharedUserData.TickCountQuad + 0x1E8480 / TimeIncrement;
  while ( (READ_PM1_CONTROL() & 1) == 0 )
  {
    if ( SharedUserData.TickCountQuad > v3 )
    {
      KeBugCheckEx(0xA5u, 0x11uLL, 6uLL, 0LL, 0LL);
    }
  }
  if ( v1 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
}
