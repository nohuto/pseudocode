/*
 * XREFs of Controller_ClearHSIIWorkaround
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 *     Endpoint_Disable_Internal
 * Callees:
 *     Register_IsVendorMmioOffsetAccessible
 *     WPP_RECORDER_SF_
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

char __fastcall Controller_ClearHSIIWorkaround(__int64 a1)
{
  __int64 v1; // rdi
  char result; // al
  int Ulong; // eax

  v1 = *(_QWORD *)(a1 + 88);
  result = Register_IsVendorMmioOffsetAccessible(v1, 0x8144u, 4u);
  if ( result )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x12Du, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
    Ulong = XilRegister_ReadUlong(v1, (unsigned int *)(*(_QWORD *)(v1 + 24) + 33092LL));
    return XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), (_DWORD *)(*(_QWORD *)(v1 + 24) + 33092LL), Ulong & 0xFFFFFEFF);
  }
  return result;
}
