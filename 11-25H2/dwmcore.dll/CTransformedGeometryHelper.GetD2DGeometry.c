/*
 * XREFs of ?GetD2DGeometry@CTransformedGeometryHelper@@AEAAJPEBUID2D1Geometry@@PEAPEAU2@@Z
 * Callers:
 *     ?GetD2DGeometry@CPathSegmentsShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CPolygonShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CRoundedRectangleShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?TransformGeometry@CTransformedGeometryHelper@@SAJPEBVCMILMatrix@@PEAUID2D1Geometry@@PEAPEAU3@@Z
 * Callees:
 *     ??$ReleaseInterface@UIDXGIFactory7@@@@YAXAEAPEAUIDXGIFactory7@@@Z
 *     ?FlattenGeometry@CTransformedGeometryHelper@@AEAAJPEBUID2D1Geometry@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTransformedGeometryHelper::GetD2DGeometry(
        CTransformedGeometryHelper *this,
        const struct ID2D1Geometry *a2,
        struct ID2D1Geometry **a3)
{
  _QWORD *v6; // rsi
  signed __int32 v7; // eax
  unsigned __int32 v8; // ebx
  __int64 *v9; // rdi
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  signed __int32 v12; // eax

  v6 = (_QWORD *)((char *)this + 24);
  v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)g_DeviceManager + 80LL))(
         g_DeviceManager,
         (char *)this + 24);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0xC8u, 0LL);
    v9 = (__int64 *)((char *)this + 32);
  }
  else
  {
    v9 = (__int64 *)((char *)this + 32);
    v10 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v6 + 136LL))(*v6, (char *)this + 32);
    v8 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xCAu, 0LL);
    }
    else
    {
      v11 = CTransformedGeometryHelper::FlattenGeometry(this, a2);
      v8 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0xCCu, 0LL);
      }
      else
      {
        v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v9 + 72LL))(*v9);
        v8 = v12;
        if ( v12 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0xCEu, 0LL);
        }
        else
        {
          *a3 = (struct ID2D1Geometry *)*v6;
          *v6 = 0LL;
        }
      }
    }
  }
  ReleaseInterface<IDXGIFactory7>((__int64 *)this + 3);
  ReleaseInterface<IDXGIFactory7>(v9);
  return v8;
}
