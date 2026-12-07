/*
 * XREFs of ACPIFilterIrpQueryResourceRequirements
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDispatchForwardIrp
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalSetProximityDomain
 *     ACPIInternalSetSpare
 *     PnpBiosGetDeviceResourceList
 *     WPP_RECORDER_SF_qLqss
 */

__int64 __fastcall ACPIFilterIrpQueryResourceRequirements(ULONG_PTR BugCheckParameter3, PIRP Irp)
{
  _QWORD *DeviceExtension; // rbx
  int DeviceResourceList; // eax
  char v7; // r10
  const char *v8; // rcx
  const char *v9; // r8
  __int64 v10; // rdx
  PVOID P; // [rsp+70h] [rbp+18h] BYREF

  DeviceExtension = (_QWORD *)ACPIInternalGetDeviceExtension(BugCheckParameter3);
  ACPIInternalSetProximityDomain((__int64)DeviceExtension);
  ACPIInternalSetSpare((__int64)DeviceExtension);
  P = 0LL;
  DeviceResourceList = PnpBiosGetDeviceResourceList(BugCheckParameter3, 1, (ULONG_PTR *)&P);
  if ( DeviceResourceList < 0 )
  {
    v7 = 0;
    v8 = byte_140073290;
    v9 = byte_140073290;
    if ( DeviceExtension )
    {
      v10 = DeviceExtension[1];
      v7 = (char)DeviceExtension;
      if ( (v10 & 0x200000000000LL) != 0 )
      {
        v8 = (const char *)DeviceExtension[76];
        if ( (v10 & 0x400000000000LL) != 0 )
        {
          v9 = (const char *)DeviceExtension[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0xFu,
        (GUID *)&WPP_ee1b3e6ee15937e5a501f089fd3dd194_Traceguids,
        BugCheckParameter3,
        DeviceResourceList,
        v7,
        v8,
        v9);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return ACPIDispatchForwardIrp(BugCheckParameter3, Irp);
}
