/*
 * XREFs of HidpPdoReenumerateSelfInterfaceSurpriseRemoveAndReenumerateSelf @ 0x18003BB60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdq @ 0x180002758 (WPP_RECORDER_AND_TRACE_SF_qdq.c)
 */

void __fastcall HidpPdoReenumerateSelfInterfaceSurpriseRemoveAndReenumerateSelf(__int64 a1)
{
  __int64 v2; // rbx
  char v3; // dl

  if ( a1 && *(_BYTE *)(a1 + 24) == 1 )
  {
    v2 = *(_QWORD *)(a1 + 96);
    v3 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qdq(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v3,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(v2 + 704),
        3u,
        2u,
        0xAu,
        (__int64)&WPP_15c9e22b41b136b74da9fe0f3a565e27_Traceguids,
        *(_QWORD *)(v2 + 32),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80));
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 2016));
    *(_BYTE *)(a1 + 104) = 1;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 2016));
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)a1, BusRelations);
  }
}
