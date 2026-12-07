/*
 * XREFs of ?GetParamNameAt@CLayoutFolder@@UEAAJKPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLayoutFolder::GetParamNameAt(LPCITEMIDLIST *this, unsigned int a2, unsigned __int16 **a3)
{
  int NamedPropertyStore; // ebx
  LPCWSTR psz; // [rsp+20h] [rbp-28h] BYREF

  NamedPropertyStore = CLayoutFolder::_GetNamedPropertyStore(this - 10);
  if ( NamedPropertyStore >= 0 )
  {
    psz = 0LL;
    NamedPropertyStore = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, LPCWSTR *))(*(_QWORD *)&this[348]->mkid.cb
                                                                                     + 48LL))(
                           this[348],
                           a2,
                           &psz);
    if ( NamedPropertyStore >= 0 )
    {
      NamedPropertyStore = SHStrDupW(psz, a3);
    }
    SysFreeString((BSTR)psz);
  }
  return (unsigned int)NamedPropertyStore;
}
