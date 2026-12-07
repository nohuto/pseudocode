/*
 * XREFs of ?GetD2DGeometry@CRoundedRectangleShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Is2DAffine@$00@CMILMatrix@@AEBA_N_N@Z
 *     ??0?$CMILCOMBaseT@UID2D1SimplifiedGeometrySink@@U1@VCMilObjectDeleter@@@@IEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Attach@?$ComPtr@VCScrollScaleKeyframeAnimation@@@WRL@Microsoft@@QEAAXPEAVCScrollScaleKeyframeAnimation@@@Z
 *     ?CreateIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAJPEAPEAUID2D1Geometry@@@Z
 *     ?CreateNonIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAJPEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CTransformedGeometryHelper@@AEAAJPEBUID2D1Geometry@@PEAPEAU2@@Z
 *     ?HasIntersectingCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRoundedRectangleShape::GetD2DGeometry(
        CRoundedRectangleShape *this,
        const struct CMILMatrix *a2,
        struct ID2D1Geometry **a3)
{
  __int64 v5; // rcx
  signed __int32 v7; // eax
  signed __int32 v8; // ebx
  DWORD v9; // esi
  struct ID2D1Geometry *v10; // rcx
  __int64 v11; // rax
  struct ID2D1Geometry *v12; // rdi
  const struct ID2D1Geometry *v13; // rbx
  struct ID2D1Geometry *v14; // rax
  struct ID2D1Geometry *v16; // rcx
  signed __int32 v17; // eax
  CTransformedGeometryHelper *v18; // rax
  CTransformedGeometryHelper *v19; // rdi
  void (__fastcall *v20)(CTransformedGeometryHelper *); // rax
  signed __int32 D2DGeometry; // eax
  unsigned int v22; // xmm1_4
  int (__fastcall **v23)(const struct ID2D1Geometry *, GUID *, __int64 *); // rax
  int (__fastcall *v24)(const struct ID2D1Geometry *, GUID *, __int64 *); // rax
  unsigned int v25; // xmm0_4
  __int64 v26; // rbx
  void (__fastcall *v27)(__int64, const struct ID2D1Geometry **); // rsi
  signed __int32 v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rcx
  struct ID2D1Geometry *v31; // [rsp+30h] [rbp-39h] BYREF
  __int64 v32; // [rsp+38h] [rbp-31h] BYREF
  const struct ID2D1Geometry *v33; // [rsp+40h] [rbp-29h] BYREF
  __int64 v34; // [rsp+48h] [rbp-21h] BYREF
  __int128 v35; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int64 v36; // [rsp+60h] [rbp-9h]
  __int128 v37; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int64 v38; // [rsp+78h] [rbp+Fh]
  __m128i si128; // [rsp+80h] [rbp+17h] BYREF
  __int64 v40; // [rsp+90h] [rbp+27h]

  v5 = *((_QWORD *)this + 2);
  if ( !*(_QWORD *)(v5 + 72) )
  {
    v31 = 0LL;
    if ( CRoundedRectangleGeometryData::HasIntersectingCorners((CRoundedRectangleGeometryData *)(v5 + 16)) )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
      v17 = CRoundedRectangleShape::CreateIntersectedD2DGeometry(this, &v31);
      v8 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0xD4u, 0LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
        v9 = v8;
        goto LABEL_21;
      }
    }
    else
    {
      v7 = CRoundedRectangleShape::CreateNonIntersectedD2DGeometry(this, &v31);
      v8 = v7;
      v9 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0xD8u, 0LL);
        v16 = v31;
        if ( v31 )
        {
          v31 = 0LL;
          (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v16 + 16LL))(v16);
          goto LABEL_21;
        }
LABEL_8:
        v9 = v8;
        if ( v8 >= 0 )
        {
          goto LABEL_9;
        }
LABEL_21:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xC3u, 0LL);
        return v9;
      }
    }
    if ( _InterlockedCompareExchange64(
           (volatile signed __int64 *)(*((_QWORD *)this + 2) + 72LL),
           (signed __int64)v31,
           0LL) )
    {
      v10 = v31;
    }
    else
    {
      v10 = 0LL;
    }
    if ( v10 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    goto LABEL_8;
  }
LABEL_9:
  v11 = *((_QWORD *)this + 2);
  v9 = 0;
  v12 = 0LL;
  v31 = 0LL;
  v13 = *(const struct ID2D1Geometry **)(v11 + 72);
  if ( v13 )
  {
    if ( a2 )
    {
      if ( CMILMatrix::Is2DAffine<1>((__int64)a2, 1) )
      {
        v33 = v13;
        Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)&v33);
        v22 = *((_DWORD *)a2 + 1);
        v23 = *(int (__fastcall ***)(const struct ID2D1Geometry *, GUID *, __int64 *))v13;
        LODWORD(v37) = *(_DWORD *)a2;
        *(_QWORD *)((char *)&v37 + 4) = __PAIR64__(*((_DWORD *)a2 + 4), v22);
        v24 = *v23;
        v25 = *((_DWORD *)a2 + 12);
        HIDWORD(v37) = *((_DWORD *)a2 + 5);
        v38 = __PAIR64__(*((_DWORD *)a2 + 13), v25);
        v32 = 0LL;
        if ( v24(v13, &GUID_2cd906bb_12e2_11dc_9fed_001143a055f9, &v32) >= 0 )
        {
          v26 = v32;
          v27 = *(void (__fastcall **)(__int64, const struct ID2D1Geometry **))(*(_QWORD *)v32 + 136LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v33);
          v27(v26, &v33);
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          v40 = 0LL;
          (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v32 + 144LL))(v32, &si128);
          D2D1::Matrix3x2F::SetProduct(
            (D2D1::Matrix3x2F *)&v35,
            (const struct D2D1::Matrix3x2F *)&si128,
            (const struct D2D1::Matrix3x2F *)&v37);
          v37 = v35;
          v38 = v36;
        }
        v34 = 0LL;
        v28 = (*(__int64 (__fastcall **)(_QWORD, const struct ID2D1Geometry *, __int128 *, __int64 *))(*g_DeviceManager + 72LL))(
                g_DeviceManager,
                v33,
                &v37,
                &v34);
        v9 = v28;
        if ( v28 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x2Eu, 0LL);
          v30 = v32;
          if ( v32 )
          {
            v32 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v33);
          goto LABEL_13;
        }
        Microsoft::WRL::ComPtr<CScrollScaleKeyframeAnimation>::Attach((__int64 *)&v31, v34);
        v29 = v32;
        if ( v32 )
        {
          v32 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v33);
        v12 = v31;
      }
      else
      {
        v18 = (CTransformedGeometryHelper *)operator new(0x40uLL);
        v19 = v18;
        if ( v18 )
        {
          CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>::CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>((__int64)v18);
          *((_QWORD *)v19 + 2) = a2;
          v20 = (void (__fastcall *)(CTransformedGeometryHelper *))*(&CTransformedGeometryHelper::`vftable' + 1);
          *(_QWORD *)v19 = &CTransformedGeometryHelper::`vftable';
          *((_QWORD *)v19 + 3) = 0LL;
          *((_QWORD *)v19 + 4) = 0LL;
          *((_QWORD *)v19 + 5) = 0LL;
          *((_QWORD *)v19 + 6) = 0LL;
          *((_QWORD *)v19 + 7) = 0LL;
          v20(v19);
        }
        else
        {
          v19 = 0LL;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
        D2DGeometry = CTransformedGeometryHelper::GetD2DGeometry(v19, v13, &v31);
        v9 = D2DGeometry;
        if ( D2DGeometry < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D2DGeometry, 0x36u, 0LL);
          if ( v19 )
          {
            (*(void (__fastcall **)(CTransformedGeometryHelper *))(*(_QWORD *)v19 + 16LL))(v19);
          }
          v12 = v31;
          goto LABEL_13;
        }
        if ( v19 )
        {
          (*(void (__fastcall **)(CTransformedGeometryHelper *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        v12 = v31;
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 8LL))(*(_QWORD *)(v11 + 72));
      v12 = v13;
    }
  }
  v14 = v12;
  v12 = 0LL;
  *a3 = v14;
LABEL_13:
  if ( v12 )
  {
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( (v9 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xC4u, 0LL);
  }
  return v9;
}
