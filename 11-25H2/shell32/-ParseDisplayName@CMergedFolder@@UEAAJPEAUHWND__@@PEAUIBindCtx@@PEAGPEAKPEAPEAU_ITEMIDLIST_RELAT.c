/*
 * XREFs of ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18006FC60
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803F4A20 (-ParseDisplayName@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RE.c)
 * Callees:
 *     Pidl_Set @ 0x18004DC40 (Pidl_Set.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18006F000 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18006F228 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x180070424 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1800707D0 (-GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?ValidPathSegment@@YAHPEBG@Z @ 0x18007161C (-ValidPathSegment@@YAHPEBG@Z.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800717C4 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x180072010 (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18007F278 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x18013FBA0 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z @ 0x1803F5DF0 (-_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::ParseDisplayName(
        CMergedFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  LPITEMIDLIST *v7; // r13
  unsigned __int16 *v8; // rdi
  PWSTR v11; // rax
  CMergedFolder *v12; // rcx
  int v13; // esi
  PWSTR v14; // rdx
  __int64 v15; // rcx
  unsigned __int16 *v16; // r8
  unsigned __int16 *v17; // rax
  signed int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  signed int v21; // ebx
  struct _DPA *v22; // rcx
  PVOID Ptr; // rdx
  __int64 v24; // rcx
  struct IBindCtx *v25; // r9
  __int64 v26; // rax
  __int64 (__fastcall *v27)(CMergedFolder *__hidden, unsigned int, const struct _ITEMID_CHILD *const *, unsigned int *); // rax
  int v28; // eax
  struct IBindCtx *v29; // rcx
  int v30; // eax
  LPITEMIDLIST v31; // rcx
  LPITEMIDLIST v33; // rax
  __int64 v34; // rax
  LPITEMIDLIST v35; // rdx
  unsigned int i; // ebx
  ITEMIDLIST *v37; // rax
  unsigned __int64 v38; // r9
  __int64 v39; // rcx
  unsigned __int16 *v40; // r8
  unsigned __int16 *v41; // rax
  struct IBindCtx *v42; // r9
  unsigned int v43; // ebx
  __int64 v44; // rax
  int v45; // [rsp+40h] [rbp-C0h]
  struct CMergedFldrNamespace *v47; // [rsp+58h] [rbp-A8h] BYREF
  LPITEMIDLIST v48; // [rsp+60h] [rbp-A0h] BYREF
  LPITEMIDLIST v49; // [rsp+68h] [rbp-98h] BYREF
  LPITEMIDLIST v50; // [rsp+70h] [rbp-90h] BYREF
  LPITEMIDLIST pidl; // [rsp+78h] [rbp-88h] BYREF
  struct _ITEMID_CHILD *v52; // [rsp+80h] [rbp-80h] BYREF
  struct IBindCtx *v53; // [rsp+88h] [rbp-78h] BYREF
  LPITEMIDLIST v54; // [rsp+90h] [rbp-70h] BYREF
  struct IUnknown *v55; // [rsp+98h] [rbp-68h] BYREF
  LPITEMIDLIST v56; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v58[4]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v59[264]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = (LPITEMIDLIST *)a6;
  v8 = a4;
  *a6 = 0LL;
  v54 = (LPITEMIDLIST)a7;
  v59[0] = 0;
  if ( !a4 )
  {
    v53 = 0LL;
    v13 = 1;
    goto LABEL_15;
  }
  v11 = StrChrW(a4, 0x5Cu);
  v13 = -2147024809;
  v14 = v11;
  if ( v11 )
  {
    if ( v11 > v8 )
    {
      v38 = (int)(v11 - v8);
      if ( v38 > 0x7FFFFFFE )
      {
        v59[0] = 0;
      }
      else
      {
        v39 = 260LL;
        v40 = v59;
        do
        {
          if ( !(v39 + v38 - 260) )
            break;
          if ( !*v8 )
            break;
          *v40++ = *v8++;
          --v39;
        }
        while ( v39 );
        v41 = v40 - 1;
        if ( v39 )
          v41 = v40;
        *v41 = 0;
      }
      v18 = 0;
      v8 = (unsigned __int16 *)((unsigned __int64)(v14 + 1) & -(__int64)(v14[1] != 0));
LABEL_11:
      if ( !(unsigned int)ValidPathSegment(v59) )
        return (unsigned int)v13;
      goto LABEL_12;
    }
    v18 = -2147024809;
  }
  else
  {
    v15 = 260LL;
    v16 = v59;
    do
    {
      if ( v15 == -2147483386 )
        break;
      if ( !*v8 )
        break;
      *v16++ = *v8++;
      --v15;
    }
    while ( v15 );
    v17 = v16 - 1;
    if ( v15 )
      v17 = v16;
    v12 = (CMergedFolder *)-v15;
    v18 = v12 == 0LL ? 0x8007007A : 0;
    *v17 = 0;
  }
  v8 = 0LL;
  if ( v18 >= 0 )
    goto LABEL_11;
LABEL_12:
  v13 = v18;
  if ( v18 < 0 )
    return (unsigned int)v13;
  v53 = 0LL;
  if ( v8 )
    CMergedFolder::_CreateFolderBindCtx(v12, a3, &v53);
LABEL_15:
  v47 = 0LL;
  v45 = 0;
  v58[0] = 1;
  v52 = 0LL;
  v57 = 0LL;
  v55 = 0LL;
  v49 = 0LL;
  if ( a3
    && ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, LPITEMIDLIST *))a3->lpVtbl->GetObjectParam)(
         a3,
         L"ParentFolder",
         &v49) >= 0
    && (v19 = (**(__int64 (__fastcall ***)(LPITEMIDLIST, GUID *, struct IUnknown **))&v49->mkid.cb)(
                v49,
                &GUID_000214e6_0000_0000_c000_000000000046,
                &v55),
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v49->mkid.cb + 16LL))(v49),
        v19 >= 0) )
  {
    for ( i = 0; ; ++i )
    {
      v37 = (ITEMIDLIST *)CMergedFolder::_Namespace(this, i);
      v50 = v37;
      if ( !v37 )
        break;
      if ( (unsigned int)SHIsSameObject(v55, *(struct IUnknown **)&v37->mkid.cb) )
      {
        v42 = a3;
        v49 = 0LL;
        if ( v53 )
          v42 = v53;
        v45 = (*(__int64 (__fastcall **)(CMergedFolder *, LPITEMIDLIST, HWND, struct IBindCtx *, unsigned __int16 *, LPITEMIDLIST *))(*(_QWORD *)this + 192LL))(
                this,
                v50,
                a2,
                v42,
                v59,
                &v49);
        if ( v45 >= 0 )
        {
          v13 = CMergedFolder::_WrapAddIDList(this, (const struct _ITEMID_CHILD *)v49, i, 0, &v52);
          v58[0] = 0;
          ILFree(v49);
          break;
        }
      }
    }
    ((void (__fastcall *)(struct IUnknown *))v55->lpVtbl->Release)(v55);
  }
  else
  {
    v49 = 0LL;
    if ( !a3
      || ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, LPITEMIDLIST *))a3->lpVtbl->GetObjectParam)(
           a3,
           L"MergedFolderChildItem",
           &v49) < 0
      || (v20 = (**(__int64 (__fastcall ***)(LPITEMIDLIST, GUID *, __int64 *))&v49->mkid.cb)(
                  v49,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  &v57),
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v49->mkid.cb + 16LL))(v49),
          v20 < 0) )
    {
LABEL_21:
      v21 = 0;
      if ( v13 >= 0 )
      {
        do
        {
          v22 = (struct _DPA *)*((_QWORD *)this + 12);
          if ( !v22 )
            break;
          Ptr = DPA_GetPtr(v22, v21);
          if ( !Ptr )
            break;
          v24 = *(_QWORD *)this;
          v25 = a3;
          pidl = 0LL;
          if ( v53 )
            v25 = v53;
          v45 = (*(__int64 (__fastcall **)(CMergedFolder *, PVOID, HWND, struct IBindCtx *, unsigned __int16 *, LPITEMIDLIST *))(v24 + 192))(
                  this,
                  Ptr,
                  a2,
                  v25,
                  v59,
                  &pidl);
          if ( v45 >= 0 )
          {
            v13 = CMergedFolder::_WrapAddIDList(this, (const struct _ITEMID_CHILD *)pidl, v21, 0, &v52);
            ILFree(pidl);
          }
          ++v21;
        }
        while ( v13 >= 0 );
        v7 = (LPITEMIDLIST *)a6;
      }
      goto LABEL_32;
    }
    pidl = 0LL;
    v50 = 0LL;
    if ( (int)GetParentAndChildIDListFromItem(v57, &GUID_000214e6_0000_0000_c000_000000000046, &v50, &pidl) >= 0 )
    {
      v58[0] = 0;
      v48 = 0LL;
      LODWORD(v49) = 0;
      v43 = 0;
      do
      {
        if ( (int)CMergedFolder::_GetSubPidl(
                    this,
                    (const struct _ITEMID_CHILD *)pidl,
                    v43,
                    (unsigned int *)&v49,
                    0LL,
                    (struct _ITEMID_CHILD **)&v48,
                    &v47) < 0 )
          break;
        v44 = *(_QWORD *)this;
        v56 = 0LL;
        v45 = (*(__int64 (__fastcall **)(CMergedFolder *, struct CMergedFldrNamespace *, HWND, struct IBindCtx *, unsigned __int16 *, LPITEMIDLIST *))(v44 + 192))(
                this,
                v47,
                a2,
                a3,
                v59,
                &v56);
        if ( v45 >= 0 )
        {
          v13 = CMergedFolder::_WrapAddIDList(this, (const struct _ITEMID_CHILD *)v56, (unsigned int)v49, 0, &v52);
          ILFree(v56);
        }
        ILFree(v48);
        ++v43;
      }
      while ( v13 >= 0 );
      ILFree(pidl);
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v50->mkid.cb + 16LL))(v50);
      v7 = (LPITEMIDLIST *)a6;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  }
  if ( v58[0] )
    goto LABEL_21;
LABEL_32:
  if ( v52 )
  {
    v50 = (LPITEMIDLIST)v52;
    v26 = *(_QWORD *)this;
    v58[0] = 541065216;
    v27 = *(__int64 (__fastcall **)(CMergedFolder *__hidden, unsigned int, const struct _ITEMID_CHILD *const *, unsigned int *))(v26 + 72);
    v28 = v27 == CMergedFolder::GetAttributesOf
        ? CMergedFolder::GetAttributesOf(this, 1u, (const struct _ITEMID_CHILD *const *)&v50, v58)
        : v27(this, 1u, (const struct _ITEMID_CHILD *const *)&v50, v58);
    if ( v28 >= 0 && (v58[0] & 0x20400000) == 0x20000000 )
      CMergedFolder::_AddAllOtherNamespaces(this, &v52);
  }
  v29 = v53;
  *v7 = (LPITEMIDLIST)v52;
  if ( v29 )
    ((void (__fastcall *)(struct IBindCtx *))v29->lpVtbl->Release)(v29);
  if ( *v7 )
  {
    v50 = 0LL;
    if ( a3 )
    {
      if ( ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, LPITEMIDLIST *))a3->lpVtbl->GetObjectParam)(
             a3,
             L"File System Bind Data",
             &v50) >= 0 )
      {
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v50->mkid.cb + 16LL))(v50);
        v33 = *v7;
        if ( (*v7)->mkid.cb >= 0x10u
          && *(_DWORD *)((char *)&v33[1].mkid.cb + 1) == 1298625857
          && *(_DWORD *)v33[2].mkid.abID >= 3u )
        {
          *(_WORD *)v33->mkid.abID |= 1u;
        }
      }
    }
  }
  else
  {
    v30 = v45;
    if ( v13 < 0 )
      v30 = v13;
    v13 = v30;
  }
  if ( v13 >= 0 )
  {
    if ( v8 )
    {
      v34 = *(_QWORD *)this;
      v35 = *v7;
      pidl = 0LL;
      v13 = (*(__int64 (__fastcall **)(CMergedFolder *, LPITEMIDLIST, struct IBindCtx *, GUID *, LPITEMIDLIST *))(v34 + 40))(
              this,
              v35,
              a3,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &pidl);
      if ( v13 < 0 )
        goto LABEL_56;
      v50 = 0LL;
      v13 = (*(__int64 (__fastcall **)(LPITEMIDLIST, HWND, struct IBindCtx *, unsigned __int16 *, _QWORD, LPITEMIDLIST *, LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 24LL))(
              pidl,
              a2,
              a3,
              v8,
              0LL,
              &v50,
              v54);
      if ( v13 >= 0 )
        v13 = _ILCombineAndFree(*v7, v50, (struct _ITEMIDLIST_RELATIVE **)v7);
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
      if ( v13 < 0 )
LABEL_56:
        Pidl_Set((volatile __int64 *)v7, 0LL);
    }
    else
    {
      v31 = v54;
      if ( v54 && *(_DWORD *)&v54->mkid.cb )
      {
        v54 = *v7;
        (*(void (__fastcall **)(CMergedFolder *, __int64, LPITEMIDLIST *, LPITEMIDLIST))(*(_QWORD *)this + 72LL))(
          this,
          1LL,
          &v54,
          v31);
      }
    }
  }
  return (unsigned int)v13;
}
