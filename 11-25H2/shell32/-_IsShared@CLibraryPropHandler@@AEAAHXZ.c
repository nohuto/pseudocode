/*
 * XREFs of ?_IsShared@CLibraryPropHandler@@AEAAHXZ @ 0x18052B52C
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18052BF2C (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryPropHandler::_IsShared(CLibraryPropHandler *this)
{
  unsigned int v1; // ebx
  HRESULT v3; // edi
  IShellItem *v4; // rcx
  LPVOID v6; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  v6 = 0LL;
  v3 = CoCreateInstance(&CLSID_InplaceShareEngine, 0LL, 1u, &GUID_559b1911_d3af_486e_b8bc_242b24df0114, &v6);
  if ( v3 >= 0 )
  {
    v4 = (IShellItem *)*((_QWORD *)this + 41);
    ppv = 0LL;
    v3 = SHCreateShellItemArrayFromShellItem(v4, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)v6 + 32LL))(v6, ppv);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 104LL))(v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  LOBYTE(v1) = v3 == 0;
  return v1;
}
