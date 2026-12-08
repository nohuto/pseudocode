/*
 * XREFs of ?_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z
 * Callers:
 *     ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ
 * Callees:
 *     ??$FindEx@VCAppLayoutAnimationDataFinderByView@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutAnimationDataFinderByView@@AEBV?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@PEA_K_K@Z
 *     ??$Make@VCAppLayoutOperationItem@@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@AEAPEAU3@AEAUCAppLayoutOperationItemConstructorRects@1@AEAHAEAHAEAW4APP_LAYOUT_ANIMATION_TYPE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppLayoutOperationItem@@@12@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@1AEAUCAppLayoutOperationItemConstructorRects@CAppLayoutOperationItem@@AEAH3AEAW4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppLayoutOperation::_AddOperationItem(
        CAppLayoutOperation *this,
        struct IUnknown *a2,
        struct IAppLayoutItem *a3,
        struct IAppLayoutItem *a4)
{
  ULONG v4; // esi
  int v9; // r13d
  int v10; // r12d
  __int64 v11; // rcx
  struct IUnknown *v12; // r8
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // rbx
  int v16; // esi
  ULONGLONG v17; // rbx
  void *v18; // r8
  __int64 v19; // rdx
  _EVENT_DATA_DESCRIPTOR *v20; // rdx
  struct IUnknown *v22; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+58h] [rbp-A8h] BYREF
  __int128 *v26; // [rsp+68h] [rbp-98h] BYREF
  __int128 *v27; // [rsp+70h] [rbp-90h] BYREF
  struct IUnknown *v28; // [rsp+78h] [rbp-88h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, GUID *, ULONGLONG *); // [rsp+80h] [rbp-80h] BYREF
  tagRECT rcDst; // [rsp+88h] [rbp-78h] BYREF
  tagRECT v31; // [rsp+98h] [rbp-68h] BYREF
  RECT rcSrc; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v33; // [rsp+B8h] [rbp-48h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  __int128 v35; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v36[3]; // [rsp+E0h] [rbp-20h]
  __int128 v37; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v38[3]; // [rsp+108h] [rbp+8h]
  __int128 v39; // [rsp+120h] [rbp+20h] BYREF
  __int128 v40; // [rsp+130h] [rbp+30h] BYREF

  v4 = 0;
  v9 = 0;
  v10 = 0;
  v38[0] = 0LL;
  v37 = 0LL;
  *(__m128i *)&v38[1] = _mm_load_si128((const __m128i *)&_xmm);
  v35 = 0LL;
  v36[0] = 0LL;
  *(_OWORD *)&v36[1] = *(_OWORD *)&v38[1];
  v39 = 0LL;
  rcDst = 0LL;
  v40 = 0LL;
  v31 = 0LL;
  if ( a3 )
  {
    v9 = 1;
    (*(void (__fastcall **)(struct IAppLayoutItem *, __int128 *))(*(_QWORD *)a3 + 64LL))(a3, &v37);
    (*(void (__fastcall **)(struct IAppLayoutItem *, _QWORD, __int128 *))(*(_QWORD *)a3 + 56LL))(a3, 0LL, &v39);
    (*(void (__fastcall **)(struct IAppLayoutItem *, __int64, __int128 *))(*(_QWORD *)a3 + 56LL))(a3, 1LL, &v40);
  }
  if ( a4 )
  {
    v10 = 1;
    (*(void (__fastcall **)(struct IAppLayoutItem *, __int128 *))(*(_QWORD *)a4 + 64LL))(a4, &v35);
    (*(void (__fastcall **)(struct IAppLayoutItem *, _QWORD, tagRECT *))(*(_QWORD *)a4 + 56LL))(a4, 0LL, &rcDst);
    (*(void (__fastcall **)(struct IAppLayoutItem *, __int64, tagRECT *))(*(_QWORD *)a4 + 56LL))(a4, 1LL, &v31);
  }
  else
  {
    v11 = *((_QWORD *)this + 5);
    v34 = 0LL;
    rcSrc = 0LL;
    v33 = 0LL;
    (*(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v11 + 24LL))(v11, &rcSrc);
    CopyRect(&rcDst, &rcSrc);
    CopyRect(&v31, &rcDst);
    DWORD2(v35) = 3;
  }
  v24 = 0LL;
  *(_QWORD *)&v25.Size = 0LL;
  v22 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
  v13 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>>>::FindEx<CAppLayoutAnimationDataFinderByView>(
          (__int64 *)this + 11,
          &v22,
          v12,
          (unsigned __int64 *)&v24);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25.Size);
  if ( v13 >= 0 )
  {
    v14 = *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v24);
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
  v28 = a2;
  v26 = &v35;
  v25.Size = v4;
  v27 = &v37;
  LODWORD(v24) = v10;
  *(_QWORD *)&rcSrc.left = &v39;
  LODWORD(v22) = v9;
  *(_QWORD *)&rcSrc.right = &v40;
  *(_QWORD *)&v33 = &rcDst;
  *((_QWORD *)&v33 + 1) = &v31;
  Microsoft::WRL::Details::Make<CAppLayoutOperationItem,IApplicationView * &,APPLICATION_VIEW_DATA * &,APPLICATION_VIEW_DATA * &,CAppLayoutOperationItem::CAppLayoutOperationItemConstructorRects &,int &,int &,enum APP_LAYOUT_ANIMATION_TYPE &>(
    (__int64 *)&v29,
    (__int64 *)&v28,
    (__int64 *)&v27,
    (__int64 *)&v26,
    (__int64)&rcSrc,
    (int *)&v22,
    (int *)&v24,
    (int *)&v25.Size,
    (__int64)v22,
    0LL,
    v24);
  v15 = (__int64)v29;
  if ( v29 )
  {
    v16 = (**v29)(v29, &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e, &v23);
  }
  else
  {
    v16 = -2147024882;
  }
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( v16 >= 0 )
  {
    v17 = v23;
    v25.Ptr = v23;
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v25);
    v19 = *((_QWORD *)this + 16);
    v16 = 0;
    if ( v19 != *((_QWORD *)this + 18)
      || (v16 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)this + 120,
                  v19 + 1,
                  v18),
          v16 >= 0) )
    {
      v20 = (_EVENT_DATA_DESCRIPTOR *)(*((_QWORD *)this + 15) + 8 * (*((_QWORD *)this + 16))++);
      if ( v20 )
      {
        v20->Ptr = 0LL;
        if ( v20 != &v25 )
        {
          v20->Ptr = v17;
          v25.Ptr = 0LL;
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
  return (unsigned int)v16;
}
