/*
 * XREFs of CreateFilterConditionFromPropertyValue @ 0x180553B08
 * Callers:
 *     ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D7F20 (-GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800239A0 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x1800273D4 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18006FC2C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x1800A9354 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180126AB4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D934 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18053FA80 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z @ 0x180552FA8 (-CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPRO.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateFilterConditionFromPropertyValue(__int64 a1, __int64 a2, __int64 a3, IID *a4, void **a5)
{
  int Instance; // edi
  const unsigned __int16 *v9; // rdx
  enum tagCONDITION_OPERATION v10; // r9d
  unsigned int v11; // esi
  void *v12; // rbx
  unsigned int v13; // r8d
  void *v14; // rbx
  struct IFilterCondition *v15; // rcx
  void **v17; // [rsp+28h] [rbp-69h]
  struct IFilterCondition *v18; // [rsp+40h] [rbp-51h] BYREF
  void *v19; // [rsp+48h] [rbp-49h] BYREF
  struct IFilterCondition *v20; // [rsp+50h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-39h] BYREF
  int v22; // [rsp+60h] [rbp-31h] BYREF
  struct _tagpropertykey v23; // [rsp+68h] [rbp-29h] BYREF
  PROPVARIANT v24; // [rsp+80h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp+7h] BYREF

  memset(&v23, 0, sizeof(v23));
  Instance = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)a1 + 24LL))(a1, &v23);
  if ( Instance >= 0 )
  {
    memset(&v24, 0, sizeof(v24));
    Instance = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, &v24);
    if ( Instance >= 0 )
    {
      pv = 0LL;
      Instance = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)a1 + 176LL))(
                   a1,
                   &v24,
                   0LL,
                   &pv);
      if ( Instance < 0 )
      {
LABEL_30:
        PropVariantClear(&v24);
        return (unsigned int)Instance;
      }
      v20 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, struct IFilterCondition **))a2)(
             a2,
             &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
             &v20) < 0 )
      {
        v18 = 0LL;
        Instance = CreateFilterConditionValueEx(
                     (const unsigned __int16 *)pv,
                     v9,
                     &v23,
                     v10,
                     &v24,
                     (const unsigned __int16 *)v17,
                     &v18);
        if ( Instance < 0 )
        {
LABEL_29:
          CoTaskMemFree(pv);
          goto LABEL_30;
        }
        Instance = (**(__int64 (__fastcall ***)(struct IFilterCondition *, IID *, void **))v18)(v18, a4, a5);
        v15 = v18;
      }
      else
      {
        v22 = 0;
        Instance = (*(__int64 (__fastcall **)(struct IFilterCondition *, int *))(*(_QWORD *)v20 + 96LL))(v20, &v22);
        if ( Instance >= 0 )
        {
          v18 = 0LL;
          if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&v18, v22) )
          {
            Instance = 0;
            v11 = 0;
            if ( v22 <= 0 )
            {
LABEL_17:
              v19 = 0LL;
              if ( v18 )
                v13 = *(_DWORD *)v18;
              else
                v13 = 0;
              Instance = SHCombineMultipleConditions(
                           1u,
                           *((struct ICondition ***)v18 + 1),
                           v13,
                           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                           &v19);
              if ( Instance >= 0 )
              {
                v14 = v19;
                Instance = CFilterCondition::s_CreateInstance((__int64)pv, 0LL, (__int64)&v23, 0, (__int64)v19, a4, a5);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
              }
            }
            else
            {
              while ( Instance >= 0 )
              {
                memset(&pvar, 0, sizeof(pvar));
                Instance = (*(__int64 (__fastcall **)(struct IFilterCondition *, _QWORD, PROPVARIANT *))(*(_QWORD *)v20 + 88LL))(
                             v20,
                             v11,
                             &pvar);
                if ( Instance >= 0 )
                {
                  v19 = 0LL;
                  Instance = SHCreateLeafCondition(
                               &v23,
                               1u,
                               &pvar,
                               &pszStart,
                               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                               &v19);
                  if ( Instance >= 0 )
                  {
                    v12 = v19;
                    Instance = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                 &v18,
                                 v19);
                    if ( Instance >= 0 )
                      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
                  }
                  PropVariantClear(&pvar);
                }
                if ( (int)++v11 >= v22 )
                {
                  if ( Instance < 0 )
                    break;
                  goto LABEL_17;
                }
              }
            }
            CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(&v18);
          }
          else
          {
            Instance = -2147024882;
          }
          CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(&v18);
        }
        v15 = v20;
      }
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v15 + 16LL))(v15);
      goto LABEL_29;
    }
  }
  return (unsigned int)Instance;
}
