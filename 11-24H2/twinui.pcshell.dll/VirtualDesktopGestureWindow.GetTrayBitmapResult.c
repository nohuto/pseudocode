/*
 * XREFs of ?GetTrayBitmapResult@VirtualDesktopGestureWindow@@IEAAJAEBUTrayBitmapForVDThumbnailData@@HAEBUCRect@Geometry@@AEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@PEAUIDCompThumbnail@@@Z
 * Callers:
 *     ?s_GetTrayBitmapResult@VirtualDesktopGestureWindow@@KAXPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopGestureWindow::GetTrayBitmapResult(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  void *v10; // rcx
  int v12; // ebx
  __int64 *v13; // rdi
  __int64 (__fastcall *v14)(__int64 *, _QWORD, _QWORD, __int64, GUID *, __int64 *); // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  unsigned __int64 v18; // r9
  void *v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 *v22; // rcx
  __int64 v23; // [rsp+40h] [rbp-79h] BYREF
  __int64 v24; // [rsp+48h] [rbp-71h]
  __int64 v25; // [rsp+50h] [rbp-69h] BYREF
  __int128 v26; // [rsp+60h] [rbp-59h]
  _OWORD pv[2]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v28; // [rsp+90h] [rbp-29h]
  tagPOINT Points[2]; // [rsp+A0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  *(_QWORD *)&v26 = a4;
  v25 = a2;
  v28 = a6;
  v10 = *(void **)(a2 + 16);
  if ( !v10 )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(a1 + 8) )
  {
    return 2147947423LL;
  }
  memset(pv, 0, sizeof(pv));
  if ( GetObjectW(v10, 32, pv) )
  {
    v23 = 0LL;
    v13 = *(__int64 **)(a1 + 56);
    if ( *(_BYTE *)(a1 + 224) )
    {
      v14 = *(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64, GUID *, __int64 *))(*v13 + 72);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      v24 = *(_QWORD *)((char *)pv + 4);
      v15 = v14(
              v13,
              *(_QWORD *)(a1 + 160),
              *(_QWORD *)((char *)pv + 4),
              1LL,
              &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
              &v23);
      v12 = v15;
      if ( v15 < 0 )
      {
        v16 = 381LL;
LABEL_15:
        v18 = (unsigned int)v15;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)v18);
LABEL_30:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        return (unsigned int)v12;
      }
    }
    else
    {
      v17 = *v13;
      if ( *(_DWORD *)(a1 + 228) == 2 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        v24 = *(_QWORD *)((char *)pv + 4);
        v15 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64, GUID *, __int64 *))(v17 + 72))(
                v13,
                v28,
                *(_QWORD *)((char *)pv + 4),
                1LL,
                &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                &v23);
        v12 = v15;
        if ( v15 < 0 )
        {
          v16 = 387LL;
          goto LABEL_15;
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        v24 = *(_QWORD *)((char *)pv + 4);
        v15 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64, GUID *, __int64 *))(v17 + 72))(
                v13,
                *(_QWORD *)(a1 + 160),
                *(_QWORD *)((char *)pv + 4),
                1LL,
                &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                &v23);
        v12 = v15;
        if ( v15 < 0 )
        {
          v16 = 391LL;
          goto LABEL_15;
        }
      }
    }
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(HDC, int *, __int64), __int64 *))(*(_QWORD *)v23 + 88LL))(
      v23,
      LambdaCustomPaintProc__lambda_d3abd6ab41d60b184e65902b31428481__HDC___,
      &v25);
    *(_OWORD *)&Points[0].x = *(_OWORD *)v26;
    MapWindowPoints(0LL, *(HWND *)(a1 + 8), Points, 2u);
    if ( *(_BYTE *)(a1 + 224) || *(_DWORD *)(a1 + 228) != 2 )
    {
      Points[0].x += a3;
      Points[1].x += a3;
    }
    else
    {
      LODWORD(v26) = 0;
      DWORD1(v26) = Points[0].y;
      DWORD2(v26) = Points[1].x - Points[0].x;
      HIDWORD(v26) = Points[1].y;
      *(_OWORD *)&Points[0].x = v26;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, tagPOINT *, _QWORD, _QWORD))(*(_QWORD *)v23 + 24LL))(
            v23,
            Points,
            0LL,
            0LL);
    v12 = v15;
    if ( v15 < 0 )
    {
      v16 = 423LL;
      goto LABEL_15;
    }
    v12 = 0;
    v20 = a5[1];
    if ( v20 != a5[3]
      || (v12 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)a5,
                  v20 + 1,
                  v19),
          v12 >= 0) )
    {
      v21 = a5[1];
      a5[1] = v21 + 1;
      v22 = (__int64 *)(*a5 + 8 * v21);
      if ( !v22 )
      {
        goto LABEL_29;
      }
      *v22 = v23;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v22);
    }
    if ( v12 < 0 )
    {
      v18 = (unsigned int)v12;
      v16 = 424LL;
      goto LABEL_16;
    }
LABEL_29:
    v12 = 0;
    goto LABEL_30;
  }
  v12 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    377LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)0x80004005LL);
  return (unsigned int)v12;
}
