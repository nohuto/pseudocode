/*
 * XREFs of ??0CTravelLog@@QEAA@XZ @ 0x18015FB3C
 * Callers:
 *     ?CreateTravelLog@@YAJPEAPEAUITravelLog@@@Z @ 0x18015FAC0 (-CreateTravelLog@@YAJPEAPEAUITravelLog@@@Z.c)
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x180439EA0 (-Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

CTravelLog *__fastcall CTravelLog::CTravelLog(CTravelLog *this)
{
  _DWORD *v1; // rdi
  DWORD v4; // [rsp+30h] [rbp-18h] BYREF

  *((_QWORD *)this + 7) = 0LL;
  v1 = (_DWORD *)((char *)this + 28);
  *((_DWORD *)this + 17) = 0;
  *(_QWORD *)this = &CTravelLog::`vftable'{for `ITravelLog'};
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 1) = &CTravelLog::`vftable'{for `ITravelLogEx'};
  v4 = 4;
  *((_QWORD *)this + 2) = &CTravelLog::`vftable'{for `ITravelLog2'};
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TravelLog",
         L"MaxSize",
         24,
         0LL,
         (char *)this + 28,
         &v4) )
  {
    *v1 = 0x100000;
  }
  return this;
}
