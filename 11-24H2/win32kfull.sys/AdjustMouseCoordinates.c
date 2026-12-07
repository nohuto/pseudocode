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
  struct tagTHREADINFO *v4; // rbx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]

  v4 = PtiCurrent((__int64)a1, (__int64)a2);
  if ( *((_QWORD *)a1 + 27)
    && (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) == 1
    && (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2
    && *((_DWORD *)v4 + 201) == *((_DWORD *)v4 + 204)
    && *((_DWORD *)v4 + 202) == *((_DWORD *)v4 + 205) )
  {
    v5 = *(__int16 *)a2;
    v6 = *((__int16 *)a2 + 1);
    PhysicalToLogicalInPlacePointWithParent(a1, &v5, 0LL);
    *a2 = ((unsigned __int16)v6 << 16) | (unsigned __int16)v5;
  }
}
