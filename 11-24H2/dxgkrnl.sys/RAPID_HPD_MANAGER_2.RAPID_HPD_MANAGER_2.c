/*
 * XREFs of ??0RAPID_HPD_MANAGER_2@@QEAA@XZ
 * Callers:
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 * Callees:
 *     ??0PASSIVE_DELAYED_WORK@@QEAA@XZ
 */

RAPID_HPD_MANAGER_2 *__fastcall RAPID_HPD_MANAGER_2::RAPID_HPD_MANAGER_2(RAPID_HPD_MANAGER_2 *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 1;
  *(_OWORD *)((char *)this + 24) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 5000;
  *((_DWORD *)this + 22) = 15000;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  PASSIVE_DELAYED_WORK::PASSIVE_DELAYED_WORK((char *)this + 112);
  return this;
}
