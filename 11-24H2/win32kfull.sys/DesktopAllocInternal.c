/*
 * XREFs of DesktopAllocInternal
 * Callers:
 *     ?ClassAlloc@@YAPEAXPEAUtagDESKTOP@@KK@Z
 *     ?ClassAllocString@@YAPEAXQEAUtagDESKTOP@@KK@Z
 *     DesktopAlloc
 *     zzzSetDesktop
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     WPP_RECORDER_AND_TRACE_SF_
 */

PVOID __fastcall DesktopAllocInternal(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  PVOID Heap; // rbx
  WPP_TRACE_CONTROL_BLOCK *v7; // rdx
  char v8; // di
  unsigned int *v9; // rcx
  char v10; // si
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v12; // rax

  Heap = RtlAllocateHeap(*(PVOID *)(a1 + 136), 0, a2);
  if ( !Heap )
  {
    v7 = WPP_GLOBAL_Control;
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v9 = &WPP_RECORDER_INITIALIZED;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v10,
        *(void **)(UserSessionState + 56744),
        2u,
        8u,
        0xAu,
        (GUID *)&WPP_4fd92121b65b305c0697923ef75c72bd_Traceguids);
    }
    if ( a4 )
    {
      v12 = PtiCurrent((__int64)v9, (__int64)v7);
      *(_QWORD *)(*((_QWORD *)v12 + 66) + 224LL) |= 0x2000uLL;
    }
  }
  return Heap;
}
