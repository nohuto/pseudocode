/*
 * XREFs of ??0CForegroundLaunch@@QEAA@XZ
 * Callers:
 *     ?Initialize@ForegroundLaunch@@YAJXZ
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     IsCurrentSessionServiceSession
 *     memset_0
 */

CForegroundLaunch *__fastcall CForegroundLaunch::CForegroundLaunch(CForegroundLaunch *this)
{
  CForegroundLaunch *result; // rax

  memset_0((char *)this + 8, 0, 0x50uLL);
  *((_DWORD *)this + 22) = 0;
  `vector constructor iterator'(
    (char *)this + 96,
    32LL,
    10LL,
    (void (__fastcall *)(char *))CForegroundLaunch::PID_LAUNCH_POLICY::PID_LAUNCH_POLICY);
  *((_BYTE *)this + 416) = 1;
  *((_QWORD *)this + 53) = (char *)this + 424;
  *((_QWORD *)this + 54) = (char *)this + 424;
  *((_BYTE *)this + 440) = IsCurrentSessionServiceSession();
  *(_OWORD *)((char *)this + 456) = 0LL;
  *(_OWORD *)((char *)this + 472) = 0LL;
  *(_OWORD *)((char *)this + 488) = 0LL;
  *((_QWORD *)this + 60) = 10000000LL;
  *((_QWORD *)this + 62) = 10000000LL;
  result = this;
  *((_DWORD *)this + 116) = 3;
  *((_QWORD *)this + 59) = 30000000LL;
  *((_QWORD *)this + 61) = 30000000LL;
  *((_QWORD *)this + 63) = 30000000LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  return result;
}
