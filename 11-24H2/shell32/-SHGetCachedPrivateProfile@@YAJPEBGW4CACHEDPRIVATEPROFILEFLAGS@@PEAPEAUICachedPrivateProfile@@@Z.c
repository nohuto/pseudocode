/*
 * XREFs of ?SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z @ 0x180153468
 * Callers:
 *     ?SHWritePrivateProfileString@@YAJPEBG0W4CACHEDPRIVATEPROFILEFLAGS@@00@Z @ 0x180295198 (-SHWritePrivateProfileString@@YAJPEBG0W4CACHEDPRIVATEPROFILEFLAGS@@00@Z.c)
 *     ?SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z @ 0x1803E6488 (-SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z.c)
 *     SHGetPrivateProfileInt @ 0x180540BC8 (SHGetPrivateProfileInt.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHGetCachedPrivateProfile(__int64 a1, unsigned int a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  void *v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v6 = SHCoCreateInstance(
         0LL,
         &GUID_75847177_f077_4171_bd2c_a6bb2164fbd0,
         0LL,
         &GUID_b57046bc_32e5_428a_9887_19f712b907bf,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a1, a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_b57046bc_32e5_428a_9887_19f712b907bf,
             a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
