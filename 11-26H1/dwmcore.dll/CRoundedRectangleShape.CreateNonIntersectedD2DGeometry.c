/*
 * XREFs of ?CreateNonIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAJPEAPEAUID2D1Geometry@@@Z
 * Callers:
 *     ?GetD2DGeometry@CRoundedRectangleShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 * Callees:
 *     ?AddNonIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAXPEAUID2D1GeometrySink@@@Z
 *     ?CreateRectangleGeometry@CD2DFactory@@QEAAJAEBUD2D_RECT_F@@PEAPEAUID2D1RectangleGeometry@@@Z
 *     ?GetBaseRect@CRoundedRectangleGeometryData@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEllipse@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRoundedRectangleShape::CreateNonIntersectedD2DGeometry(
        CRoundedRectangleShape *this,
        struct ID2D1Geometry **a2)
{
  __int64 v2; // r9
  unsigned __int32 v5; // ebx
  CRoundedRectangleGeometryData *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  char v9; // al
  signed __int32 v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, struct ID2D1RectangleGeometry **); // rdi
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  struct ID2D1Geometry *v15; // rax
  __int64 v16; // rcx
  struct ID2D1RectangleGeometry *v17; // rdx
  struct ID2D1RectangleGeometry *v18; // rcx
  __int64 v19; // rax
  float v21; // xmm3_4
  float v22; // xmm0_4
  float v23; // xmm1_4
  float v24; // xmm2_4
  signed __int32 v25; // eax
  const struct D2D_RECT_F *BaseRect; // rax
  CD2DFactory *v27; // rcx
  signed __int32 v28; // eax
  struct ID2D1RectangleGeometry *v29; // [rsp+30h] [rbp-20h] BYREF
  struct ID2D1Geometry *v30; // [rsp+38h] [rbp-18h] BYREF
  int v31; // [rsp+40h] [rbp-10h]
  int v32; // [rsp+44h] [rbp-Ch]

  v2 = *((_QWORD *)this + 2);
  v5 = 0;
  if ( *(float *)(v2 + 64) <= 0.0 )
  {
    if ( CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(v2 + 16)) )
    {
      CRoundedRectangleGeometryData::IsEllipse(v6);
      if ( v9 )
      {
        v21 = *(float *)(v7 + 4);
        v22 = *(float *)v7;
        if ( *(_BYTE *)(v7 + 52) )
        {
          v23 = v22 + *(float *)(v7 + 8);
          v24 = v21 + *(float *)(v7 + 12);
        }
        else
        {
          v23 = *(float *)(v7 + 8);
          v24 = *(float *)(v7 + 12);
        }
        *(float *)&v30 = (float)(v23 + v22) * 0.5;
        *((float *)&v30 + 1) = (float)(v24 + v21) * 0.5;
        v31 = *(_DWORD *)(v8 + 32);
        v32 = *(_DWORD *)(v8 + 36);
        v29 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v29);
        v25 = (*(__int64 (__fastcall **)(_QWORD, struct ID2D1Geometry **, struct ID2D1RectangleGeometry **))(*g_DeviceManager + 56LL))(
                g_DeviceManager,
                &v30,
                &v29);
        v5 = v25;
        if ( v25 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0x17Cu, 0LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v29);
          return v5;
        }
        *a2 = v29;
      }
    }
    else
    {
      v29 = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v29);
      BaseRect = (const struct D2D_RECT_F *)CRoundedRectangleGeometryData::GetBaseRect(
                                              *((_QWORD *)this + 2) + 16LL,
                                              (__int64)&v30);
      v28 = CD2DFactory::CreateRectangleGeometry(v27, BaseRect, &v29);
      v5 = v28;
      if ( v28 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x16Du, 0LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v29);
        return v5;
      }
      *a2 = v29;
      v29 = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v29);
    }
  }
  if ( !*a2 )
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v30);
    v10 = (*(__int64 (__fastcall **)(_QWORD, struct ID2D1Geometry **))(*g_DeviceManager + 80LL))(g_DeviceManager, &v30);
    v5 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x185u, 0LL);
    }
    else
    {
      v11 = (__int64)v30;
      v29 = 0LL;
      v12 = *(__int64 (__fastcall **)(__int64, struct ID2D1RectangleGeometry **))(*(_QWORD *)v30 + 136LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v29);
      v13 = v12(v11, &v29);
      v5 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x188u, 0LL);
        v18 = v29;
        if ( !v29 )
        {
          goto LABEL_11;
        }
        v29 = 0LL;
        v19 = *(_QWORD *)v18;
      }
      else
      {
        CRoundedRectangleShape::AddNonIntersectedD2DGeometry(this, v29);
        v14 = (*(__int64 (__fastcall **)(struct ID2D1RectangleGeometry *))(*(_QWORD *)v29 + 72LL))(v29);
        v5 = v14;
        if ( v14 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x18Au, 0LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v29);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v30);
          return v5;
        }
        v15 = v30;
        v16 = 0LL;
        v17 = v29;
        v30 = 0LL;
        *a2 = v15;
        if ( !v17 )
        {
          goto LABEL_12;
        }
        v29 = 0LL;
        v18 = v17;
        v19 = *(_QWORD *)v17;
      }
      (*(void (__fastcall **)(struct ID2D1RectangleGeometry *))(v19 + 16))(v18);
    }
LABEL_11:
    v16 = (__int64)v30;
LABEL_12:
    if ( v16 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  return v5;
}
