/*
 * XREFs of XilCoreDeviceSlot_Initialize
 * Callers:
 *     XilDeviceSlot_Initialize
 * Callees:
 *     WPP_RECORDER_SF_
 *     XilRegister_WriteUlong
 *     XilRegister_WriteUlong64
 */

__int64 __fastcall XilCoreDeviceSlot_Initialize(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdi
  __int64 v4; // rbx

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  if ( *(_QWORD *)(a1 + 24) )
  {
    v3 = *(_QWORD *)(v2 + 88);
    v4 = *(_QWORD *)(v3 + 32);
    XilRegister_WriteUlong(v3, (_DWORD *)(v4 + 56), (unsigned __int8)*(_DWORD *)(a1 + 16));
    XilRegister_WriteUlong64(v3, (_DWORD *)(v4 + 48), *(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL));
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v2 + 72), 2u, 0xAu, 0x12u, (LPGUID)&WPP_cb7a5c278baa3da630509d7564b04261_Traceguids);
    }
    return 3221225860LL;
  }
}
