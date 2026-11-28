/*
 * XREFs of ?_GetFormatInfoDeviceInfo@CFormatEngine@@AEAAXXZ @ 0x180261F58
 * Callers:
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x180260888 (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CFormatEngine::_GetFormatInfoDeviceInfo(CFormatEngine *this)
{
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  if ( (*((unsigned __int8 (__fastcall **)(char *, __int128 *, __int64))this + 7))((char *)this + 670, &v2, 16LL) )
  {
    if ( *((_DWORD *)this + 209) )
      *((_QWORD *)this + 86) = *((_QWORD *)&v2 + 1) * DWORD1(v2);
    *((_DWORD *)this + 210) = v2 & 0x80;
  }
}
