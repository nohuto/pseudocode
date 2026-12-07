/*
 * XREFs of ?Create@CColorKeyBitmapRealization@@SAJPEAVIBitmapRealization@@AEBVCColorKey@@PEAPEAV2@@Z
 * Callers:
 *     ?CreateSectionBitmap@CGdiSpriteBitmap@@AEAAJPEAXII@Z
 *     ?CreateSectionBitmapSubRects@CGdiSpriteBitmap@@AEAAJII@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Initialize@CColorKeyBitmapRealization@@IEAAJPEAVIBitmapRealization@@AEBVCColorKey@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memset_0
 */

__int64 __fastcall CColorKeyBitmapRealization::Create(
        struct IBitmapRealization *a1,
        const struct CColorKey *a2,
        struct IBitmapRealization **a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  signed __int32 v8; // eax
  unsigned int v9; // edi

  *a3 = 0LL;
  v6 = operator new(0x68uLL);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x68uLL);
    v7[7] = 0LL;
    v7[8] = 0LL;
    *v7 = &CColorKeyBitmapRealization::`vftable'{for `CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>'};
    v7[2] = &CGDISectionBitmapRealization::`vftable'{for `IDeviceResourceNotify'};
    v7[10] = &CColorKeyBitmapRealization::`vftable'{for `IGDIBitmapRealization'};
    v7[11] = &CColorKeyBitmapRealization::`vftable'{for `IPixelColor'};
    *((_BYTE *)v7 + 72) = 0;
    v7[12] = 0LL;
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v7 + 1));
    v8 = CColorKeyBitmapRealization::Initialize((CColorKeyBitmapRealization *)v7, a1, a2);
    v9 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x19u, 0LL);
      CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease((CDxHandleBitmapRealization *)v7);
    }
    else
    {
      *a3 = (struct IBitmapRealization *)((unsigned __int64)(v7 + 10) & -(__int64)(v7 != 0LL));
    }
  }
  else
  {
    v9 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x17u, 0LL);
  }
  return v9;
}
