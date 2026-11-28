/*
 * XREFs of ?_ShouldUseShortcut@CPublishedItem@@AEAAHXZ @ 0x180493708
 * Callers:
 *     ?GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048ECE0 (-GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x180305290 (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 *     ?SHIsThisComputerByNameOnly@@YAHPEBG@Z @ 0x1803A6064 (-SHIsThisComputerByNameOnly@@YAHPEBG@Z.c)
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180492348 (-_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItem::_ShouldUseShortcut(CPublishedItem *this)
{
  const WCHAR *v2; // rcx
  unsigned int v3; // ebx
  const unsigned __int16 *v4; // rdx
  LPCWSTR pszPath; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h] BYREF
  void *v8; // [rsp+40h] [rbp-30h] BYREF
  WCHAR pszStr1[16]; // [rsp+48h] [rbp-28h] BYREF

  v2 = (const WCHAR *)*((_QWORD *)this + 6);
  if ( !v2 || (unsigned int)SHIsThisComputerByNameOnly(v2) )
  {
    return 1;
  }
  else
  {
    v8 = 0LL;
    v3 = 0;
    if ( (int)CPublishedItem::_EnsureLinkDeserialized(this, &GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd, &v8) >= 0 )
    {
      v7 = 0LL;
      if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
             v8,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v7) >= 0 )
      {
        pszPath = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v7 + 40LL))(v7, 2147844096LL, &pszPath) >= 0 )
        {
          if ( PathIsUNCW(pszPath) && (int)PathGetComputerName(pszPath, v4, pszStr1, 0x10u) >= 0 )
            LOBYTE(v3) = StrCmpICW(pszStr1, *((LPCWSTR *)this + 6)) == 0;
          CoTaskMemFree((LPVOID)pszPath);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v3;
}
