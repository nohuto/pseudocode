/*
 * XREFs of ?ConvertDesktopFilter@VirtualDesktopHelpers@@YAJPEAUIObjectArray@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@@Z
 * Callers:
 *     ?GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerInternal@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@2@Z
 * Callees:
 *     ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall VirtualDesktopHelpers::ConvertDesktopFilter(__int64 a1, _QWORD *a2)
{
  CWin32ApplicationView *v3; // rbx
  int v4; // eax
  void *v5; // r8
  void *v6; // rcx
  __int64 i; // rsi
  _QWORD *v8; // r12
  int v9; // r14d
  __int64 v10; // rdx
  __int64 v11; // rdx
  _QWORD *v12; // rax
  int v13; // eax
  void *v14; // r8
  int v15; // esi
  __int64 v16; // rdx
  __int64 v17; // rdx
  _QWORD *v18; // rax
  void *v20; // rcx
  CWin32ApplicationView *v21; // [rsp+20h] [rbp-50h] BYREF
  CWin32ApplicationView *v22; // [rsp+28h] [rbp-48h] BYREF
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v24; // [rsp+38h] [rbp-38h]
  unsigned int v25; // [rsp+40h] [rbp-30h] BYREF
  CWin32ApplicationView *v26; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v27; // [rsp+50h] [rbp-20h]
  unsigned int v28; // [rsp+58h] [rbp-18h] BYREF
  __int64 v29; // [rsp+60h] [rbp-10h] BYREF
  __int64 *v30; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v32; // [rsp+B0h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp+48h] BYREF

  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    (__int64)&v23,
    a1);
  v25 = 0;
  v26 = 0LL;
  v27 = &v23;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v25);
  v28 = v24;
  v29 = 0LL;
  v30 = &v23;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v28);
  while ( 1 )
  {
    if ( v25 == v28 && v27 == v30 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v29);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      return 0LL;
    }
    v3 = v26;
    v22 = v26;
    if ( v26 )
    {
      (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v26 + 8LL))(v26);
    }
    v21 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>(&v22, &v21) >= 0 )
    {
      LODWORD(v32) = 0;
      pv = 0LL;
      v4 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, __int64 *, LPVOID *))(*(_QWORD *)v21 + 32LL))(
             v21,
             &v32,
             &pv);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          16LL,
          (__int64)"desktop\\internal\\shell\\inc\\private\\VirtualDesktopHelpers.h",
          (const char *)(unsigned int)v4);
LABEL_9:
        v6 = pv;
        pv = 0LL;
        CoTaskMemFree(v6);
        goto LABEL_25;
      }
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= (unsigned int)v32 )
        {
          goto LABEL_9;
        }
        v8 = pv;
        v9 = 0;
        v10 = a2[1];
        if ( v10 != a2[3]
          || (v9 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                     (__int64)a2,
                     v10 + 1,
                     v5),
              v9 >= 0) )
        {
          v11 = a2[1];
          a2[1] = v11 + 1;
          v12 = (_QWORD *)(*a2 + 8 * v11);
          if ( !v12 )
          {
            continue;
          }
          *v12 = v8[i];
        }
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            20LL,
            (__int64)"desktop\\internal\\shell\\inc\\private\\VirtualDesktopHelpers.h",
            (const char *)(unsigned int)v9);
          v20 = pv;
          pv = 0LL;
          CoTaskMemFree(v20);
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v21);
          if ( v3 )
          {
            (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v3 + 16LL))(v3);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v29);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          return (unsigned int)v9;
        }
      }
    }
    v32 = 0LL;
    v13 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, __int64 *))(*(_QWORD *)v3 + 72LL))(v3, &v32);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        27LL,
        (__int64)"desktop\\internal\\shell\\inc\\private\\VirtualDesktopHelpers.h",
        (const char *)(unsigned int)v13);
      goto LABEL_25;
    }
    v15 = 0;
    v16 = a2[1];
    if ( v16 != a2[3]
      || (v15 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)a2,
                  v16 + 1,
                  v14),
          v15 >= 0) )
    {
      v17 = a2[1];
      a2[1] = v17 + 1;
      v18 = (_QWORD *)(*a2 + 8 * v17);
      if ( !v18 )
      {
        goto LABEL_25;
      }
      *v18 = v32;
    }
    if ( v15 < 0 )
    {
      break;
    }
LABEL_25:
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v21);
    if ( v3 )
    {
      (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v3 + 16LL))(v3);
    }
    ++v25;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v25);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    29LL,
    (__int64)"desktop\\internal\\shell\\inc\\private\\VirtualDesktopHelpers.h",
    (const char *)(unsigned int)v15);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return (unsigned int)v15;
}
