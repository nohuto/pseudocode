/*
 * XREFs of ?_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180481C54
 * Callers:
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801A0080 (-GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0CNetAssocList@@QEAA@PEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBG@Z @ 0x180480A80 (--0CNetAssocList@@QEAA@PEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNetFolderUI::_AssocCreate(
        CNetFolderUI *this,
        const struct IDNETRESOURCE *a2,
        char *a3,
        const struct _GUID *a4,
        void **a5)
{
  void *v9; // rax
  CNetAssocList *v10; // rdi
  HRESULT v11; // ebx
  CLSID clsid; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  v15 = 0LL;
  v9 = operator new(0x360uLL);
  ppv = v9;
  if ( v9 )
    v10 = CNetAssocList::CNetAssocList((CNetAssocList *)v9, this, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v11 = (**(__int64 (__fastcall ***)(CNetAssocList *, GUID *, __int64 *))v10)(
            v10,
            &GUID_b2a6d07f_d84a_4678_ad8a_90a1ee4e9505,
            &v15);
    (*(void (__fastcall **)(CNetAssocList *))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v11 >= 0 )
    {
      ppv = 0LL;
      clsid = CLSID_QueryAssociations;
      v11 = AssocCreate(&clsid, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &ppv);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v15);
        if ( v11 >= 0 )
          v11 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a4, a5);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
