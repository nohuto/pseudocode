/*
 * XREFs of ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1800E7174
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18018C810 (-CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z @ 0x180040338 (-_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1800404A0 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     DisplayNameOfW @ 0x180071D30 (DisplayNameOfW.c)
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x1800E79D8 (-_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800E7D6C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801A1C70 (-_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x180233CA0 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z @ 0x1803ED908 (-_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1803EE410 (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::_CompareSingleLevelIDs(
        CMergedFolder *this,
        __int64 a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4)
{
  bool v4; // zf
  CMergedFolder *v7; // r15
  unsigned int i; // esi
  struct WRAPPED_IDLIST *v9; // rbx
  __int16 v10; // r13
  int v11; // edx
  ITEMIDLIST *v12; // rax
  const struct _ITEMIDLIST_RELATIVE *v13; // rdi
  int SubPidl; // ebx
  struct CMergedFldrNamespace *v15; // r15
  struct IShellFolder *v16; // r13
  unsigned int j; // eax
  struct WRAPPED_IDLIST *v18; // rbx
  int v19; // edx
  struct IShellFolder *v20; // rax
  struct IShellFolder *v21; // rsi
  struct CMergedFldrNamespace *v22; // rdx
  unsigned int v23; // ebx
  struct IBindCtx *v24; // r8
  int v25; // ecx
  int v26; // eax
  int v27; // ecx
  int v29; // r9d
  int v30; // eax
  CMergedFolder *v31; // rcx
  CMergedFolder *v32; // rcx
  struct IBindCtx *v33; // r8
  unsigned int v34; // eax
  struct IShellFolder *v35; // r12
  unsigned int v36; // ebx
  struct IBindCtx *v37; // r8
  int v38; // ecx
  int v39; // eax
  struct CMergedFldrNamespace *v40; // r14
  int v41; // ecx
  int v42; // eax
  bool v43; // sf
  struct CMergedFldrNamespace *v44; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder *v45; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  struct WRAPPED_IDLIST *v47; // [rsp+58h] [rbp-A8h] BYREF
  CMergedFolder *v48; // [rsp+60h] [rbp-A0h]
  struct WRAPPED_IDLIST *v49; // [rsp+68h] [rbp-98h] BYREF
  __int64 v50; // [rsp+70h] [rbp-90h]
  WCHAR psz1[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR psz2[264]; // [rsp+290h] [rbp+190h] BYREF

  v4 = *((_DWORD *)this + 26) == -1;
  v50 = a2;
  v7 = this;
  v48 = this;
  if ( v4
    || (unsigned int)(unsigned __int16)a2 < *((_DWORD *)this + 26)
    || (unsigned __int16)a2 != *((_DWORD *)this + 26)
    || CMergedFolder::_GetWhichFolderColumn(this, (const struct _ITEMID_CHILD *)a3, psz1, (int)a4) < 0
    || CMergedFolder::_GetWhichFolderColumn(v7, (const struct _ITEMID_CHILD *)a4, psz2, v29) < 0
    || ((v30 = StrCmpIW(psz1, psz2), v30 >= 0) ? (SubPidl = v30 > 0) : (SubPidl = 0xFFFF), !SubPidl) )
  {
    for ( i = 0; ; ++i )
    {
      pidl = 0LL;
      v44 = 0LL;
      v47 = 0LL;
      if ( (int)CMergedFolder::_GetWrappedPidlAtOffset(a3, i, &v47) < 0 )
        break;
      v9 = v47;
      if ( *(_DWORD *)a3[2].mkid.abID < 4u )
      {
        v11 = *(_DWORD *)v47;
        LOBYTE(v10) = 0;
      }
      else
      {
        v10 = *(_WORD *)v47;
        v11 = *((unsigned __int16 *)v47 + 1);
      }
      if ( (int)CMergedFolder::_Namespace(v7, v11, &v44) < 0 )
        break;
      v12 = ILCloneFirst((LPCITEMIDLIST)((char *)v9 + 4));
      pidl = v12;
      v13 = (const struct _ITEMIDLIST_RELATIVE *)v12;
      if ( !v12 )
        break;
      if ( (v10 & 1) == 0 )
      {
        v15 = v44;
        if ( (*((_DWORD *)v44 + 8) & 0x1000) != 0 )
          goto LABEL_12;
        v7 = v48;
      }
      ILFree(v12);
    }
    SubPidl = CMergedFolder::_GetSubPidl(
                v7,
                (const struct _ITEMID_CHILD *)a3,
                0,
                0LL,
                0LL,
                (struct _ITEMID_CHILD **)&pidl,
                &v44);
    if ( SubPidl >= 0 )
    {
      v15 = v44;
      v13 = (const struct _ITEMIDLIST_RELATIVE *)pidl;
LABEL_12:
      v16 = *(struct IShellFolder **)v15;
      for ( j = 0; ; j = (_DWORD)v47 + 1 )
      {
        v45 = 0LL;
        v44 = 0LL;
        v49 = 0LL;
        LODWORD(v47) = j;
        if ( (int)CMergedFolder::_GetWrappedPidlAtOffset(a4, j, &v49) < 0 )
          break;
        v18 = v49;
        if ( *(_DWORD *)a4[2].mkid.abID < 4u )
        {
          LODWORD(pidl) = 0;
          v19 = *(_DWORD *)v49;
        }
        else
        {
          v19 = *((unsigned __int16 *)v49 + 1);
          LODWORD(pidl) = *(unsigned __int16 *)v49;
        }
        if ( (int)CMergedFolder::_Namespace(v48, v19, &v44) < 0 )
          break;
        v20 = (struct IShellFolder *)ILCloneFirst((LPCITEMIDLIST)((char *)v18 + 4));
        v45 = v20;
        v21 = v20;
        if ( !v20 )
          break;
        if ( ((unsigned __int8)pidl & 1) == 0 )
        {
          v22 = v44;
          if ( (*((_DWORD *)v44 + 8) & 0x1000) != 0 )
          {
            SubPidl = 0;
            goto LABEL_21;
          }
        }
        ILFree((LPITEMIDLIST)v20);
      }
      SubPidl = CMergedFolder::_GetSubPidl(
                  v48,
                  (const struct _ITEMID_CHILD *)a4,
                  0,
                  0LL,
                  0LL,
                  (struct _ITEMID_CHILD **)&v45,
                  &v44);
      if ( SubPidl >= 0 )
      {
        v21 = v45;
        v22 = v44;
LABEL_21:
        v45 = *(struct IShellFolder **)v22;
        if ( v16 == v45 )
        {
          if ( (a3->mkid.cb < 0x10u
             || *(_DWORD *)((char *)&a3[1].mkid.cb + 1) != 1298625857
             || *(_DWORD *)a3[2].mkid.abID < 3u
             || (a3->mkid.abID[0] & 1) == 0)
            && (a4->mkid.cb < 0x10u
             || *(_DWORD *)((char *)&a4[1].mkid.cb + 1) != 1298625857
             || *(_DWORD *)a4[2].mkid.abID < 3u
             || (a4->mkid.abID[0] & 1) == 0) )
          {
            v23 = SHGetAttributesWithBindCtx(v16, v13, (struct IBindCtx *)1, 0x20000000u);
            v25 = SHGetAttributesWithBindCtx(v45, (const struct _ITEMIDLIST_RELATIVE *)v21, v24, 0x20000000u) != 0;
            v26 = v23 != 0;
            if ( (*((_BYTE *)v15 + 32) & 8) != 0 )
              v26 = -(v23 != 0);
            if ( (*((_BYTE *)v44 + 32) & 8) != 0 )
              v25 = -v25;
            v27 = v25 - v26;
            if ( v27 < 0 )
              SubPidl = 0xFFFF;
            else
              SubPidl = v27 > 0;
          }
          if ( !SubPidl )
            SubPidl = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, const struct _ITEMIDLIST_RELATIVE *, struct IShellFolder *))v16->lpVtbl->CompareIDs)(
                        v16,
                        v50,
                        v13,
                        v21);
          goto LABEL_38;
        }
        v31 = (CMergedFolder *)*((unsigned int *)v15 + 8);
        if ( ((*((_BYTE *)v22 + 32) ^ *((_BYTE *)v15 + 32)) & 1) != 0 )
        {
          SubPidl = (unsigned __int16)(2 * ((unsigned __int8)v31 & 1) - 1);
LABEL_38:
          ILFree((LPITEMIDLIST)v21);
          goto LABEL_39;
        }
        if ( (unsigned int)CMergedFolder::_IsSimple(v31, (const struct _ITEMIDLIST_RELATIVE *)a3)
          || (unsigned int)CMergedFolder::_IsSimple(v32, (const struct _ITEMIDLIST_RELATIVE *)a4) )
        {
          v40 = v44;
          SubPidl = 0;
          v35 = v45;
        }
        else
        {
          v34 = SHGetAttributesWithBindCtx(v16, v13, v33, 0x20000000u);
          v35 = v45;
          v36 = v34;
          v38 = SHGetAttributesWithBindCtx(v45, (const struct _ITEMIDLIST_RELATIVE *)v21, v37, 0x20000000u) != 0;
          v39 = v36 != 0;
          if ( (*((_BYTE *)v15 + 32) & 8) != 0 )
            v39 = -(v36 != 0);
          v40 = v44;
          if ( (*((_BYTE *)v44 + 32) & 8) != 0 )
            v38 = -v38;
          v41 = v38 - v39;
          if ( v41 >= 0 )
            SubPidl = v41 > 0;
          else
            SubPidl = 0xFFFF;
          LODWORD(v33) = 1;
        }
        if ( SubPidl
          || DisplayNameOfW((__int64)v16, (const ITEMIDLIST *)v13, (unsigned int)v33, psz2, 0x104u) < 0
          || DisplayNameOfW((__int64)v35, (const ITEMIDLIST *)v21, 1u, psz1, 0x104u) < 0 )
        {
          goto LABEL_38;
        }
        v42 = StrCmpW(psz2, psz1);
        v43 = v42 < 0;
        if ( !v42 )
        {
          if ( DisplayNameOfW((__int64)v16, (const ITEMIDLIST *)v13, 0x8001u, psz2, 0x104u) < 0
            || DisplayNameOfW((__int64)v35, (const ITEMIDLIST *)v21, 0x8001u, psz1, 0x104u) < 0 )
          {
            goto LABEL_84;
          }
          v42 = lstrcmpW(psz2, psz1);
          v43 = v42 < 0;
          if ( !v42 )
          {
            if ( (unsigned int)CMergedFolder::_ShouldMergeNamespaces(v48, v15, v40) )
              goto LABEL_84;
            v42 = CMergedFolder::_CompareArbitraryPidls(v13, (const struct _ITEMID_CHILD *)v21);
            v43 = v42 < 0;
          }
        }
        if ( v43 )
        {
          SubPidl = 0xFFFF;
          goto LABEL_38;
        }
        if ( v42 > 0 )
        {
          SubPidl = 1;
          goto LABEL_38;
        }
LABEL_84:
        SubPidl = 0;
        goto LABEL_38;
      }
LABEL_39:
      ILFree((LPITEMIDLIST)v13);
    }
  }
  return (unsigned int)SubPidl;
}
