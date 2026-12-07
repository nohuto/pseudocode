/*
 * XREFs of ?Initialize@CSecondarySysmemBitmap@@IEAAJXZ
 * Callers:
 *     ?Create@CSecondarySysmemBitmap@@SAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@PEAPEAV1@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?HrCalcDWordAlignedScanlineStride@@YAJIW4DXGI_FORMAT@@PEAI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetRectangle@CRegion@@QEAAXAEBUMilRectU@@@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CSecondarySysmemBitmap::Initialize(CSecondarySysmemBitmap *this)
{
  signed __int32 v2; // eax
  unsigned int *v3; // r8
  unsigned int v4; // edi
  unsigned __int64 v6; // rdx
  size_t v7; // rcx
  void *v8; // rax
  void *v9; // rcx

  v2 = HrCalcDWordAlignedScanlineStride(*((unsigned int *)this + 28), *((_DWORD *)this + 31), (unsigned int *)this + 30);
  v4 = v2;
  if ( v2 >= 0 )
  {
    v6 = *v3 * (unsigned __int64)*((unsigned int *)this + 29);
    v7 = 0xFFFFFFFFLL;
    if ( v6 <= 0xFFFFFFFF )
    {
      v7 = (unsigned int)v6;
    }
    *((_DWORD *)this + 36) = v7;
    v8 = MIDL_user_allocate(v7);
    v9 = (void *)*((_QWORD *)this + 17);
    *((_QWORD *)this + 17) = v8;
    if ( v9 )
    {
      operator delete(v9);
    }
    if ( *((_QWORD *)this + 17) )
    {
      CRegion::SetRectangle(
        (CSecondarySysmemBitmap *)((char *)this + 40),
        (CSecondarySysmemBitmap *)((char *)this + 24));
    }
    else
    {
      v4 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2Fu, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0x29u, 0LL);
  }
  return v4;
}
