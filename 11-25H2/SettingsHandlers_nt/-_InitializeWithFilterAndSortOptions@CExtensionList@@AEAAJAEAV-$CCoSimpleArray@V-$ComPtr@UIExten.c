/*
 * XREFs of ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x18028A298
 * Callers:
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1802853E0 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800775F0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180096E00 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800BCA60 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180140AD0 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18027A99C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x180281418 (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PEAGV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEBAJAEBVPWSTRCompare@CExtensionList@@AEBQEAGPEA_K@Z @ 0x1802815C0 (--$BinarySearchEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleFixedArray@PEAGV-$CSimpleArrayStandar.c)
 *     ??$SortEx@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJAEBVExtensionCompare@CExtensionList@@@Z @ 0x180281AF8 (--$SortEx@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL.c)
 *     ??$SortEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBVPWSTRCompare@CExtensionList@@@Z @ 0x180281B9C (--$SortEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEA.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180285B48 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1802894D4 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     memmove_0 @ 0x1802C7D84 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionList::_InitializeWithFilterAndSortOptions(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        unsigned int a6,
        HSTRING a7)
{
  HSTRING v7; // r15
  unsigned __int64 v8; // rbx
  int ExtensionIdFromExtensionItem; // edi
  __int64 v13; // rax
  HSTRING v14; // rcx
  unsigned int v15; // r14d
  __int64 v16; // rax
  __int64 (__fastcall *v17)(HSTRING, _QWORD, GUID *, struct IExtensionListItem **); // rbx
  int v18; // eax
  PCWSTR StringRawBuffer; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rcx
  const WCHAR *v24; // rbx
  const WCHAR **v25; // rdx
  unsigned __int64 i; // r14
  __int64 v27; // rax
  HSTRING v28; // rbx
  __int64 (__fastcall *v29)(HSTRING, GUID *, struct IExtensionListItem **); // rdi
  int v30; // eax
  struct CONDITIONEVALPROPS *v31; // r8
  int DoesItemMatchCondition; // eax
  int v33; // ecx
  __int64 v34; // rcx
  __int64 v35; // rdx
  unsigned __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // r15
  __int64 *v39; // rcx
  unsigned __int64 v40; // rbx
  unsigned __int64 v41; // rbx
  __int64 v42; // r8
  char v44[8]; // [rsp+38h] [rbp-81h] BYREF
  struct IExtensionListItem *v45; // [rsp+40h] [rbp-79h] BYREF
  HSTRING string; // [rsp+48h] [rbp-71h] BYREF
  PCWSTR v47; // [rsp+50h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int64 v49; // [rsp+60h] [rbp-59h]
  __int64 v50; // [rsp+68h] [rbp-51h]
  __int64 v51; // [rsp+70h] [rbp-49h]
  unsigned __int64 v52; // [rsp+78h] [rbp-41h] BYREF
  int v53; // [rsp+80h] [rbp-39h]
  _QWORD v54[4]; // [rsp+88h] [rbp-31h] BYREF
  __int128 v55; // [rsp+A8h] [rbp-11h]
  __int128 v56; // [rsp+B8h] [rbp-1h]
  __int64 v57; // [rsp+C8h] [rbp+Fh]

  v7 = a7;
  v8 = 0LL;
  v44[0] = 0;
  pv = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  ExtensionIdFromExtensionItem = 0;
  v51 = 0LL;
  if ( a7 )
  {
    v13 = *(_QWORD *)a7;
    v14 = a7;
    LODWORD(a7) = 0;
    ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(v13 + 24))(v14, &a7);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v15 = 0;
      while ( 1 )
      {
        if ( v15 >= (unsigned int)a7 )
        {
          ExtensionIdFromExtensionItem = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::SortEx<CExtensionList::PWSTRCompare>(
                                           (__int64)&pv,
                                           (__int64)v44);
          goto LABEL_21;
        }
        v16 = *(_QWORD *)v7;
        v45 = 0LL;
        v17 = *(__int64 (__fastcall **)(HSTRING, _QWORD, GUID *, struct IExtensionListItem **))(v16 + 32);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        v18 = v17(v7, v15, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &v45);
        v8 = 0LL;
        ExtensionIdFromExtensionItem = v18;
        if ( v18 >= 0 )
          break;
LABEL_18:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        ++v15;
        if ( ExtensionIdFromExtensionItem < 0 )
          goto LABEL_39;
      }
      string = 0LL;
      ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(v45, (struct Windows::Internal::String *)&string);
      if ( ExtensionIdFromExtensionItem < 0 )
      {
LABEL_17:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
        goto LABEL_18;
      }
      v47 = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      ExtensionIdFromExtensionItem = _AllocString<CTCoAllocPolicy>(v21, v20, (__int64)StringRawBuffer);
      if ( ExtensionIdFromExtensionItem < 0 )
      {
LABEL_16:
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v47);
        goto LABEL_17;
      }
      v23 = v49;
      ExtensionIdFromExtensionItem = 0;
      v24 = v47;
      if ( v49 == v51 )
      {
        ExtensionIdFromExtensionItem = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                         &pv,
                                         v49 + 1,
                                         v22);
        if ( ExtensionIdFromExtensionItem < 0 )
        {
LABEL_13:
          if ( ExtensionIdFromExtensionItem >= 0 )
            v24 = 0LL;
          v47 = v24;
          v8 = 0LL;
          goto LABEL_16;
        }
        v23 = v49;
      }
      v49 = v23 + 1;
      v25 = (const WCHAR **)((char *)pv + 8 * v23);
      if ( v25 )
        *v25 = v24;
      goto LABEL_13;
    }
  }
LABEL_21:
  for ( i = 0LL; ExtensionIdFromExtensionItem >= 0 && i < a2[1]; ++i )
  {
    v27 = *a2;
    string = 0LL;
    ExtensionIdFromExtensionItem = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(
                                     (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v27 + 8 * i),
                                     (__int64 *)&string);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v45 = 0LL;
      v28 = string;
      v29 = *(__int64 (__fastcall **)(HSTRING, GUID *, struct IExtensionListItem **))(*(_QWORD *)string + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      v30 = v29(v28, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v45);
      v8 = 0LL;
      ExtensionIdFromExtensionItem = v30;
      if ( v30 >= 0 )
      {
        if ( !a3 )
          goto LABEL_29;
        v54[0] = v45;
        v56 = 0LL;
        v55 = 0LL;
        LODWORD(a7) = 0;
        v54[2] = 0LL;
        v57 = 0LL;
        v54[1] = a3;
        v54[3] = 0LL;
        DoesItemMatchCondition = GrepDoesItemMatchCondition((const struct CONDITIONEVALINFO *)v54, (int *)&a7, v31);
        v33 = (int)a7;
        if ( DoesItemMatchCondition < 0 )
          v33 = 0;
        if ( v33 )
        {
LABEL_29:
          v34 = *a2;
          a7 = 0LL;
          ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                           *(struct IExtensionListItem **)(v34 + 8 * i),
                                           (struct Windows::Internal::String *)&a7);
          if ( ExtensionIdFromExtensionItem >= 0 )
          {
            v47 = WindowsGetStringRawBuffer(a7, 0LL);
            if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *>>::BinarySearchEx<CExtensionList::PWSTRCompare>(
                        &pv,
                        v35,
                        &v47,
                        &v52) < 0 )
            {
              v37 = a1[5];
              ExtensionIdFromExtensionItem = 0;
              v38 = *a2;
              if ( v37 != a1[7]
                || (ExtensionIdFromExtensionItem = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                                     a1 + 4,
                                                     v37 + 1,
                                                     v36),
                    ExtensionIdFromExtensionItem >= 0) )
              {
                v39 = (__int64 *)(a1[4] + 8 * a1[5]++);
                if ( v39 )
                {
                  *v39 = *(_QWORD *)(v38 + 8 * i);
                  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v39);
                }
              }
            }
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&a7);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&string);
  }
LABEL_39:
  if ( v49 )
  {
    do
      CoTaskMemFree(*((LPVOID *)pv + v8++));
    while ( v8 < v49 );
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    if ( !a5
      || (v52 = a4,
          v53 = a5,
          ExtensionIdFromExtensionItem = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::SortEx<CExtensionList::ExtensionCompare>(
                                           (__int64)(a1 + 4),
                                           (__int64)&v52),
          ExtensionIdFromExtensionItem >= 0) )
    {
      while ( 1 )
      {
        v40 = a1[5];
        if ( v40 <= a6 )
          break;
        v41 = v40 - 1;
        if ( v41 >= a1[5] )
        {
          ExtensionIdFromExtensionItem = -2147316575;
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1[4] + 8 * v41));
        v42 = a1[5];
        if ( v41 != v42 - 1 )
          memmove_0((void *)(a1[4] + 8 * v41), (const void *)(a1[4] + 8 * v41 + 8), 8 * (v42 - v41) - 8);
        --a1[5];
        ExtensionIdFromExtensionItem = 0;
      }
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
