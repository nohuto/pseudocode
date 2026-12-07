/*
 * XREFs of ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callees:
 *     ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z
 *     ?_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DisplayNameOfW
 */

__int64 __fastcall CMergedFolder::_CompareSingleLevelIDs(
        CMergedFolder *this,
        __int64 a2,
        const struct _ITEMID_CHILD *a3,
        const struct _ITEMID_CHILD *a4)
{
  bool v4; // zf
  CMergedFolder *v7; // r15
  unsigned int i; // esi
  struct WRAPPED_IDLIST *v9; // rbx
  __int16 v10; // r13
  int v11; // edx
  ITEMIDLIST *v12; // rax
  LPITEMIDLIST v13; // rdi
  int SubPidl; // ebx
  struct CMergedFldrNamespace *v15; // r15
  struct IShellFolder *v16; // r13
  unsigned int j; // eax
  struct WRAPPED_IDLIST *v18; // rbx
  int v19; // edx
  struct IShellFolder *v20; // rax
  ITEMIDLIST *v21; // rsi
  struct CMergedFldrNamespace *v22; // rdx
  int v23; // ebx
  struct IBindCtx *v24; // r8
  int v25; // ecx
  int v26; // eax
  int v27; // ecx
  int v29; // eax
  CMergedFolder *v30; // rcx
  CMergedFolder *v31; // rcx
  struct IBindCtx *v32; // r8
  int v33; // eax
  struct IShellFolder *v34; // r12
  int v35; // ebx
  struct IBindCtx *v36; // r8
  int v37; // ecx
  int v38; // eax
  struct CMergedFldrNamespace *v39; // r14
  int v40; // ecx
  int v41; // eax
  bool v42; // sf
  int v43; // eax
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
    || (int)CMergedFolder::_GetWhichFolderColumn(this, a3, (char *)psz1) < 0
    || (int)CMergedFolder::_GetWhichFolderColumn(v7, a4, (char *)psz2) < 0
    || ((v29 = StrCmpIW(psz1, psz2), v29 >= 0) ? (SubPidl = v29 > 0) : (SubPidl = 0xFFFF), !SubPidl) )
  {
    for ( i = 0; ; ++i )
    {
      pidl = 0LL;
      v44 = 0LL;
      v47 = 0LL;
      if ( (int)CMergedFolder::_GetWrappedPidlAtOffset((char *)a3, i, &v47) < 0 )
      {
        break;
      }
      v9 = v47;
      if ( *((_DWORD *)a3 + 2) < 4u )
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
      {
        break;
      }
      v12 = ILCloneFirst((LPCITEMIDLIST)((char *)v9 + 4));
      pidl = v12;
      v13 = v12;
      if ( !v12 )
      {
        break;
      }
      if ( (v10 & 1) == 0 )
      {
        v15 = v44;
        if ( (*((_DWORD *)v44 + 8) & 0x1000) != 0 )
        {
          goto LABEL_12;
        }
        v7 = v48;
      }
      ILFree(v12);
    }
    SubPidl = CMergedFolder::_GetSubPidl(v7, a3, 0, 0LL, 0LL, (struct _ITEMID_CHILD **)&pidl, &v44);
    if ( SubPidl >= 0 )
    {
      v15 = v44;
      v13 = pidl;
LABEL_12:
      v16 = *(struct IShellFolder **)v15;
      for ( j = 0; ; j = (_DWORD)v47 + 1 )
      {
        v45 = 0LL;
        v44 = 0LL;
        v49 = 0LL;
        LODWORD(v47) = j;
        if ( (int)CMergedFolder::_GetWrappedPidlAtOffset((char *)a4, j, &v49) < 0 )
        {
          break;
        }
        v18 = v49;
        if ( *((_DWORD *)a4 + 2) < 4u )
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
        {
          break;
        }
        v20 = (struct IShellFolder *)ILCloneFirst((LPCITEMIDLIST)((char *)v18 + 4));
        v45 = v20;
        v21 = (ITEMIDLIST *)v20;
        if ( !v20 )
        {
          break;
        }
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
      SubPidl = CMergedFolder::_GetSubPidl(v48, a4, 0, 0LL, 0LL, (struct _ITEMID_CHILD **)&v45, &v44);
      if ( SubPidl >= 0 )
      {
        v21 = (ITEMIDLIST *)v45;
        v22 = v44;
LABEL_21:
        v45 = *(struct IShellFolder **)v22;
        if ( v16 == v45 )
        {
          if ( (*(_WORD *)a3 < 0x10u
             || *((_DWORD *)a3 + 1) != 1298625857
             || *((_DWORD *)a3 + 2) < 3u
             || (*((_BYTE *)a3 + 2) & 1) == 0)
            && (*(_WORD *)a4 < 0x10u
             || *((_DWORD *)a4 + 1) != 1298625857
             || *((_DWORD *)a4 + 2) < 3u
             || (*((_BYTE *)a4 + 2) & 1) == 0) )
          {
            v23 = SHGetAttributesWithBindCtx(v16, v13, (struct IBindCtx *)1, 0x20000000);
            v25 = SHGetAttributesWithBindCtx(v45, v21, v24, 0x20000000) != 0;
            v26 = v23 != 0;
            if ( (*((_BYTE *)v15 + 32) & 8) != 0 )
            {
              v26 = -(v23 != 0);
            }
            if ( (*((_BYTE *)v44 + 32) & 8) != 0 )
            {
              v25 = -v25;
            }
            v27 = v25 - v26;
            if ( v27 < 0 )
            {
              SubPidl = 0xFFFF;
            }
            else
            {
              SubPidl = v27 > 0;
            }
          }
          if ( !SubPidl )
          {
            SubPidl = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, LPITEMIDLIST, ITEMIDLIST *))v16->lpVtbl->CompareIDs)(
                        v16,
                        v50,
                        v13,
                        v21);
          }
          goto LABEL_38;
        }
        v30 = (CMergedFolder *)*((unsigned int *)v15 + 8);
        if ( ((*((_BYTE *)v22 + 32) ^ *((_BYTE *)v15 + 32)) & 1) != 0 )
        {
          SubPidl = (unsigned __int16)(2 * ((unsigned __int8)v30 & 1) - 1);
LABEL_38:
          ILFree(v21);
          goto LABEL_39;
        }
        if ( (unsigned int)CMergedFolder::_IsSimple(v30, a3) || (unsigned int)CMergedFolder::_IsSimple(v31, a4) )
        {
          v39 = v44;
          SubPidl = 0;
          v34 = v45;
        }
        else
        {
          v33 = SHGetAttributesWithBindCtx(v16, v13, v32, 0x20000000);
          v34 = v45;
          v35 = v33;
          v37 = SHGetAttributesWithBindCtx(v45, v21, v36, 0x20000000) != 0;
          v38 = v35 != 0;
          if ( (*((_BYTE *)v15 + 32) & 8) != 0 )
          {
            v38 = -(v35 != 0);
          }
          v39 = v44;
          if ( (*((_BYTE *)v44 + 32) & 8) != 0 )
          {
            v37 = -v37;
          }
          v40 = v37 - v38;
          if ( v40 >= 0 )
          {
            SubPidl = v40 > 0;
          }
          else
          {
            SubPidl = 0xFFFF;
          }
          LODWORD(v32) = 1;
        }
        if ( SubPidl
          || DisplayNameOfW((__int64)v16, v13, (unsigned int)v32, psz2, 0x104u) < 0
          || DisplayNameOfW((__int64)v34, v21, 1u, psz1, 0x104u) < 0 )
        {
          goto LABEL_38;
        }
        v41 = StrCmpW(psz2, psz1);
        v42 = v41 < 0;
        if ( !v41 )
        {
          if ( DisplayNameOfW((__int64)v16, v13, 0x8001u, psz2, 0x104u) < 0
            || DisplayNameOfW((__int64)v34, v21, 0x8001u, psz1, 0x104u) < 0 )
          {
            goto LABEL_84;
          }
          v41 = lstrcmpW(psz2, psz1);
          v42 = v41 < 0;
          if ( !v41 )
          {
            LOBYTE(v43) = CMergedFolder::_ShouldMergeNamespaces(v48, v15, v39);
            if ( v43 )
            {
              goto LABEL_84;
            }
            v41 = CMergedFolder::_CompareArbitraryPidls(v13, v21);
            v42 = v41 < 0;
          }
        }
        if ( v42 )
        {
          SubPidl = 0xFFFF;
          goto LABEL_38;
        }
        if ( v41 > 0 )
        {
          SubPidl = 1;
          goto LABEL_38;
        }
LABEL_84:
        SubPidl = 0;
        goto LABEL_38;
      }
LABEL_39:
      ILFree(v13);
    }
  }
  return (unsigned int)SubPidl;
}
