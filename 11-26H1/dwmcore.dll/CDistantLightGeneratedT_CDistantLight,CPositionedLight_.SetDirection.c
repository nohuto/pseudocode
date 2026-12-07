/*
 * XREFs of ?SetDirection@?$CDistantLightGeneratedT@VCDistantLight@@VCPositionedLight@@@@QEAAJUD2D_VECTOR_3F@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@?$CDistantLightGeneratedT@VCDistantLight@@VCPositionedLight@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??9@YA_NAEBUD2D_VECTOR_3F@@0@Z
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?NormalizeVec3@CLight@@IEBAXAEBUD2D_VECTOR_3F@@PEAU2@@Z
 *     ?OnPropertyChanged@CPositionedLight@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CDistantLightGeneratedT<CDistantLight,CPositionedLight>::SetDirection(
        CPositionedLight *this,
        const struct D2D_VECTOR_3F *a2)
{
  __int64 v3; // rdx
  bool v4; // zf
  FLOAT z; // eax
  struct D2D_VECTOR_3F v7; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&v7.x = 0LL;
  v7.z = 0.0;
  CLight::NormalizeVec3(this, a2, &v7);
  if ( operator!=(&v7.x, (float *)this + 64) )
  {
    v4 = *((_QWORD *)this + 6) == 0LL;
    z = v7.z;
    *(_QWORD *)v3 = *(_QWORD *)&v7.x;
    *(FLOAT *)(v3 + 8) = z;
    if ( !v4 )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 5u);
    }
    CPositionedLight::OnPropertyChanged(this);
  }
  return 0LL;
}
