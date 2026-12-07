/*
 * XREFs of ?UpdateDecodeBitmap@CDxHandleAdvancedDirectFlipBitmapRealization@@IEAAJXZ
 * Callers:
 *     ?GetD2DBitmap@CDxHandleAdvancedDirectFlipBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetDeviceTexture@CDxHandleAdvancedDirectFlipBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ??0CRegion@@QEAA@AEBUMilRectU@@@Z
 *     ?CopyRegion@CDecodeBitmap@@QEAAJAEBVCRegion@@PEAUID3D11Texture2D@@I@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetBoundingRect@CRegion@FastRegion@@QEBA_NAEAUtagRECT@@@Z
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?IsValid@CRenderTargetBitmap@@UEBAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Subtract@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xddddd_EventWriteTransfer
 */

__int64 __fastcall CDxHandleAdvancedDirectFlipBitmapRealization::UpdateDecodeBitmap(
        CDxHandleAdvancedDirectFlipBitmapRealization *this)
{
  signed __int32 IsValid; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rax
  __int64 (__fastcall ****v5)(__int64, const struct _GUID *, void **); // rdi
  int v6; // ebx
  struct ID3D11Texture2D *v7; // rax
  signed __int32 v8; // eax
  int RectangleCount; // eax
  _DWORD v11[2]; // [rsp+48h] [rbp-29h] BYREF
  struct tagRECT v12; // [rsp+50h] [rbp-21h] BYREF
  int *v13[10]; // [rsp+68h] [rbp-9h] BYREF

  IsValid = CRenderTargetBitmap::IsValid((CRenderTargetBitmap *)(*((_QWORD *)this + 36) + 80LL));
  v3 = IsValid;
  if ( IsValid < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, IsValid, 0x114u, 0LL);
  }
  else if ( *((_BYTE *)this + 432) )
  {
    (*(void (__fastcall **)(char *, _DWORD *))(*((_QWORD *)this + 10) + 32LL))((char *)this + 80, v11);
    v12.left = 0;
    v12.top = 0;
    v12.right = v11[0];
    v12.bottom = v11[1];
    CRegion::CRegion((CRegion *)v13, (const struct MilRectU *)&v12);
    CRegion::Subtract(
      (const struct FastRegion::Internal::CRgnData **)v13,
      *((const struct FastRegion::Internal::CRgnData ***)this + 52));
    v4 = *((_QWORD *)this + 47);
    v5 = (__int64 (__fastcall ****)(__int64, const struct _GUID *, void **))*((_QWORD *)this + 36);
    v6 = *(_DWORD *)(v4 + 232);
    v7 = (struct ID3D11Texture2D *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v4 + 72) + 120LL))(v4 + 72);
    v8 = CDecodeBitmap::CopyRegion(v5, v13, v7, v6);
    v3 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x127u, 0LL);
    }
    else
    {
      *(_BYTE *)(*((_QWORD *)this + 36) + 136LL) = 1;
      *((_BYTE *)this + 432) = 0;
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
      {
        v12 = 0LL;
        FastRegion::CRegion::GetBoundingRect(v13, &v12);
        RectangleCount = FastRegion::CRegion::GetRectangleCount(v13);
        McTemplateU0xddddd_EventWriteTransfer(
          (unsigned int)v12.top,
          &EVTDESC_ADVANCED_DIRECTFLIP_RESTORECONTENT,
          *((unsigned int *)this + 24) | (unsigned __int64)((__int64)(int)HIDWORD(*((_QWORD *)this + 12)) << 32),
          RectangleCount,
          v12.left,
          v12.top,
          v12.right,
          v12.bottom);
      }
    }
    FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)v13);
  }
  return v3;
}
