/*
 * XREFs of ?AdjustMouseCoordinates@@YAXPEAUtagWND@@PEA_J@Z
 * Callers:
 *     xxxHandleMenuMessages
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     PhysicalToLogicalInPlacePointWithParent
 */

void __fastcall AdjustMouseCoordinates(struct tagWND *a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagTHREADINFO *v6; // rbx
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+34h] [rbp+Ch]

  v6 = PtiCurrent();
  if ( *((_QWORD *)a1 + 27)
    && (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) == 1
    && (W32GetCurrentThreadDpiAwarenessContext(v5, v4) & 0xF) == 2
    && *((_DWORD *)v6 + 201) == *((_DWORD *)v6 + 204)
    && *((_DWORD *)v6 + 202) == *((_DWORD *)v6 + 205) )
  {
    v7 = *(__int16 *)a2;
    v8 = *((__int16 *)a2 + 1);
    PhysicalToLogicalInPlacePointWithParent(a1, &v7, 0LL);
    *a2 = ((unsigned __int16)v8 << 16) | (unsigned __int16)v7;
  }
}
