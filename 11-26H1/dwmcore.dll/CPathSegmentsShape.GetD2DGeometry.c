/*
 * XREFs of ?GetD2DGeometry@CPathSegmentsShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Is2DAffine@$00@CMILMatrix@@AEBA_N_N@Z
 *     ??0?$CMILCOMBaseT@UID2D1SimplifiedGeometrySink@@U1@VCMilObjectDeleter@@@@IEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$ComPtr@VCBaseExpression@@@WRL@Microsoft@@QEAAAEAV012@PEAVCBaseExpression@@@Z
 *     ?Attach@?$ComPtr@VCScrollScaleKeyframeAnimation@@@WRL@Microsoft@@QEAAXPEAVCScrollScaleKeyframeAnimation@@@Z
 *     ?GetD2DGeometry@CTransformedGeometryHelper@@AEAAJPEBUID2D1Geometry@@PEAPEAU2@@Z
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?load@?$_Atomic_storage@PEAUID2D1PathGeometry@@$07@std@@QEBAPEAUID2D1PathGeometry@@W4memory_order@2@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushIntoSink@CPathData@@AEBAJPEAUID2D1GeometrySink@@@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPathSegmentsShape::GetD2DGeometry(
        CPathSegmentsShape *this,
        const struct CMILMatrix *a2,
        struct ID2D1Geometry **a3)
{
  __int64 v3; // rsi
  struct ID2D1Geometry *v4; // rdi
  signed __int32 v5; // r14d
  __int64 *v7; // r15
  __int64 v9; // rcx
  struct ID2D1Geometry *v10; // rax
  struct ID2D1Geometry *v11; // rbx
  struct ID2D1Geometry *v12; // rsi
  struct ID2D1Geometry *v13; // rcx
  struct ID2D1Geometry *v14; // rax
  __int64 v16; // rax
  __int64 (__fastcall *v17)(__int64 *, struct ID2D1Geometry **); // rbx
  signed __int32 v18; // eax
  struct ID2D1Geometry *v19; // rbx
  __int64 (__fastcall *v20)(struct ID2D1Geometry *, struct ID2D1GeometrySink **); // rdi
  signed __int32 v21; // eax
  signed __int32 v22; // eax
  signed __int32 v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rax
  struct ID2D1GeometrySink *v26; // rcx
  struct ID2D1GeometrySink *v27; // rcx
  CTransformedGeometryHelper *v28; // rax
  CTransformedGeometryHelper *v29; // rbx
  void (__fastcall *v30)(CTransformedGeometryHelper *); // rax
  signed __int32 D2DGeometry; // eax
  __int64 v32; // rax
  unsigned int v33; // xmm1_4
  int (__fastcall **v34)(struct ID2D1Geometry *, GUID *, struct ID2D1GeometrySink **); // rax
  int (__fastcall *v35)(struct ID2D1Geometry *, GUID *, struct ID2D1GeometrySink **); // rax
  unsigned int v36; // xmm0_4
  struct ID2D1GeometrySink *v37; // rbx
  void (__fastcall *v38)(struct ID2D1GeometrySink *, struct ID2D1Geometry **); // r14
  signed __int32 v39; // eax
  struct ID2D1GeometrySink *v40; // rcx
  struct ID2D1GeometrySink *v41; // rcx
  struct ID2D1GeometrySink *v42; // [rsp+38h] [rbp-49h] BYREF
  struct ID2D1Geometry *v43; // [rsp+40h] [rbp-41h] BYREF
  struct ID2D1Geometry *v44; // [rsp+48h] [rbp-39h] BYREF
  __int64 v45; // [rsp+50h] [rbp-31h] BYREF
  __int128 v46; // [rsp+58h] [rbp-29h] BYREF
  unsigned __int64 v47; // [rsp+68h] [rbp-19h]
  __int128 v48; // [rsp+70h] [rbp-11h] BYREF
  unsigned __int64 v49; // [rsp+80h] [rbp-1h]
  __m128i si128; // [rsp+88h] [rbp+7h] BYREF
  __int64 v51; // [rsp+98h] [rbp+17h]

  v3 = *((_QWORD *)this + 2);
  v4 = 0LL;
  v5 = 0;
  v7 = *(__int64 **)(v3 + 40);
  v43 = 0LL;
  if ( std::_Atomic_storage<ID2D1PathGeometry *,8>::load(v3 + 56) && v7 == *(__int64 **)(v3 + 40) )
  {
    v10 = (struct ID2D1Geometry *)std::_Atomic_storage<ID2D1PathGeometry *,8>::load(v9);
    v11 = v10;
    if ( v43 != v10 )
    {
      if ( v10 )
      {
        (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v10 + 8LL))(v10);
      }
      v43 = v11;
    }
LABEL_7:
    v12 = v43;
    v43 = 0LL;
    goto LABEL_8;
  }
  v16 = *v7;
  v42 = 0LL;
  v17 = *(__int64 (__fastcall **)(__int64 *, struct ID2D1Geometry **))(v16 + 80);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v43);
  v18 = v17(v7, &v43);
  v5 = v18;
  if ( v18 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x85u, 0LL);
    v12 = 0LL;
  }
  else
  {
    v19 = v43;
    v20 = *(__int64 (__fastcall **)(struct ID2D1Geometry *, struct ID2D1GeometrySink **))(*(_QWORD *)v43 + 136LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v42);
    v21 = v20(v19, &v42);
    v5 = v21;
    if ( v21 < 0 )
    {
      v4 = 0LL;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x86u, 0LL);
    }
    else
    {
      v22 = CPathData::PushIntoSink((CPathData *)v3, v42);
      v5 = v22;
      if ( v22 < 0 )
      {
        v4 = 0LL;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x88u, 0LL);
      }
      else
      {
        v23 = (*(__int64 (__fastcall **)(struct ID2D1GeometrySink *))(*(_QWORD *)v42 + 72LL))(v42);
        v5 = v23;
        if ( v23 >= 0 )
        {
          if ( v7 == *(__int64 **)(v3 + 40) )
          {
            v24 = v3 + 56;
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 56), (signed __int64)v43, 0LL) )
            {
              v32 = std::_Atomic_storage<ID2D1PathGeometry *,8>::load(v24);
              Microsoft::WRL::ComPtr<CBaseExpression>::operator=((__int64 *)&v43, v32);
            }
            else
            {
              v25 = std::_Atomic_storage<ID2D1PathGeometry *,8>::load(v24);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
            }
          }
          v26 = v42;
          v4 = 0LL;
          if ( v42 )
          {
            v42 = 0LL;
            (*(void (__fastcall **)(struct ID2D1GeometrySink *))(*(_QWORD *)v26 + 16LL))(v26);
          }
          goto LABEL_7;
        }
        v4 = 0LL;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x8Au, 0LL);
      }
    }
    v27 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      (*(void (__fastcall **)(struct ID2D1GeometrySink *))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v12 = 0LL;
  }
LABEL_8:
  v13 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x1Au, 0LL);
    goto LABEL_19;
  }
  v43 = 0LL;
  v5 = 0;
  if ( v12 )
  {
    if ( a2 )
    {
      if ( CMILMatrix::Is2DAffine<1>((__int64)a2, 1) )
      {
        v44 = v12;
        Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)&v44);
        v33 = *((_DWORD *)a2 + 1);
        v34 = *(int (__fastcall ***)(struct ID2D1Geometry *, GUID *, struct ID2D1GeometrySink **))v12;
        LODWORD(v48) = *(_DWORD *)a2;
        *(_QWORD *)((char *)&v48 + 4) = __PAIR64__(*((_DWORD *)a2 + 4), v33);
        v35 = *v34;
        v36 = *((_DWORD *)a2 + 12);
        HIDWORD(v48) = *((_DWORD *)a2 + 5);
        v49 = __PAIR64__(*((_DWORD *)a2 + 13), v36);
        v42 = 0LL;
        if ( v35(v12, &GUID_2cd906bb_12e2_11dc_9fed_001143a055f9, &v42) >= 0 )
        {
          v37 = v42;
          v38 = *(void (__fastcall **)(struct ID2D1GeometrySink *, struct ID2D1Geometry **))(*(_QWORD *)v42 + 136LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v44);
          v38(v37, &v44);
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          v51 = 0LL;
          (*(void (__fastcall **)(struct ID2D1GeometrySink *, __m128i *))(*(_QWORD *)v42 + 144LL))(v42, &si128);
          D2D1::Matrix3x2F::SetProduct(
            (D2D1::Matrix3x2F *)&v46,
            (const struct D2D1::Matrix3x2F *)&si128,
            (const struct D2D1::Matrix3x2F *)&v48);
          v48 = v46;
          v49 = v47;
        }
        v45 = 0LL;
        v39 = (*(__int64 (__fastcall **)(_QWORD, struct ID2D1Geometry *, __int128 *, __int64 *))(*g_DeviceManager + 72LL))(
                g_DeviceManager,
                v44,
                &v48,
                &v45);
        v5 = v39;
        if ( v39 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x2Eu, 0LL);
          v41 = v42;
          if ( v42 )
          {
            v42 = 0LL;
            (*(void (__fastcall **)(struct ID2D1GeometrySink *))(*(_QWORD *)v41 + 16LL))(v41);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v44);
          goto LABEL_15;
        }
        Microsoft::WRL::ComPtr<CScrollScaleKeyframeAnimation>::Attach((__int64 *)&v43, v45);
        v40 = v42;
        if ( v42 )
        {
          v42 = 0LL;
          (*(void (__fastcall **)(struct ID2D1GeometrySink *))(*(_QWORD *)v40 + 16LL))(v40);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v44);
        v4 = v43;
      }
      else
      {
        v28 = (CTransformedGeometryHelper *)operator new(0x40uLL);
        v29 = v28;
        if ( v28 )
        {
          CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>::CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>((__int64)v28);
          *((_QWORD *)v29 + 2) = a2;
          v30 = (void (__fastcall *)(CTransformedGeometryHelper *))*(&CTransformedGeometryHelper::`vftable' + 1);
          *(_QWORD *)v29 = &CTransformedGeometryHelper::`vftable';
          *((_QWORD *)v29 + 3) = 0LL;
          *((_QWORD *)v29 + 4) = 0LL;
          *((_QWORD *)v29 + 5) = 0LL;
          *((_QWORD *)v29 + 6) = 0LL;
          *((_QWORD *)v29 + 7) = 0LL;
          v30(v29);
        }
        else
        {
          v29 = 0LL;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v43);
        D2DGeometry = CTransformedGeometryHelper::GetD2DGeometry(v29, v12, &v43);
        v5 = D2DGeometry;
        if ( D2DGeometry < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D2DGeometry, 0x36u, 0LL);
          if ( v29 )
          {
            (*(void (__fastcall **)(CTransformedGeometryHelper *))(*(_QWORD *)v29 + 16LL))(v29);
          }
          v4 = v43;
          goto LABEL_15;
        }
        if ( v29 )
        {
          (*(void (__fastcall **)(CTransformedGeometryHelper *))(*(_QWORD *)v29 + 16LL))(v29);
        }
        v4 = v43;
      }
    }
    else
    {
      (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v12 + 8LL))(v12);
      v4 = v12;
    }
  }
  v14 = v4;
  v4 = 0LL;
  *a3 = v14;
LABEL_15:
  if ( v4 )
  {
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x1Cu, 0LL);
  }
LABEL_19:
  if ( v12 )
  {
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v5;
}
