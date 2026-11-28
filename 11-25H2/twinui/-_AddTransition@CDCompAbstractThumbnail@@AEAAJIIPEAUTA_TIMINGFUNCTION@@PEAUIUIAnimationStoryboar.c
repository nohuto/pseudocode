/*
 * XREFs of ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800A1BA8
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1801C8254 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x1801C8308 (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANS.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C8CA0 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVariable2@@PEAUIUIAnimationStoryboard2@@PEAU__MIDL___MIDL_itf_UIAnimation_0000_0002_0003@@@Z @ 0x1800A1A20 (-_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVari.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C3218 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDCompAbstractThumbnail::_AddTransition(
        CDCompAbstractThumbnail *this,
        int a2,
        int a3,
        struct TA_TIMINGFUNCTION *a4,
        struct IUIAnimationStoryboard2 *a5,
        struct IUIAnimationVariable2 *a6,
        double *const a7,
        unsigned int a8,
        bool a9)
{
  double v13; // xmm8_8
  char v14; // al
  __int64 v15; // rdx
  int v16; // ebx
  unsigned __int64 v17; // r8
  bool v18; // di
  unsigned int v19; // edx
  double *v20; // rax
  double *v21; // rcx
  __int64 v22; // rdi
  __int64 (__fastcall *v23)(__int64, __int64, double *const, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *); // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  HRESULT (__stdcall *GetTag)(IUIAnimationStoryboard2 *, IUnknown **, UINT32 *); // rbx
  bool v28; // [rsp+58h] [rbp-71h]
  __int64 v29; // [rsp+60h] [rbp-69h] BYREF
  __int64 v30; // [rsp+68h] [rbp-61h] BYREF
  struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *v31; // [rsp+70h] [rbp-59h] BYREF
  CDCompAbstractThumbnail *v32; // [rsp+78h] [rbp-51h]
  _BYTE v33[32]; // [rsp+80h] [rbp-49h] BYREF

  LODWORD(v29) = a3;
  LODWORD(v30) = a2;
  v32 = this;
  v13 = DOUBLE_1_0;
  v28 = 0;
  v14 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 144LL))(*((_QWORD *)this + 57));
  v15 = **((_QWORD **)this + 57);
  if ( v14 )
  {
    if ( (*(unsigned __int8 (**)(void))(v15 + 152))() )
      v13 = DOUBLE_10_0;
  }
  else
  {
    v28 = (*(unsigned int (**)(void))(v15 + 168))() != 0;
    LODWORD(v29) = v28 ? a3 : 0;
    LODWORD(v30) = v28 ? a2 : 0;
  }
  v16 = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, _BYTE *, _QWORD))a6->lpVtbl->GetVectorValue)(
          a6,
          v33,
          a8);
  v18 = a9;
  if ( v16 >= 0 )
  {
    if ( !a9 )
    {
      v19 = 0;
      if ( a8 )
      {
        v20 = (double *)v33;
        v17 = (unsigned __int64)v33;
        while ( !v18 )
        {
          v18 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v20 + (char *)a7 - v33) - *v20) & _xmm) > 0.0001;
          ++v19;
          ++v20;
          if ( v19 >= a8 )
          {
            if ( v18 )
              break;
            goto LABEL_12;
          }
        }
      }
      else
      {
LABEL_12:
        v16 = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, _BYTE *, _QWORD, __int64))a6->lpVtbl->GetFinalVectorValue)(
                a6,
                v33,
                a8,
                1LL);
        if ( v16 < 0 )
          return (unsigned int)v16;
        v17 = 0LL;
        if ( !a8 )
          return (unsigned int)v16;
        v21 = (double *)v33;
        while ( !v18 )
        {
          v18 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v21 + (char *)a7 - v33) - *v21) & _xmm) > 0.0001;
          v17 = (unsigned int)(v17 + 1);
          ++v21;
          if ( (unsigned int)v17 >= a8 )
          {
            if ( !v18 )
              return (unsigned int)v16;
            break;
          }
        }
      }
    }
    v31 = 0LL;
    v16 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, unsigned __int64, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 **))a5->lpVtbl->AddKeyframeAtOffset)(
            a5,
            -1LL,
            v17,
            &v31);
    if ( v16 >= 0 )
    {
      if ( (_DWORD)v29 && a4 && *(_DWORD *)a4 == 1 )
      {
        if ( v28 )
        {
          v16 = CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                  v32,
                  (unsigned int)(int)((double)(int)v29 * v13 * 0.001),
                  a7,
                  a8,
                  a6,
                  a5,
                  v31);
        }
        else
        {
          v29 = 0LL;
          v22 = *((_QWORD *)v32 + 61);
          v23 = *(__int64 (__fastcall **)(__int64, __int64, double *const, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v22 + 168LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
          v16 = v23(
                  v22,
                  v24,
                  a7,
                  a8,
                  *((float *)a4 + 1),
                  *((float *)a4 + 2),
                  *((float *)a4 + 3),
                  *((float *)a4 + 4),
                  &v29);
          if ( v16 >= 0 )
            v16 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, struct IUIAnimationVariable2 *, __int64, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *))a5->lpVtbl->AddTransitionAtKeyframe)(
                    a5,
                    a6,
                    v29,
                    v31);
          v25 = v29;
          if ( v29 )
          {
            v29 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
          }
        }
        if ( v16 >= 0 )
        {
          v29 = 0LL;
          GetTag = a5->lpVtbl->GetTag;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v29);
          v16 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64 *, _QWORD))GetTag)(a5, &v29, 0LL);
          if ( v16 >= 0 )
          {
            v30 = 0LL;
            v16 = Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v29, &v30);
            if ( v16 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 48LL))(v30);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v29);
        }
      }
      else
      {
        return (unsigned int)CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                               v32,
                               0LL,
                               a7,
                               a8,
                               a6,
                               a5,
                               v31);
      }
    }
  }
  return (unsigned int)v16;
}
