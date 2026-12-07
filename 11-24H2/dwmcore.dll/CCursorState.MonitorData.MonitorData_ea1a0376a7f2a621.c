/*
 * XREFs of ??0MonitorData@CCursorState@@QEAA@U_LUID@@I@Z
 * Callers:
 *     ?EnsureMonitorData@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N2AEBVCMILMatrix@@@Z
 * Callees:
 *     <none>
 */

CCursorState::MonitorData *__fastcall CCursorState::MonitorData::MonitorData(
        CCursorState::MonitorData *this,
        struct _LUID a2,
        int a3)
{
  CCursorState::MonitorData *result; // rax

  *(struct _LUID *)this = a2;
  *((_DWORD *)this + 2) = a3;
  *(_QWORD *)((char *)this + 76) = 0LL;
  *(_QWORD *)((char *)this + 84) = 0LL;
  *(_QWORD *)((char *)this + 92) = 0LL;
  *(_QWORD *)((char *)this + 100) = 0LL;
  *((_DWORD *)this + 27) = 0;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
  *(_QWORD *)((char *)this + 132) = 0LL;
  *(_QWORD *)((char *)this + 140) = 0LL;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 2;
  *((_DWORD *)this + 39) = 1;
  *(_QWORD *)((char *)this + 12) = 1065353216LL;
  *(_QWORD *)((char *)this + 20) = 0LL;
  *((_DWORD *)this + 7) = 0;
  *((_QWORD *)this + 4) = 1065353216LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *(_QWORD *)((char *)this + 52) = 1065353216LL;
  *(_QWORD *)((char *)this + 60) = 0LL;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 1065353216;
  result = this;
  *((_BYTE *)this + 77) &= 0xE9u;
  *((_BYTE *)this + 77) |= 0x29u;
  *((_BYTE *)this + 76) = -86;
  return result;
}
