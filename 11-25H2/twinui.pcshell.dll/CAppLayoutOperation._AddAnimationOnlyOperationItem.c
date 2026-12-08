/*
 * XREFs of ?_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z
 * Callers:
 *     ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ
 * Callees:
 *     ??$Make@VCAppLayoutOperationItem@@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@AEAPEAU3@AEAUCAppLayoutOperationItemConstructorRects@1@AEAHAEAHAEAW4APP_LAYOUT_ANIMATION_TYPE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppLayoutOperationItem@@@12@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@1AEAUCAppLayoutOperationItemConstructorRects@CAppLayoutOperationItem@@AEAH3AEAW4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppLayoutOperation::_AddAnimationOnlyOperationItem(_QWORD *a1, __int64 a2, int a3)
{
  __int64 v6; // rbx
  int v7; // esi
  ULONGLONG v8; // rbx
  void *v9; // r8
  __int64 v10; // rdx
  _EVENT_DATA_DESCRIPTOR *v11; // rdx
  ULONGLONG v13; // [rsp+48h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+50h] [rbp-B8h] BYREF
  int v15; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+68h] [rbp-A0h] BYREF
  __int128 *v17; // [rsp+70h] [rbp-98h] BYREF
  __int128 *v18; // [rsp+78h] [rbp-90h] BYREF
  __int64 v19; // [rsp+80h] [rbp-88h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, ULONGLONG *); // [rsp+88h] [rbp-80h] BYREF
  _QWORD v21[4]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v22; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v23; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v24; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v25[3]; // [rsp+E0h] [rbp-28h]
  __int128 v26; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v27[3]; // [rsp+108h] [rbp+0h]

  v26 = 0LL;
  *(__m128i *)&v27[1] = _mm_load_si128((const __m128i *)&_xmm);
  v27[0] = 0LL;
  v13 = 0LL;
  v24 = 0LL;
  v25[0] = 0LL;
  *(_OWORD *)&v25[1] = *(_OWORD *)&v27[1];
  v22 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
  v14.Size = a3;
  v17 = &v24;
  v15 = 0;
  v18 = &v26;
  LODWORD(v16) = 0;
  v21[0] = &v22;
  v19 = a2;
  v21[1] = &v22;
  v21[2] = &v23;
  v21[3] = &v23;
  Microsoft::WRL::Details::Make<CAppLayoutOperationItem,IApplicationView * &,APPLICATION_VIEW_DATA * &,APPLICATION_VIEW_DATA * &,CAppLayoutOperationItem::CAppLayoutOperationItemConstructorRects &,int &,int &,enum APP_LAYOUT_ANIMATION_TYPE &>(
    (__int64 *)&v20,
    &v19,
    (__int64 *)&v18,
    (__int64 *)&v17,
    (__int64)v21,
    (int *)&v16,
    &v15,
    (int *)&v14.Size,
    0LL,
    v14.Ptr,
    *(__int64 *)&v14.Size);
  v6 = (__int64)v20;
  if ( v20 )
  {
    v7 = (**v20)(v20, &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e, &v13);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v7 >= 0 )
  {
    v8 = v13;
    v14.Ptr = v13;
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v14);
    v10 = a1[16];
    v7 = 0;
    if ( v10 != a1[18]
      || (v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                 (__int64)(a1 + 15),
                 v10 + 1,
                 v9),
          v7 >= 0) )
    {
      v11 = (_EVENT_DATA_DESCRIPTOR *)(a1[15] + 8 * a1[16]++);
      if ( v11 )
      {
        v11->Ptr = 0LL;
        if ( v11 != &v14 )
        {
          v11->Ptr = v8;
          v14.Ptr = 0LL;
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v7;
}
