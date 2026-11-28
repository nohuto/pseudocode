/*
 * XREFs of ?GetParamNameAt@CLayoutFolder@@UEAAJKPEAPEAG@Z @ 0x1804259F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ @ 0x180427198 (-_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLayoutFolder::GetParamNameAt(CLayoutFolder *this, unsigned int a2, unsigned __int16 **a3)
{
  HRESULT NamedPropertyStore; // ebx
  LPCWSTR psz; // [rsp+20h] [rbp-28h] BYREF

  NamedPropertyStore = CLayoutFolder::_GetNamedPropertyStore((CLayoutFolder *)((char *)this - 80));
  if ( NamedPropertyStore >= 0 )
  {
    psz = 0LL;
    NamedPropertyStore = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPCWSTR *))(**((_QWORD **)this + 348) + 48LL))(
                           *((_QWORD *)this + 348),
                           a2,
                           &psz);
    if ( NamedPropertyStore >= 0 )
      NamedPropertyStore = SHStrDupW(psz, a3);
    SysFreeString((BSTR)psz);
  }
  return (unsigned int)NamedPropertyStore;
}
