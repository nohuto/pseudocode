/*
 * XREFs of ??0XDCOBJ@@QEAA@XZ
 * Callers:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DCMEMOBJ@@QEAA@PEAUHDEV__@@KHH@Z
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ?vCleanupDCs@@YAXK@Z
 *     EngUpdateDeviceSurface
 * Callees:
 *     <none>
 */

XDCOBJ *__fastcall XDCOBJ::XDCOBJ(XDCOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  XDCOBJ *result; // rax

  v5 = *(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88);
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 8) = 0;
  result = this;
  *((_QWORD *)this + 2) = v5;
  return result;
}
