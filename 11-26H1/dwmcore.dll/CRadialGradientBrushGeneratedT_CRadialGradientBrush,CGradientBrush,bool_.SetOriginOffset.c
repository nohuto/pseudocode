/*
 * XREFs of ?SetOriginOffset@?$CRadialGradientBrushGeneratedT@VCRadialGradientBrush@@VCGradientBrush@@_N@@QEAAJUD2D_VECTOR_2F@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@?$CRadialGradientBrushGeneratedT@VCRadialGradientBrush@@VCGradientBrush@@_N@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??9@YA_NAEBUD2D_VECTOR_2F@@0@Z
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?IsCenteredGradient@CRadialGradientBrush@@AEBA_NXZ
 *     ?NotifyOnChanged@CGradientBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?reset@?$com_ptr_t@VCRadialGradientEffect@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall CRadialGradientBrushGeneratedT<CRadialGradientBrush,CGradientBrush,bool>::SetOriginOffset(
        CRadialGradientBrush *this,
        __int64 a2)
{
  _QWORD *v3; // rdx
  bool v4; // zf
  unsigned int v5; // edx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a2;
  if ( operator!=((float *)&v8, (float *)this + 66) )
  {
    v4 = *((_QWORD *)this + 6) == 0LL;
    *v3 = a2;
    if ( !v4 )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 7u);
    }
    if ( *((_BYTE *)this + 280) == CRadialGradientBrush::IsCenteredGradient(this) )
    {
      v5 = 6;
    }
    else
    {
      wil::com_ptr_t<CRadialGradientEffect,wil::err_returncode_policy>::reset((__int64 *)this + 34);
      v5 = 14;
    }
    CGradientBrush::NotifyOnChanged((__int64)this, v5, 0LL);
    *((_BYTE *)this + 280) = CRadialGradientBrush::IsCenteredGradient(this);
  }
  return 0LL;
}
