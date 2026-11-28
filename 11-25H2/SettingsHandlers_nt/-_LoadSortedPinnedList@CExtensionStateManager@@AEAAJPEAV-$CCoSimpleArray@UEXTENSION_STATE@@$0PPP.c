/*
 * XREFs of ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x18028AA8C
 * Callers:
 *     ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x180282E20 (-AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x180286950 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??1?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ @ 0x18005ACD8 (--1-$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CSimpleArr.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??$SortEx@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJAEBVPinnedOrderCompare@CExtensionStateManager@@@Z @ 0x180281C40 (--$SortEx@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPP.c)
 *     ??$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAX_KAEBUEXTENSION_STATE@@@Z @ 0x180281D90 (--$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTP.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJ_K0@Z @ 0x180288A84 (-_EnsureCapacity@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UEXTENSION_ST.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1802894D4 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x18028A958 (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::_LoadSortedPinnedList(
        CExtensionStateManager *this,
        _QWORD *a2,
        struct IExtensionListItem *a3)
{
  int ExtensionIdFromExtensionItem; // ebx
  DWORD v7; // esi
  HKEY v8; // rcx
  LSTATUS v9; // eax
  PCWSTR StringRawBuffer; // rax
  WCHAR *v11; // rcx
  signed __int64 v12; // rax
  int v13; // r8d
  int v14; // edx
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rdx
  _BYTE v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-BCh] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v22[32]; // [rsp+50h] [rbp-B0h] BYREF
  char v23; // [rsp+258h] [rbp+158h]
  size_t Name[66]; // [rsp+260h] [rbp+160h] BYREF

  CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)a2);
  if ( *((_QWORD *)this + 2) )
  {
    string = 0LL;
    ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(a3, (struct Windows::Internal::String *)&string);
    v7 = 0;
    while ( ExtensionIdFromExtensionItem >= 0 )
    {
      v8 = (HKEY)*((_QWORD *)this + 2);
      cchName = 260;
      v9 = RegEnumKeyExW(v8, v7, (LPWSTR)Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      ExtensionIdFromExtensionItem = v9;
      if ( v9 > 0 )
        ExtensionIdFromExtensionItem = (unsigned __int16)v9 | 0x80070000;
      if ( ExtensionIdFromExtensionItem == -2147024637 )
      {
        ExtensionIdFromExtensionItem = 0;
        break;
      }
      if ( ExtensionIdFromExtensionItem >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v11 = (WCHAR *)Name;
        v12 = (char *)StringRawBuffer - (char *)Name;
        do
        {
          v13 = *(unsigned __int16 *)((char *)v11 + v12);
          v14 = (unsigned __int16)*v11 - v13;
          if ( v14 )
            break;
          ++v11;
        }
        while ( v13 );
        if ( v14 )
        {
          memset_0(v22, 0, 0x210uLL);
          ExtensionIdFromExtensionItem = CExtensionStateManager::_LoadExtensionState(
                                           this,
                                           Name,
                                           (struct EXTENSION_STATE *)v22);
          if ( ExtensionIdFromExtensionItem >= 0 && (v23 & 1) != 0 )
          {
            v16 = a2[1];
            ExtensionIdFromExtensionItem = 0;
            if ( v16 != a2[3]
              || (ExtensionIdFromExtensionItem = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_EnsureCapacity(
                                                   a2,
                                                   v16 + 1,
                                                   v15),
                  ExtensionIdFromExtensionItem >= 0) )
            {
              v17 = a2[1];
              a2[1] = v17 + 1;
              CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InternalSetAtIndex<EXTENSION_STATE const &>(
                a2,
                v17,
                v22);
            }
          }
        }
      }
      ++v7;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v19[0] = 0;
      CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::SortEx<CExtensionStateManager::PinnedOrderCompare>(
        (__int64)a2,
        (__int64)v19);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)ExtensionIdFromExtensionItem;
}
