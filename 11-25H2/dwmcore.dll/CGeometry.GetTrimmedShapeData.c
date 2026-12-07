/*
 * XREFs of ?GetTrimmedShapeData@CGeometry@@AEBAJAEBVCShapePtr@@PEAV2@@Z
 * Callers:
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 * Callees:
 *     ??0CTrimPathOperation@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicFrameProcessor@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ
 *     ?GetSimplifiedPathData@CShape@@QEBAJPEAPEAVCPathData@@@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@?$CMILCOMBaseT@UID2D1GeometrySink@@U1@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CGeometry::GetTrimmedShapeData(CGeometry *this, CShape **a2, CRectanglesShape **a3)
{
  CPathData *v4; // rdi
  CPathData *v5; // rbx
  unsigned int v8; // r14d
  CShape *v9; // rsi
  signed __int32 SimplifiedPathData; // eax
  signed __int32 v11; // eax
  __int64 *v12; // rax
  CRectanglesShape *v13; // rsi
  __int64 (__fastcall *v14)(CPathData *); // rax
  __int64 (__fastcall *v15)(CPathData *); // rax
  struct CPathData *v17; // [rsp+30h] [rbp-D0h] BYREF
  struct CPathData *v18; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v19[400]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  v8 = 0;
  CTrimPathOperation::CTrimPathOperation((CTrimPathOperation *)v19);
  v9 = *a2;
  if ( v9 )
  {
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v18);
    SimplifiedPathData = CShape::GetSimplifiedPathData(v9, &v18);
    v8 = SimplifiedPathData;
    if ( SimplifiedPathData < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, SimplifiedPathData, 0x132u, 0LL);
      v4 = v18;
    }
    else
    {
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v17);
      v4 = v18;
      v11 = CTrimPathOperation::Trim(
              (CTrimPathOperation *)v19,
              v18,
              *((float *)this + 30),
              *((float *)this + 31),
              *((float *)this + 32),
              &v17);
      v8 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x133u, 0LL);
      }
      else
      {
        v12 = (__int64 *)MIDL_user_allocate(0x18uLL);
        v13 = (CRectanglesShape *)v12;
        if ( v12 )
        {
          v12[1] = 0LL;
          v5 = v17;
          *v12 = (__int64)&CPathSegmentsShape::`vftable';
          v12[2] = (__int64)v5;
          wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>(v12 + 2);
          CShapePtr::~CShapePtr(a3);
          *a3 = v13;
          *((_BYTE *)a3 + 8) = 1;
          goto LABEL_6;
        }
        v8 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x136u, 0LL);
      }
      v5 = v17;
    }
  }
LABEL_6:
  std::vector<unsigned char>::_Tidy((__int64)v19);
  if ( v5 )
  {
    v14 = *(__int64 (__fastcall **)(CPathData *))(*(_QWORD *)v5 + 16LL);
    if ( v14 == CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
    {
      CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release(v5);
    }
    else
    {
      v14(v5);
    }
  }
  if ( v4 )
  {
    v15 = *(__int64 (__fastcall **)(CPathData *))(*(_QWORD *)v4 + 16LL);
    if ( v15 == CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
    {
      CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release(v4);
    }
    else
    {
      v15(v4);
    }
  }
  return v8;
}
