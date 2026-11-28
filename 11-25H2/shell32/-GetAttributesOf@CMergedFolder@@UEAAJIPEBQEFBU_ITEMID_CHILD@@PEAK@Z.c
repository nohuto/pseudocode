/*
 * XREFs of ?GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1800707D0
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18006FC60 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x180070CDC (-_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800716E0 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?GetAttributesOf@CMergedFolder@@WBA@EAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803F3B50 (-GetAttributesOf@CMergedFolder@@WBA@EAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18006F000 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x18006FB40 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x180070A6C (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 *     ?_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z @ 0x180070CB0 (-_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::GetAttributesOf(
        CMergedFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  int SubPidl; // esi
  __int64 v6; // rax
  const struct _ITEMID_CHILD *v7; // r14
  unsigned int v8; // ebx
  unsigned int *v9; // r13
  unsigned int v10; // r12d
  char *i; // rsi
  int IsWrap; // ecx
  CMergedFolder *v13; // r9
  unsigned int v14; // ebx
  __int64 v15; // rdi
  unsigned int v16; // eax
  __int16 v17; // r12
  int v18; // eax
  struct _DPA *v19; // rcx
  struct CMergedFldrNamespace *v20; // rdi
  ITEMIDLIST *v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // eax
  unsigned int v24; // ebx
  unsigned int v25; // ecx
  int v27; // [rsp+40h] [rbp-29h]
  struct CMergedFldrNamespace *Ptr; // [rsp+48h] [rbp-21h] BYREF
  CMergedFolder *v29; // [rsp+50h] [rbp-19h]
  unsigned int v30; // [rsp+58h] [rbp-11h]
  struct _ITEMID_CHILD *v31; // [rsp+60h] [rbp-9h] BYREF
  const struct _ITEMID_CHILD *const *v32; // [rsp+68h] [rbp-1h]
  LPITEMIDLIST pidl; // [rsp+70h] [rbp+7h] BYREF
  unsigned int v34; // [rsp+78h] [rbp+Fh] BYREF

  v32 = a3;
  v30 = a2;
  v29 = this;
  if ( a2 && a3 )
  {
    SubPidl = 0;
    v6 = 0LL;
    v27 = 0;
    do
    {
      if ( (unsigned int)v6 >= a2 )
        break;
      v7 = a3[v6];
      pidl = 0LL;
      v8 = 0;
      v9 = (unsigned int *)((char *)v7 + 8);
      while ( 1 )
      {
        v31 = 0LL;
        Ptr = 0LL;
        v10 = v8;
        v34 = v8;
        i = 0LL;
        IsWrap = CMergedFolder::_IsWrap(v7);
        if ( IsWrap >= 0 )
          break;
LABEL_12:
        if ( IsWrap < 0 )
          goto LABEL_19;
        if ( *v9 < 4 )
        {
          v18 = *(_DWORD *)i;
          LOBYTE(v17) = 0;
        }
        else
        {
          v17 = *(_WORD *)i;
          v18 = *((unsigned __int16 *)i + 1);
        }
        Ptr = 0LL;
        if ( v18 < 0 )
          goto LABEL_19;
        v19 = (struct _DPA *)*((_QWORD *)v13 + 12);
        if ( !v19 )
          goto LABEL_19;
        if ( v18 >= *(_DWORD *)v19 )
          goto LABEL_19;
        Ptr = (struct CMergedFldrNamespace *)DPA_GetPtr(v19, v18);
        v20 = Ptr;
        if ( !Ptr )
          goto LABEL_19;
        v31 = (struct _ITEMID_CHILD *)ILCloneFirst((LPCITEMIDLIST)(i + 4));
        v21 = (ITEMIDLIST *)v31;
        if ( !v31 )
          goto LABEL_19;
        if ( (v17 & 1) == 0 && (*((_DWORD *)v20 + 8) & 0x1800) == 0x1800 )
          goto LABEL_24;
        ILFree((LPITEMIDLIST)v31);
        ++v8;
      }
      if ( v8 < CMergedFolder::_GetSourceCount(v7) )
      {
        for ( i = (char *)v7 + 16; ; i += (-(__int64)(*v9 < 4) & 0xFFFFFFFFFFFFFFFEuLL)
                                        + *((unsigned __int16 *)i + 2)
                                        + 6 )
        {
          v14 = *v9;
          v15 = *((unsigned __int16 *)i + 2);
          if ( &i[(-(__int64)(v14 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + 6 + v15] > (char *)v7 + ILGetSize((LPCITEMIDLIST)v7) )
            break;
          v16 = v10;
          IsWrap = 0;
          --v10;
          if ( !v16 )
          {
            v8 = v34;
            v13 = v29;
            goto LABEL_12;
          }
        }
      }
LABEL_19:
      SubPidl = CMergedFolder::_GetSubPidl(v29, v7, 0, 0LL, 0LL, &v31, &Ptr);
      if ( SubPidl < 0 )
        return (unsigned int)SubPidl;
      v20 = Ptr;
      v21 = (ITEMIDLIST *)v31;
LABEL_24:
      v22 = *(_QWORD *)v20;
      v23 = *a4;
      pidl = v21;
      v34 = v23;
      SubPidl = (*(__int64 (__fastcall **)(__int64, __int64, LPITEMIDLIST *, unsigned int *))(*(_QWORD *)v22 + 72LL))(
                  v22,
                  1LL,
                  &pidl,
                  &v34);
      if ( SubPidl >= 0 )
      {
        v24 = v34;
        CMergedFldrNamespace::_EnsureReadPropertyBag(v20);
        v25 = (*((_DWORD *)v20 + 271) | v24 & *((_DWORD *)v20 + 272)) & 0xFFFFFFFB;
        *a4 &= v25;
        v34 = v25;
      }
      ILFree(pidl);
      a3 = v32;
      v6 = (unsigned int)(v27 + 1);
      a2 = v30;
      ++v27;
    }
    while ( SubPidl >= 0 );
    return (unsigned int)SubPidl;
  }
  else
  {
    *a4 &= 0xE0010137;
    return 0LL;
  }
}
