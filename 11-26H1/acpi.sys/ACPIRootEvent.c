/*
 * XREFs of ACPIRootEvent
 * Callers:
 *     <none>
 * Callees:
 *     ACPIInternalEvaluateOST
 *     ACPIInternalGetDeviceExtension
 *     ACPINotifyOsShutdown
 *     WPP_RECORDER_SF_Dqss
 */

int __fastcall ACPIRootEvent(ULONG_PTR a1, int a2)
{
  __int64 DeviceExtension; // rax
  char v4; // r8
  const char *v5; // rcx
  _QWORD *v6; // rbx
  const char *v7; // rdx
  __int64 v8; // rax
  _UNKNOWN **v9; // rax

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v4 = 0;
  v5 = byte_140073290;
  v6 = (_QWORD *)DeviceExtension;
  v7 = byte_140073290;
  if ( DeviceExtension )
  {
    v4 = DeviceExtension;
    v8 = *(_QWORD *)(DeviceExtension + 8);
    if ( (v8 & 0x200000000000LL) != 0 )
    {
      v5 = (const char *)v6[76];
      if ( (v8 & 0x400000000000LL) != 0 )
      {
        v7 = (const char *)v6[77];
      }
    }
  }
  v9 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v9) = WPP_RECORDER_SF_Dqss(
                    WPP_GLOBAL_Control->AutoLogContext,
                    4u,
                    6u,
                    0x22u,
                    (GUID *)&WPP_5bc6e79a123531d7c9d801a540817179_Traceguids,
                    a2,
                    v4,
                    v5,
                    v7);
  }
  if ( a2 == 129 )
  {
    if ( AcpiNotifyOsShutdownEnabled && AcpiShutdownNotification )
    {
      LODWORD(v9) = ACPINotifyOsShutdown(v6);
    }
    else
    {
      LODWORD(v9) = ACPIInternalEvaluateOST((__int64)v6, 129, 131);
    }
  }
  return (int)v9;
}
