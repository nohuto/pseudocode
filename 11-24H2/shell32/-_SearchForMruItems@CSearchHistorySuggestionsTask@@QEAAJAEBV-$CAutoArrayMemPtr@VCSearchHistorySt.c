/*
 * XREFs of ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x18052AC28
 * Callers:
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x18052A880 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180194D4C (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x180371F7C (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x180525B48 (-CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z @ 0x180529FA4 (-IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z.c)
 *     ??1CSearchHistoryString@@QEAA@XZ @ 0x18052A570 (--1CSearchHistoryString@@QEAA@XZ.c)
 *     ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSearchHistoryString@@PEA_N@Z @ 0x18052AB10 (-_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSear.c)
 *     ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18052D568 (-CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID.c)
 *     memcmp_0 @ 0x1805E6FA8 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSearchHistorySuggestionsTask::_SearchForMruItems(
        const unsigned __int16 **this,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rdi
  int v5; // r14d
  int MruList; // ebx
  unsigned int v7; // r13d
  unsigned int v8; // ecx
  bool v9; // al
  __int64 v10; // r12
  unsigned __int64 i; // rsi
  __int64 v12; // r13
  bool v13; // al
  unsigned int v14; // edi
  char v15; // r12
  __int64 v16; // rdx
  const WCHAR *v17; // rdi
  const WCHAR *v18; // r8
  __int64 cchCount2; // r9
  char v20; // si
  unsigned __int64 v21; // r8
  _QWORD *v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdi
  WCHAR *lpString2; // [rsp+20h] [rbp-69h]
  unsigned int v28; // [rsp+50h] [rbp-39h]
  unsigned int v29; // [rsp+54h] [rbp-35h]
  int v30; // [rsp+58h] [rbp-31h] BYREF
  struct IMruDataList *v31; // [rsp+60h] [rbp-29h] BYREF
  void *Buf1[2]; // [rsp+68h] [rbp-21h] BYREF
  unsigned int v33; // [rsp+78h] [rbp-11h]
  __int64 v34; // [rsp+80h] [rbp-9h] BYREF
  char v35; // [rsp+88h] [rbp-1h]
  char v36; // [rsp+89h] [rbp+0h]
  __int16 v37; // [rsp+8Ah] [rbp+1h]
  unsigned int v38; // [rsp+8Ch] [rbp+3h]
  int v39; // [rsp+90h] [rbp+7h]
  int v40; // [rsp+94h] [rbp+Bh]
  __int64 v41; // [rsp+F0h] [rbp+67h] BYREF
  _QWORD *v42; // [rsp+F8h] [rbp+6Fh]
  _QWORD *v43; // [rsp+100h] [rbp+77h]
  bool v44; // [rsp+108h] [rbp+7Fh] BYREF

  v43 = a3;
  v42 = a2;
  v3 = a2;
  v5 = 0;
  v31 = 0LL;
  MruList = CreateMruList(this[15], this[17], this[18], this[19], (HKEY)lpString2, (void **)&v31);
  if ( MruList < 0 )
  {
    if ( MruList == -2147024846 )
      MruList = 0;
    goto LABEL_47;
  }
  v7 = 0;
  v28 = 0;
  v8 = 0;
  v29 = 0;
  v9 = 1;
  v44 = 1;
  do
  {
    if ( !v9 || v8 >= *((_DWORD *)this + 32) )
      break;
    *(_OWORD *)Buf1 = 0LL;
    v33 = 0;
    MruList = CSearchHistorySuggestionsTask::_GetSearchHistoryStringFromMRU(
                this,
                v31,
                v7,
                (struct CSearchHistoryString *)Buf1,
                &v44);
    if ( MruList < 0 || !v44 )
      goto LABEL_43;
    v10 = 0LL;
    for ( i = 0LL; ; ++i )
    {
      if ( i >= (unsigned __int64)this[11] )
      {
        v7 = v28;
        goto LABEL_43;
      }
      v30 = 0;
      v12 = v10 + *v3;
      LOBYTE(v41) = 0;
      if ( **(_WORD **)v12 )
      {
        v14 = *(_DWORD *)(v12 + 16);
        if ( v14 <= 1 || v33 < v14 || memcmp_0(Buf1[1], *(const void **)(v12 + 8), v14 - 1) )
          goto LABEL_17;
        v13 = 1;
        if ( v33 == v14 )
        {
          v15 = 1;
          goto LABEL_22;
        }
        LOBYTE(v41) = 0;
      }
      else
      {
        v13 = *(_WORD *)Buf1[0] != 0;
      }
      if ( v13 )
        goto LABEL_21;
LABEL_17:
      v5 = 0;
      if ( CSearchHistoryString::IsCompletedWithEditDistance(
             (CSearchHistoryString *)v12,
             this[15],
             (const struct CSearchHistoryString *)Buf1,
             &v30) )
      {
        break;
      }
      v10 += 24LL;
      v3 = v42;
    }
    v5 = v30;
LABEL_21:
    v15 = v41;
LABEL_22:
    v41 = 0LL;
    v16 = 2LL;
    if ( v5 > 0 )
      v16 = 10LL;
    v17 = (const WCHAR *)Buf1[0];
    MruList = CProviderTypeAheadResult::CreateInstance(Buf1[0], v16, 0LL, &v41);
    if ( MruList < 0 )
    {
      v7 = v28;
    }
    else
    {
      MruList = 0;
      if ( v5 )
        goto LABEL_31;
      v18 = *(const WCHAR **)(*v42 + 24 * i);
      if ( !*v18 )
        goto LABEL_30;
      cchCount2 = -1LL;
      do
        ++cchCount2;
      while ( v18[cchCount2] );
      if ( CompareStringEx(this[15], 0x20010u, v18, cchCount2, v17, cchCount2, 0LL, 0LL, 0LL) != 2 )
LABEL_31:
        v20 = 0;
      else
LABEL_30:
        v20 = 1;
      ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v34, &v41);
      v35 = v15;
      v36 = v20;
      v37 = 0;
      v7 = v28;
      v38 = v28;
      v39 = v5;
      v40 = 0;
      if ( v20 && !v5 )
        ++v29;
      v22 = v43;
      v23 = v43[1];
      if ( v23 != v43[3]
        || (MruList = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                        v43,
                        v23 + 1,
                        v21),
            MruList >= 0) )
      {
        v24 = v22[1];
        v22[1] = v24 + 1;
        v25 = *v22 + 24 * v24;
        if ( v25 )
        {
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)v25, &v34);
          *(_BYTE *)(v25 + 8) = v15;
          *(_BYTE *)(v25 + 9) = v20;
          *(_DWORD *)(v25 + 12) = v28;
          *(_DWORD *)(v25 + 16) = v5;
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v34);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v41);
    v3 = v42;
    v5 = 0;
LABEL_43:
    v28 = ++v7;
    CSearchHistoryString::~CSearchHistoryString(Buf1);
    v9 = v44;
    v8 = v29;
  }
  while ( MruList >= 0 );
LABEL_47:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v31);
  return (unsigned int)MruList;
}
