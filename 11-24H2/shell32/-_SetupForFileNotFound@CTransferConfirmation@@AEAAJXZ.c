/*
 * XREFs of ?_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ @ 0x18033BF78
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1801A110C (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTransferConfirmation::_SetupForFileNotFound(CTransferConfirmation *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, const PROPERTYKEY *, LPVOID *); // rbx
  int v4; // edi
  __int64 (__fastcall *v5)(__int64, __int64, LPVOID *); // rbx
  LPVOID *v6; // rbx
  LPVOID v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 110) )
  {
    pv = 0LL;
    v2 = *((_QWORD *)this + 43);
    v3 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v2 + 136LL);
    CoTaskMemFree(0LL);
    v4 = v3(v2, &PKEY_ItemFolderPathDisplay, &pv);
    if ( v4 < 0 )
    {
      v9 = 0LL;
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 43) + 32LL))(*((_QWORD *)this + 43), &v9);
      if ( v4 >= 0 )
      {
        v5 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v9 + 40LL);
        CoTaskMemFree(pv);
        v4 = v5(v9, 2147794944LL, &pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    v6 = (LPVOID *)((char *)this + 304);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 38);
    if ( v4 >= 0 )
    {
      v7 = pv;
      pv = 0LL;
      if ( *v6 )
        CoTaskMemFree(*v6);
      *v6 = v7;
      *((_QWORD *)this + 40) = -1LL;
      *((_QWORD *)this + 39) = -1LL;
      *((_QWORD *)this + 18) = v7;
    }
    CoTaskMemFree(pv);
  }
  return 0LL;
}
