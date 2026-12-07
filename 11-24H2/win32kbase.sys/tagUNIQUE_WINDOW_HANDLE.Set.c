/*
 * XREFs of ?Set@tagUNIQUE_WINDOW_HANDLE@@QEAAXPEBUtagWND@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _HMPkheFromObjectWorker
 */

void __fastcall tagUNIQUE_WINDOW_HANDLE::Set(tagUNIQUE_WINDOW_HANDLE *this, const struct tagWND *a2, __int64 a3)
{
  if ( a2 )
  {
    *(_QWORD *)this = *(_QWORD *)a2;
    *((_QWORD *)this + 1) = *(_QWORD *)(HMPkheFromObjectWorker((int *)a2, (__int64)a2, a3) + 32);
  }
  else if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
  }
}
