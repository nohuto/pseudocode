/*
 * XREFs of ?s_ExistsInCollectionAsNonSeparator@CTypeAheadFramework@@CAJPEBGPEAUIObjectCollection@@PEA_N@Z @ 0x1805299C4
 * Callers:
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x180529810 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
        const unsigned __int16 *a1,
        struct IObjectCollection *a2,
        bool *a3)
{
  int v6; // ebx
  unsigned int i; // esi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, LPVOID *); // rdi
  LPVOID pv[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+88h] [rbp+48h] BYREF
  int v13; // [rsp+90h] [rbp+50h] BYREF
  __int64 v14; // [rsp+98h] [rbp+58h] BYREF

  *a3 = 0;
  v12 = 0;
  v6 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v12);
  if ( v6 >= 0 )
  {
    for ( i = 0; i < v12; ++i )
    {
      if ( *a3 )
        break;
      v14 = 0LL;
      v6 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
             a2,
             i,
             &GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc,
             &v14);
      if ( v6 >= 0 )
      {
        v13 = 0;
        v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 64LL))(v14, &v13);
        if ( v6 >= 0 && !v13 )
        {
          pv[0] = 0LL;
          v8 = v14;
          v9 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 24LL);
          CoTaskMemFree(0LL);
          v6 = v9(v8, pv);
          if ( v6 >= 0 && !(unsigned int)_o__wcsicmp(a1, pv[0]) )
            *a3 = 1;
          CoTaskMemFree(pv[0]);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
    }
  }
  return (unsigned int)v6;
}
