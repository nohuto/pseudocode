/*
 * XREFs of ?GetCurrentRenderingRealization@CGdiSpriteBitmap@@UEAAJPEAPEAVIBitmapRealization@@@Z
 * Callers:
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 * Callees:
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     ?CreateDeviceBitmap@CGdiSpriteBitmap@@AEAAJPEAXU_LUID@@II@Z
 *     ?CreateSectionBitmap@CGdiSpriteBitmap@@AEAAJPEAXII@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnMarginsChanged@CGdiSpriteBitmap@@QEAAXXZ
 *     ?RegisterForSignaling@CGdiSpriteBitmap@@AEAAJXZ
 *     ?ReleaseBitmapResources@CGdiSpriteBitmap@@AEAAXXZ
 *     ?UnRegisterWithSurfaceManager@CGdiSpriteBitmap@@AEAAXXZ
 *     ?UpdatePixelFormat@CGdiSpriteBitmap@@AEAAXW4DXGI_FORMAT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGdiSpriteBitmap::GetCurrentRenderingRealization(
        CGdiSpriteBitmap *this,
        struct IBitmapRealization **a2)
{
  signed __int32 DeviceBitmap; // ebx
  int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // r15d
  UINT32 v9; // r12d
  void *v10; // rbx
  signed __int32 SectionBitmap; // eax
  signed __int32 v12; // eax
  struct IBitmapRealization *v13; // rcx
  void (*v14)(void); // rax
  struct _LUID v16; // rbx
  void *v17; // rsi
  int v18; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v19[4]; // [rsp+34h] [rbp-54h]
  _DWORD v20[7]; // [rsp+44h] [rbp-44h] BYREF

  *a2 = 0LL;
  if ( !*((_QWORD *)this + 43) )
  {
    DeviceBitmap = 0;
    v5 = *((_DWORD *)this + 8);
    CGdiSpriteBitmap::ReleaseBitmapResources((CGdiSpriteBitmap *)((char *)this - 104));
    v6 = *((_QWORD *)this + 3);
    v18 = 0;
    *(_OWORD *)v19 = 0LL;
    v7 = *(_QWORD *)(v6 + 24);
    memset(v20, 0, sizeof(v20));
    if ( !(unsigned int)DwmGetSurfaceData(v7, (__int64)&v18) )
    {
      GetLastError();
      goto LABEL_7;
    }
    v8 = v19[0];
    v9 = v19[1];
    if ( v18 == 1 )
    {
      v10 = *(void **)&v20[5];
      *((_DWORD *)this + 84) = v19[3];
      CGdiSpriteBitmap::UpdatePixelFormat((CGdiSpriteBitmap *)((char *)this - 104), v5);
      CGdiSpriteBitmap::UnRegisterWithSurfaceManager((CGdiSpriteBitmap *)((char *)this - 104));
      SectionBitmap = CGdiSpriteBitmap::CreateSectionBitmap((CGdiSpriteBitmap *)((char *)this - 104), v10, v8, v9);
      DeviceBitmap = SectionBitmap;
      if ( SectionBitmap < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, SectionBitmap, 0xB5u, 0LL);
        goto LABEL_20;
      }
    }
    else
    {
      if ( v18 != 2 )
      {
        goto LABEL_7;
      }
      v17 = *(void **)&v20[5];
      v16 = *(struct _LUID *)&v20[3];
      *((_DWORD *)this + 84) = v19[3];
      CGdiSpriteBitmap::UpdatePixelFormat((CGdiSpriteBitmap *)((char *)this - 104), 87);
      DeviceBitmap = CGdiSpriteBitmap::CreateDeviceBitmap((CGdiSpriteBitmap *)((char *)this - 104), v17, v16, v8, v9);
    }
    if ( !*((_QWORD *)this + 43)
      || (v12 = CGdiSpriteBitmap::RegisterForSignaling((CGdiSpriteBitmap *)((char *)this - 104)),
          DeviceBitmap = v12,
          v12 >= 0) )
    {
LABEL_7:
      CGdiSpriteBitmap::OnMarginsChanged((CGdiSpriteBitmap *)((char *)this - 104));
      if ( DeviceBitmap >= 0 )
      {
        goto LABEL_9;
      }
      goto LABEL_8;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0xCDu, 0LL);
LABEL_20:
    CGdiSpriteBitmap::OnMarginsChanged((CGdiSpriteBitmap *)((char *)this - 104));
LABEL_8:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DeviceBitmap, 0xC7u, 0LL);
  }
LABEL_9:
  if ( !*((_QWORD *)this + 43) )
  {
    return 2291674884LL;
  }
  v13 = (struct IBitmapRealization *)*((_QWORD *)this + 43);
  *a2 = v13;
  v14 = *(void (**)(void))(*(_QWORD *)v13 + 8LL);
  if ( (char *)v14 == (char *)CGDISectionBitmapRealization::AddRef )
  {
    CGDISectionBitmapRealization::AddRef((__int64)v13);
  }
  else
  {
    v14();
  }
  return 0LL;
}
