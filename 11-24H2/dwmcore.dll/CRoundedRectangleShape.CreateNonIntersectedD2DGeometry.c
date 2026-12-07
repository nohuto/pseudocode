/*
 * XREFs of ?CreateNonIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAJPEAPEAUID2D1Geometry@@@Z
 * Callers:
 *     ?GetD2DGeometry@CRoundedRectangleShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 * Callees:
 *     ?AddNonIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAXPEAUID2D1GeometrySink@@@Z
 *     ?CreateRectangleGeometry@CD2DFactory@@QEAAJAEBUD2D_RECT_F@@PEAPEAUID2D1RectangleGeometry@@@Z
 *     ?GetBaseRect@CRoundedRectangleGeometryData@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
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
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  CResource *v13; // rax
  CResource *v14; // rcx
  struct ID2D1RectangleGeometry *v15; // rdx
  void (*v16)(void); // rax
  struct ID2D1RectangleGeometry *v18; // rcx
  float v19; // xmm2_4
  float v20; // xmm1_4
  float v21; // xmm0_4
  float v22; // xmm3_4
  signed __int32 v23; // eax
  const struct D2D_RECT_F *BaseRect; // rax
  CD2DFactory *v25; // rcx
  signed __int32 v26; // eax
  struct ID2D1RectangleGeometry *v27; // [rsp+30h] [rbp-20h] BYREF
  CResource *v28; // [rsp+38h] [rbp-18h] BYREF
  int v29; // [rsp+40h] [rbp-10h]
  int v30; // [rsp+44h] [rbp-Ch]

  v2 = *((_QWORD *)this + 2);
  v5 = 0;
  if ( *(float *)(v2 + 64) <= 0.0 )
  {
    if ( CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(v2 + 16)) )
    {
      CRoundedRectangleGeometryData::IsEllipse(v6);
      if ( v9 )
      {
        v19 = *(float *)(v7 + 4);
        v20 = *(float *)v7;
        if ( *(_BYTE *)(v7 + 52) )
        {
          v21 = v20 + *(float *)(v7 + 8);
          v22 = v19 + *(float *)(v7 + 12);
        }
        else
        {
          v21 = *(float *)(v7 + 8);
          v22 = *(float *)(v7 + 12);
        }
        *(float *)&v28 = (float)(v20 + v21) * 0.5;
        *((float *)&v28 + 1) = (float)(v19 + v22) * 0.5;
        v29 = *(_DWORD *)(v8 + 32);
        v30 = *(_DWORD *)(v8 + 36);
        v27 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
        v23 = (*(__int64 (__fastcall **)(__int64, CResource **, struct ID2D1RectangleGeometry **))(*(_QWORD *)g_DeviceManager
                                                                                                 + 56LL))(
                g_DeviceManager,
                &v28,
                &v27);
        v5 = v23;
        if ( v23 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x17Cu, 0LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
          return v5;
        }
        *a2 = v27;
      }
    }
    else
    {
      v27 = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
      BaseRect = (const struct D2D_RECT_F *)CRoundedRectangleGeometryData::GetBaseRect(
                                              *((_QWORD *)this + 2) + 16LL,
                                              (__int64)&v28);
      v26 = CD2DFactory::CreateRectangleGeometry(v25, BaseRect, &v27);
      v5 = v26;
      if ( v26 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x16Du, 0LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
        return v5;
      }
      *a2 = v27;
      v27 = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
    }
  }
  if ( !*a2 )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v28);
    v10 = (*(__int64 (__fastcall **)(__int64, CResource **))(*(_QWORD *)g_DeviceManager + 80LL))(g_DeviceManager, &v28);
    v5 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x185u, 0LL);
    }
    else
    {
      v27 = 0LL;
      v11 = (*(__int64 (__fastcall **)(CResource *, struct ID2D1RectangleGeometry **))(*(_QWORD *)v28 + 136LL))(
              v28,
              &v27);
      v5 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x188u, 0LL);
        v18 = v27;
        if ( v27 )
        {
          v27 = 0LL;
          (*(void (__fastcall **)(struct ID2D1RectangleGeometry *))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
      else
      {
        CRoundedRectangleShape::AddNonIntersectedD2DGeometry(this, v27);
        v12 = (*(__int64 (__fastcall **)(struct ID2D1RectangleGeometry *))(*(_QWORD *)v27 + 72LL))(v27);
        v5 = v12;
        if ( v12 >= 0 )
        {
          v13 = v28;
          v14 = 0LL;
          v15 = v27;
          v28 = 0LL;
          *a2 = v13;
          if ( v15 )
          {
            v27 = 0LL;
            (*(void (__fastcall **)(struct ID2D1RectangleGeometry *))(*(_QWORD *)v15 + 16LL))(v15);
            v14 = v28;
          }
          if ( v14 )
          {
            v28 = 0LL;
            v16 = *(void (**)(void))(*(_QWORD *)v14 + 16LL);
            if ( (char *)v16 == (char *)CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease )
            {
              CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease(v14);
            }
            else if ( (char *)v16 == (char *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
            {
              CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v14);
            }
            else if ( (char *)v16 == (char *)CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease )
            {
              CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease(v14);
            }
            else
            {
              v16();
            }
          }
          return v5;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x18Au, 0LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
      }
    }
    Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v28);
  }
  return v5;
}
