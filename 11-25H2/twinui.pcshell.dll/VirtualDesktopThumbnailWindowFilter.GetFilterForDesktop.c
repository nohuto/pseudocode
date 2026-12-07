/*
 * XREFs of ?GetFilterForDesktop@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIVirtualDesktop@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerInternal@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopThumbnailWindowFilter::GetFilterForDesktop(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  int FilterForDesktop; // eax
  unsigned int v7; // ebx
  __int64 v9; // rcx
  int v10; // eax
  void *v11; // r8
  int v12; // edi
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 i; // rbx
  _QWORD *v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rdx
  _QWORD *v19; // rax
  void *v20[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v22; // [rsp+50h] [rbp+8h] BYREF

  FilterForDesktop = VirtualDesktopHelpers::GetFilterForDesktop(a2, *(_QWORD *)(a1 + 24), a3, a4);
  v7 = FilterForDesktop;
  if ( FilterForDesktop < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      51LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
      (const char *)(unsigned int)FilterForDesktop);
    return v7;
  }
  v9 = *(_QWORD *)(a1 + 32);
  if ( !v9 )
  {
    return 0LL;
  }
  v22 = 0;
  v20[0] = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, void **, unsigned int *))(*(_QWORD *)v9 + 104LL))(v9, v20, &v22);
  v12 = v10;
  if ( v10 < 0 )
  {
    v13 = (unsigned int)v10;
    v14 = 57LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
      (const char *)v13);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(v20);
    return (unsigned int)v12;
  }
  for ( i = 0LL; (unsigned int)i < v22; i = (unsigned int)(i + 1) )
  {
    v16 = v20[0];
    v12 = 0;
    v17 = a4[1];
    if ( v17 != a4[3]
      || (v12 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)a4,
                  v17 + 1,
                  v11),
          v12 >= 0) )
    {
      v18 = a4[1];
      a4[1] = v18 + 1;
      v19 = (_QWORD *)(*a4 + 8 * v18);
      if ( !v19 )
      {
        continue;
      }
      *v19 = v16[i];
    }
    if ( v12 < 0 )
    {
      v13 = (unsigned int)v12;
      v14 = 60LL;
      goto LABEL_15;
    }
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(v20);
  return 0LL;
}
