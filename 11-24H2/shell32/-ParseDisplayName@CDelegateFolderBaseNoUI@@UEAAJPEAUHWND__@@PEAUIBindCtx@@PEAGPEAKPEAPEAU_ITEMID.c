/*
 * XREFs of ?ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18053ABB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x180042C64 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18012F9BC (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBUDELEGATEBASEITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18053B298 (-s_CreateItemID@-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBUDELEGATEBASEITEM@@PEAUI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::ParseDisplayName(
        CDelegateFolderBaseNoUI *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **pidl,
        unsigned int *a7)
{
  struct _ITEMIDLIST_RELATIVE **v7; // r14
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // r9
  PWSTR v15; // rax
  PWSTR v16; // r15
  ITEMIDLIST *v17; // rdi
  int v18; // eax
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  void *v21; // [rsp+48h] [rbp-18h] BYREF
  LPITEMIDLIST v22[2]; // [rsp+50h] [rbp-10h] BYREF

  v7 = pidl;
  v12 = -2147024809;
  if ( pidl )
  {
    *pidl = 0LL;
    v21 = 0LL;
    if ( (int)GetObjectFromBindCtx(a3, L"DelegateNamedProperties", &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v21) >= 0 )
    {
      v14 = *((_QWORD *)this + 3);
      pidl = 0LL;
      v12 = CItemIDFactory<DELEGATEBASEITEM,597942229>::s_CreateItemID(v13, v21, &pidl, v14);
      if ( v12 < 0 )
      {
LABEL_15:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
        return (unsigned int)v12;
      }
      v15 = StrChrW(a4, 0x5Cu);
      if ( v15 && (v16 = v15 + 1, v15[1]) )
      {
        v17 = (ITEMIDLIST *)pidl;
        v20 = 0LL;
        v12 = (*(__int64 (__fastcall **)(CDelegateFolderBaseNoUI *, struct _ITEMIDLIST_RELATIVE **, struct IBindCtx *, GUID *, __int64 *))(*(_QWORD *)this + 40LL))(
                this,
                pidl,
                a3,
                &GUID_000214e6_0000_0000_c000_000000000046,
                &v20);
        if ( v12 < 0 )
          goto LABEL_14;
        v22[0] = 0LL;
        v12 = (*(__int64 (__fastcall **)(__int64, HWND, struct IBindCtx *, PWSTR, _QWORD, LPITEMIDLIST *, unsigned int *))(*(_QWORD *)v20 + 24LL))(
                v20,
                a2,
                a3,
                v16,
                0LL,
                v22,
                a7);
        if ( v12 >= 0 )
        {
          v18 = _ILCombineAndFree(v17, v22[0], (struct _ITEMIDLIST_RELATIVE **)&pidl);
          v17 = (ITEMIDLIST *)pidl;
          v12 = v18;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        if ( v12 < 0 )
          goto LABEL_14;
      }
      else
      {
        v17 = (ITEMIDLIST *)pidl;
        if ( a7 )
          (*(void (__fastcall **)(CDelegateFolderBaseNoUI *, __int64, struct _ITEMIDLIST_RELATIVE ***))(*(_QWORD *)this + 72LL))(
            this,
            1LL,
            &pidl);
      }
      *v7 = (struct _ITEMIDLIST_RELATIVE *)v17;
      v17 = 0LL;
LABEL_14:
      ILFree(v17);
      goto LABEL_15;
    }
  }
  return (unsigned int)v12;
}
