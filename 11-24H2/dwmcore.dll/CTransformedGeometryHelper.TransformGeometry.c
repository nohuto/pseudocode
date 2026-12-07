/*
 * XREFs of ?TransformGeometry@CTransformedGeometryHelper@@SAJPEBVCMILMatrix@@PEAUID2D1Geometry@@PEAPEAU3@@Z
 * Callers:
 *     ?GetD2DGeometry@CComplexShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 * Callees:
 *     ??$Is2DAffine@$00@CMILMatrix@@AEBA_N_N@Z
 *     ??0CTransformedGeometryHelper@@AEAA@PEBVCMILMatrix@@@Z
 *     ??1?$com_ptr_t@UIHolographicFrameProcessor@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Attach@?$ComPtr@VCManipulation@@@WRL@Microsoft@@QEAAXPEAVCManipulation@@@Z
 *     ?GetD2DGeometry@CTransformedGeometryHelper@@AEAAJPEBUID2D1Geometry@@PEAPEAU2@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTransformedGeometryHelper::TransformGeometry(
        const struct CMILMatrix *a1,
        struct ID2D1Geometry *a2,
        struct ID2D1Geometry **a3)
{
  CTransformedGeometryHelper *v3; // rdi
  unsigned __int32 v4; // r15d
  struct ID2D1Geometry *v8; // rax
  CTransformedGeometryHelper *v10; // rax
  CTransformedGeometryHelper *v11; // rax
  signed __int32 D2DGeometry; // eax
  unsigned int v13; // xmm1_4
  int (__fastcall **v14)(struct ID2D1Geometry *, GUID *, __int64 *); // rax
  int (__fastcall *v15)(struct ID2D1Geometry *, GUID *, __int64 *); // rax
  unsigned int v16; // xmm0_4
  __int64 v17; // rbx
  void (__fastcall *v18)(__int64, struct ID2D1Geometry **); // rsi
  signed __int32 v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  struct ID2D1Geometry *v22; // [rsp+30h] [rbp-39h] BYREF
  __int64 v23; // [rsp+38h] [rbp-31h] BYREF
  struct ID2D1Geometry *v24; // [rsp+40h] [rbp-29h] BYREF
  __int64 v25; // [rsp+48h] [rbp-21h] BYREF
  __int128 v26; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int64 v27; // [rsp+60h] [rbp-9h]
  __int128 v28; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int64 v29; // [rsp+78h] [rbp+Fh]
  __int128 v30; // [rsp+80h] [rbp+17h] BYREF
  __int64 v31; // [rsp+90h] [rbp+27h]

  v3 = 0LL;
  v4 = 0;
  v22 = 0LL;
  if ( !a2 )
  {
    goto LABEL_4;
  }
  if ( !a1 )
  {
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)a2 + 8LL))(a2);
    v3 = a2;
LABEL_4:
    v8 = v3;
    v3 = 0LL;
    *a3 = v8;
    goto LABEL_5;
  }
  if ( CMILMatrix::Is2DAffine<1>((__int64)a1, 1) )
  {
    v24 = a2;
    wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)&v24);
    v13 = *((_DWORD *)a1 + 1);
    v14 = *(int (__fastcall ***)(struct ID2D1Geometry *, GUID *, __int64 *))a2;
    LODWORD(v28) = *(_DWORD *)a1;
    *(_QWORD *)((char *)&v28 + 4) = __PAIR64__(*((_DWORD *)a1 + 4), v13);
    v15 = *v14;
    v16 = *((_DWORD *)a1 + 12);
    HIDWORD(v28) = *((_DWORD *)a1 + 5);
    v29 = __PAIR64__(*((_DWORD *)a1 + 13), v16);
    v23 = 0LL;
    if ( v15(a2, &GUID_2cd906bb_12e2_11dc_9fed_001143a055f9, &v23) >= 0 )
    {
      v17 = v23;
      v18 = *(void (__fastcall **)(__int64, struct ID2D1Geometry **))(*(_QWORD *)v23 + 136LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
      v18(v17, &v24);
      v30 = *(_OWORD *)&_xmm;
      v31 = 0LL;
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v23 + 144LL))(v23, &v30);
      D2D1::Matrix3x2F::SetProduct(
        (D2D1::Matrix3x2F *)&v26,
        (const struct D2D1::Matrix3x2F *)&v30,
        (const struct D2D1::Matrix3x2F *)&v28);
      v28 = v26;
      v29 = v27;
    }
    v25 = 0LL;
    v19 = (*(__int64 (__fastcall **)(__int64, struct ID2D1Geometry *, __int128 *, __int64 *))(*(_QWORD *)g_DeviceManager
                                                                                            + 72LL))(
            g_DeviceManager,
            v24,
            &v28,
            &v25);
    v4 = v19;
    if ( v19 >= 0 )
    {
      Microsoft::WRL::ComPtr<CManipulation>::Attach((__int64 *)&v22, v25);
      v20 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
      v3 = v22;
      goto LABEL_4;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x2Eu, 0LL);
    v21 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
  }
  else
  {
    v10 = (CTransformedGeometryHelper *)operator new(0x40uLL);
    if ( v10 )
    {
      v11 = CTransformedGeometryHelper::CTransformedGeometryHelper(v10, a1);
      v3 = v11;
      if ( v11 )
      {
        (*(void (__fastcall **)(CTransformedGeometryHelper *))(*(_QWORD *)v11 + 8LL))(v11);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
    D2DGeometry = CTransformedGeometryHelper::GetD2DGeometry(v3, a2, &v22);
    v4 = D2DGeometry;
    if ( D2DGeometry >= 0 )
    {
      if ( v3 )
      {
        (*(void (__fastcall **)(CTransformedGeometryHelper *))(*(_QWORD *)v3 + 16LL))(v3);
      }
      v3 = v22;
      goto LABEL_4;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D2DGeometry, 0x36u, 0LL);
    if ( v3 )
    {
      (*(void (__fastcall **)(CTransformedGeometryHelper *))(*(_QWORD *)v3 + 16LL))(v3);
    }
    v3 = v22;
  }
LABEL_5:
  if ( v3 )
  {
    (*(void (__fastcall **)(CTransformedGeometryHelper *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v4;
}
