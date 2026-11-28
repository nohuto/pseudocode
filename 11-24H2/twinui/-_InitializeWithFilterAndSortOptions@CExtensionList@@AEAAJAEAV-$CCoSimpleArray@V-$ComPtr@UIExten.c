/*
 * XREFs of ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x18001BC94
 * Callers:
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x180382580 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x18001BC18 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001C0BC (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18001C3B0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyC.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41C0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1802ACBC4 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ??$SortEx@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJAEBVExtensionCompare@CExtensionList@@@Z @ 0x180380ED8 (--$SortEx@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL.c)
 *     ??$SortEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBVPWSTRCompare@CExtensionList@@@Z @ 0x180380F7C (--$SortEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 CExtensionList::_InitializeWithFilterAndSortOptions(
        _QWORD *a1,
        __int64 *a2,
        struct ICondition *a3,
        HSTRING a4,
        int a5,
        unsigned int a6,
        ...)
{
  __int64 *v6; // r14
  unsigned __int64 v7; // rbx
  int ExtensionIdFromExtensionItem; // edi
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // esi
  __int64 v15; // rax
  __int64 (__fastcall *v16)(__int64 *, _QWORD, GUID *, struct IPropertyStore **); // rbx
  int v17; // eax
  PCWSTR StringRawBuffer; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  void *v21; // r8
  unsigned __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 *v24; // rdx
  unsigned __int64 i; // rsi
  __int64 v26; // rax
  int v27; // r8d
  struct IQueryContinue *v28; // r9
  __int64 v29; // rax
  __int64 v30; // rdi
  __int64 (__fastcall *v31)(__int64, __int64 **); // rbx
  int v32; // eax
  __int64 v33; // r8
  PCWSTR v34; // r14
  unsigned __int64 v35; // r11
  unsigned __int64 v36; // r10
  unsigned __int64 v37; // rcx
  char *v38; // rax
  signed __int64 v39; // r9
  unsigned __int16 v40; // dx
  int v41; // eax
  __int64 v42; // r14
  __int64 v43; // rdx
  _QWORD *v44; // rcx
  struct IPropertyStore *v45; // rcx
  unsigned __int64 v46; // rdx
  _BYTE v48[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v49; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyStore *v50; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+48h] [rbp-38h] BYREF
  int v52; // [rsp+50h] [rbp-30h]
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v54; // [rsp+60h] [rbp-20h]
  __int64 v55; // [rsp+68h] [rbp-18h]
  __int64 v56; // [rsp+70h] [rbp-10h]
  __int64 *v58; // [rsp+E0h] [rbp+60h] BYREF
  va_list va; // [rsp+E0h] [rbp+60h]
  va_list va1; // [rsp+E8h] [rbp+68h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v58 = va_arg(va1, __int64 *);
  v6 = v58;
  v7 = 0LL;
  v48[0] = 0;
  pv = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  ExtensionIdFromExtensionItem = 0;
  v56 = 0LL;
  if ( v58 )
  {
    v12 = *v58;
    v13 = (__int64)v58;
    LODWORD(v58) = 0;
    ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(__int64, __int64 **))(v12 + 24))(v13, (__int64 **)va);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v14 = 0;
      while ( 1 )
      {
        if ( v14 >= (unsigned int)v58 )
        {
          ExtensionIdFromExtensionItem = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::SortEx<CExtensionList::PWSTRCompare>(
                                           &pv,
                                           v48);
          goto LABEL_21;
        }
        v15 = *v6;
        v50 = 0LL;
        v16 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, struct IPropertyStore **))(v15 + 32);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
        v17 = v16(v6, v14, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &v50);
        v7 = 0LL;
        ExtensionIdFromExtensionItem = v17;
        if ( v17 >= 0 )
          break;
LABEL_18:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
        ++v14;
        if ( ExtensionIdFromExtensionItem < 0 )
          goto LABEL_57;
      }
      string = 0LL;
      ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                       (struct IExtensionListItem *)v50,
                                       (struct Windows::Internal::String *)&string);
      if ( ExtensionIdFromExtensionItem < 0 )
      {
LABEL_17:
        Windows::Internal::String::~String((Windows::Internal::String *)&string);
        goto LABEL_18;
      }
      v49 = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      ExtensionIdFromExtensionItem = _AllocString<CTCoAllocPolicy>(v20, v19, StringRawBuffer, &v49);
      if ( ExtensionIdFromExtensionItem < 0 )
      {
LABEL_16:
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v49);
        goto LABEL_17;
      }
      v22 = v54;
      ExtensionIdFromExtensionItem = 0;
      v23 = v49;
      if ( v54 == v56 )
      {
        ExtensionIdFromExtensionItem = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                         (__int64)&pv,
                                         v54 + 1,
                                         v21);
        if ( ExtensionIdFromExtensionItem < 0 )
        {
LABEL_13:
          if ( ExtensionIdFromExtensionItem >= 0 )
            v23 = 0LL;
          v49 = v23;
          v7 = 0LL;
          goto LABEL_16;
        }
        v22 = v54;
      }
      v54 = v22 + 1;
      v24 = (__int64 *)((char *)pv + 8 * v22);
      if ( v24 )
        *v24 = v23;
      goto LABEL_13;
    }
  }
LABEL_21:
  for ( i = 0LL; ExtensionIdFromExtensionItem >= 0 && i < a2[1]; ++i )
  {
    v26 = *a2;
    v49 = 0LL;
    ExtensionIdFromExtensionItem = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(
                                     v26 + 8 * i,
                                     &v49);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v50 = 0LL;
      ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(__int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v49 + 24LL))(
                                       v49,
                                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                       &v50);
      if ( ExtensionIdFromExtensionItem >= 0
        && (!a3 || (unsigned int)DoesPropertyStoreMatchCondition(v50, a3, v27, v28)) )
      {
        v29 = *a2;
        string = 0LL;
        v58 = 0LL;
        v30 = *(_QWORD *)(v29 + 8 * i);
        v31 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v30 + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
        v32 = v31(v30, (__int64 **)va);
        v7 = 0LL;
        ExtensionIdFromExtensionItem = v32;
        if ( v32 >= 0 )
          ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(*v58 + 72))(v58, &string);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          v34 = WindowsGetStringRawBuffer(string, 0LL);
          if ( v54 )
          {
            v35 = 0LL;
            v36 = v54 - 1;
            v33 = 0LL;
            while ( (int)v33 >= 0 )
            {
              v37 = (v36 + v35) >> 1;
              v38 = (char *)*((_QWORD *)pv + v37);
              v39 = (char *)v34 - v38;
              while ( 1 )
              {
                v40 = *(_WORD *)v38;
                if ( *(_WORD *)v38 != *(_WORD *)&v38[v39] )
                  break;
                v38 += 2;
                if ( !v40 )
                {
                  v41 = 0;
                  goto LABEL_38;
                }
              }
              v41 = v40 < *(_WORD *)&v38[v39] ? -1 : 1;
LABEL_38:
              if ( v41 <= 0 )
              {
                if ( v41 >= 0 )
                  goto LABEL_50;
                v35 = v37 + 1;
              }
              else if ( v37 )
              {
                v36 = v37 - 1;
              }
              else
              {
                v33 = 2147647531LL;
              }
              if ( v36 < v35 )
                v33 = 2147647531LL;
            }
          }
          v42 = *a2;
          ExtensionIdFromExtensionItem = 0;
          v43 = a1[5];
          if ( v43 == a1[7]
            && (ExtensionIdFromExtensionItem = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                 (__int64)(a1 + 4),
                                                 v43 + 1,
                                                 (void *)v33),
                ExtensionIdFromExtensionItem < 0) )
          {
LABEL_50:
            v7 = 0LL;
          }
          else
          {
            ++a1[5];
            v7 = 0LL;
            v44 = (_QWORD *)(a1[4] + 8 * (a1[5] - 1LL));
            if ( v44 )
            {
              *v44 = *(_QWORD *)(v42 + 8 * i);
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef();
            }
          }
        }
        if ( string )
          WindowsDeleteString(string);
      }
      v45 = v50;
      if ( v50 )
      {
        v50 = 0LL;
        ((void (__fastcall *)(struct IPropertyStore *))v45->lpVtbl->Release)(v45);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
  }
LABEL_57:
  if ( v54 )
  {
    do
      CoTaskMemFree(*((LPVOID *)pv + v7++));
    while ( v7 < v54 );
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    if ( !a5
      || (string = a4,
          v52 = a5,
          ExtensionIdFromExtensionItem = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::SortEx<CExtensionList::ExtensionCompare>(
                                           a1 + 4,
                                           &string),
          ExtensionIdFromExtensionItem >= 0) )
    {
      do
      {
        v46 = a1[5];
        if ( v46 <= a6 )
          break;
        ExtensionIdFromExtensionItem = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAt(
                                         a1 + 4,
                                         v46 - 1);
      }
      while ( ExtensionIdFromExtensionItem >= 0 );
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
