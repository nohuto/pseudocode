/*
 * XREFs of ??$GetBuffer@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAXI@Z @ 0x18019ACB4
 * Callers:
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18019AB90 (-IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     memcpy_s_2 @ 0x180233E34 (memcpy_s_2.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::GetBuffer<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        void *a3)
{
  rsize_t v4; // rdx
  HRESULT v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-58h] BYREF
  int v8; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  pvar.vt = 0;
  v7 = *a2;
  v8 = *((_DWORD *)a2 + 4);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(*(_QWORD *)*a1 + 40LL))(*a1, &v7, &pvar);
  if ( v5 < 0 )
    goto LABEL_4;
  if ( !pvar.vt )
  {
    v5 = -2147023728;
LABEL_4:
    memset_0(a3, 0, 0x250uLL);
    goto LABEL_5;
  }
  if ( pvar.vt == 65 )
  {
    memcpy_s_2(a3, v4, pvar.bstrblobVal.pData, pvar.ulVal);
    v5 = 0;
  }
  else
  {
    v5 = PropVariantToBuffer(&pvar, a3, 0x250u);
  }
LABEL_5:
  PropVariantClear(&pvar);
  return (unsigned int)v5;
}
