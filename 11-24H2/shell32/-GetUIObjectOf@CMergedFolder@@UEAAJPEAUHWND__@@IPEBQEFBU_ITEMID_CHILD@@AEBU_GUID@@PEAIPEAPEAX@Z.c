/*
 * XREFs of ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803EBF60
 * Callers:
 *     ?GetUIObjectOf@CMergedFolder@@WBA@EAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803EC220 (-GetUIObjectOf@CMergedFolder@@WBA@EAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18004074C (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18004217C (-_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EDDB8 (-_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::GetUIObjectOf(
        CMergedFolder *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMID_CHILD **a4,
        GUID *rguid1,
        unsigned int *a6,
        void **a7)
{
  unsigned __int64 v9; // rbp
  const struct _ITEMID_CHILD *const *v11; // r9
  const struct _ITEMID_CHILD **v13; // r9
  __int64 v14; // rax
  const struct _ITEMID_CHILD *v15; // rdx
  int v16; // ebx
  unsigned __int64 v17; // r13
  LPITEMIDLIST *v18; // r12
  __int64 v19; // rdi
  struct IShellFolder *v20; // rcx
  LPITEMIDLIST *v21; // rsi
  struct IShellFolder *v23; // [rsp+40h] [rbp-78h] BYREF
  struct IShellFolder *v24; // [rsp+48h] [rbp-70h]
  void **v25; // [rsp+50h] [rbp-68h]
  HWND v26; // [rsp+58h] [rbp-60h]
  struct _ITEMID_CHILD *v27; // [rsp+60h] [rbp-58h] BYREF

  v26 = a2;
  v9 = a3;
  *a7 = 0LL;
  v25 = a7;
  if ( IsEqualGUID(rguid1, &IID_IContextMenu) )
    return (unsigned int)CMergedFolder::_GetContextMenu(this, a2, v9, v11, rguid1, a7);
  if ( IsEqualGUID(rguid1, &IID_IDropTarget) && (unsigned int)CMergedFolder::_IsFolder(this, *v13) )
  {
    v14 = *(_QWORD *)this;
    v15 = *a4;
    v27 = 0LL;
    v16 = (*(__int64 (__fastcall **)(CMergedFolder *, const struct _ITEMID_CHILD *, _QWORD, GUID *, struct _ITEMID_CHILD **))(v14 + 40))(
            this,
            v15,
            0LL,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v27);
    if ( v16 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(struct _ITEMID_CHILD *, HWND, GUID *, void **))(*(_QWORD *)v27 + 64LL))(
              v27,
              a2,
              rguid1,
              a7);
      (*(void (__fastcall **)(struct _ITEMID_CHILD *))(*(_QWORD *)v27 + 16LL))(v27);
    }
  }
  else if ( (IsEqualGUID(rguid1, &IID_IExtractImage)
          || IsEqualGUID(rguid1, &GUID_d4029ec0_0920_11d1_9a0b_00c04fc2d6c1)
          || IsEqualGUID(rguid1, &IID_IThumbnailProvider))
         && (unsigned int)CMergedFolder::_IsFolder(this, *a4) )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    if ( IsEqualGUID(rguid1, &IID_IDataObject) )
      return (unsigned int)SHCreateFileDataObject(*((_QWORD *)this + 11), (unsigned int)v9, a4);
    v16 = -2147024882;
    v17 = v9;
    v18 = (LPITEMIDLIST *)operator new(saturated_mul(v9, 8uLL));
    if ( v18 )
    {
      v19 = 0LL;
      v16 = -2147467259;
      v23 = 0LL;
      v24 = 0LL;
      v27 = 0LL;
      if ( (_DWORD)v9 )
      {
        do
        {
          if ( (int)CMergedFolder::_NamespaceForItem(this, *a4, 0x2000, 0x2000, &v23, &v27, 0LL, 0) < 0 )
          {
            v20 = v24;
          }
          else
          {
            v20 = v23;
            v18[v19] = (LPITEMIDLIST)v27;
            v19 = (unsigned int)(v19 + 1);
            v24 = v20;
          }
          ++a4;
          --v17;
        }
        while ( v17 );
        if ( (_DWORD)v19 )
        {
          v16 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, _QWORD, LPITEMIDLIST *, GUID *, _QWORD, void **))v20->lpVtbl->GetUIObjectOf)(
                  v20,
                  v26,
                  (unsigned int)v19,
                  v18,
                  rguid1,
                  0LL,
                  v25);
          v21 = v18;
          do
          {
            ILFree(*v21++);
            --v19;
          }
          while ( v19 );
        }
      }
      CZeroInitNew::operator delete(v18);
    }
  }
  return (unsigned int)v16;
}
