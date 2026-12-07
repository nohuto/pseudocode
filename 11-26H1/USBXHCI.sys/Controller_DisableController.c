/*
 * XREFs of Controller_DisableController
 * Callers:
 *     Controller_InitiateRecovery
 *     Controller_InternalReset
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_SetControllerGone
 *     WPP_RECORDER_SF_
 */

void __fastcall Controller_DisableController(__int64 a1)
{
  __int64 v2; // rcx
  __int16 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  Controller_SetControllerGone((__int64 *)a1, 0, 3u);
  if ( *(_DWORD *)(a1 + 644) != 1 || *(_BYTE *)(a1 + 1161) || (*(_BYTE *)(a1 + 744) & 0x10) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0xDAu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 680);
    v3 = 0;
    (*(void (__fastcall **)(__int64, _QWORD, __int16 *, __int64, int))(a1 + 688))(v2, 0LL, &v3, 4LL, 2);
  }
  KeFlushQueuedDpcs();
}
