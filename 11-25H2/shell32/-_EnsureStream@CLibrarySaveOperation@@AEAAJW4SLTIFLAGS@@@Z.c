/*
 * XREFs of ?_EnsureStream@CLibrarySaveOperation@@AEAAJW4SLTIFLAGS@@@Z @ 0x180531968
 * Callers:
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x180531628 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrarySaveOperation::_EnsureStream(__int64 a1, char a2)
{
  __int64 *v2; // rsi
  int v5; // ebx
  _QWORD *v6; // r14
  __int64 v7; // rcx
  int v8; // eax
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 56) )
  {
    return 0;
  }
  else
  {
    v6 = (_QWORD *)(a1 + 48);
    if ( *(_QWORD *)(a1 + 48)
      || (v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, _QWORD *))(**(_QWORD **)(a1 + 40) + 24LL))(
                 *(_QWORD *)(a1 + 40),
                 0LL,
                 &BHID_SFObject,
                 &GUID_0000000b_0000_0000_c000_000000000046,
                 v6),
          v5 >= 0) )
    {
      v7 = *(_QWORD *)(a1 + 32);
      pv = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2147581953LL, &pv);
      if ( v5 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _QWORD, __int64, _DWORD, __int64 *))(*(_QWORD *)*v6 + 32LL))(
               *v6,
               pv,
               0LL,
               65537LL,
               0,
               v2);
        v5 = v8;
        if ( v8 < 0 )
        {
          if ( v8 == -2147287038 )
            v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64, _QWORD, _DWORD, __int64 *))(**(_QWORD **)(a1 + 48)
                                                                                               + 24LL))(
                   *(_QWORD *)(a1 + 48),
                   pv,
                   65537LL,
                   0LL,
                   0,
                   v2);
        }
        else if ( (a2 & 1) == 0 )
        {
          v5 = -2147286960;
          SafeRelease<IViewSettings>(v2);
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v5;
}
