/*
 * XREFs of ?s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z @ 0x1804069C0
 * Callers:
 *     ?GetItem@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UEAAJIPEAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x180406150 (-GetItem@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UEAAJIPEAUCONFIRM_CONFL.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x180406694 (-_Init@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLIC.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ @ 0x180249A04 (-Release@-$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConfirmConflictItem::s_Duplicate(
        struct CONFIRM_CONFLICT_ITEM *a1,
        const struct CONFIRM_CONFLICT_ITEM *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  const WCHAR *pszOriginalName; // r8
  int v7; // ebx
  const WCHAR *pszAlternateName; // r8
  const WCHAR *pszLocationShort; // r8
  const WCHAR *pszLocationFull; // r8
  __int128 v11; // xmm1
  __int128 v12; // xmm2
  __int128 v13; // xmm3
  __int128 v15; // [rsp+20h] [rbp-40h] BYREF
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  *(_QWORD *)&v15 = a2->pShellItem;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15 + 8LL))(v15);
  pszOriginalName = a2->pszOriginalName;
  if ( pszOriginalName )
  {
    v7 = _AllocString<CTCoAllocPolicy>(v5, v4, pszOriginalName, (char **)&v15 + 1);
    if ( v7 < 0 )
      goto LABEL_18;
  }
  else
  {
    *((_QWORD *)&v15 + 1) = 0LL;
  }
  pszAlternateName = a2->pszAlternateName;
  if ( pszAlternateName )
  {
    v7 = _AllocString<CTCoAllocPolicy>(v5, v4, pszAlternateName, (char **)&v16);
    if ( v7 < 0 )
      goto LABEL_18;
  }
  else
  {
    *(_QWORD *)&v16 = 0LL;
  }
  pszLocationShort = a2->pszLocationShort;
  if ( pszLocationShort )
  {
    v7 = _AllocString<CTCoAllocPolicy>(v5, v4, pszLocationShort, (char **)&v16 + 1);
    if ( v7 < 0 )
      goto LABEL_18;
  }
  else
  {
    *((_QWORD *)&v16 + 1) = 0LL;
  }
  pszLocationFull = a2->pszLocationFull;
  if ( !pszLocationFull )
  {
    *(_QWORD *)&v17 = 0LL;
    v7 = 0;
LABEL_17:
    DWORD2(v17) = a2->nType;
    v11 = v15;
    v12 = v16;
    v13 = v17;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    *(_OWORD *)&a1->pShellItem = v11;
    *(_OWORD *)&a1->pszAlternateName = v12;
    *(_OWORD *)&a1->pszLocationFull = v13;
    goto LABEL_18;
  }
  v7 = _AllocString<CTCoAllocPolicy>(v5, v4, pszLocationFull, (char **)&v17);
  if ( v7 >= 0 )
    goto LABEL_17;
LABEL_18:
  CTSmartStruct<CONFIRM_CONFLICT_ITEM,CConfirmConflictItem>::Release(&v15);
  return (unsigned int)v7;
}
