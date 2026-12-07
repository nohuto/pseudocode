/*
 * XREFs of ?GetCurrentRenderingRealization@CGdiSpriteBitmap@@UEAAJPEAPEAVIBitmapRealization@@@Z
 * Callers:
 *     <none>
 * Callees:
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
  char *v2; // rbx
  signed __int32 DeviceBitmap; // esi
  int v5; // r15d
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // ebp
  UINT32 v9; // r14d
  signed __int32 SectionBitmap; // eax
  signed __int32 v11; // eax
  struct IBitmapRealization *v12; // rcx
  int v14; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v15[4]; // [rsp+34h] [rbp-54h]
  _BYTE v16[28]; // [rsp+44h] [rbp-44h] BYREF

  v2 = (char *)this - 104;
  *a2 = 0LL;
  if ( *((_QWORD *)this + 43) )
  {
    goto LABEL_9;
  }
  DeviceBitmap = 0;
  v5 = *((_DWORD *)v2 + 34);
  CGdiSpriteBitmap::ReleaseBitmapResources((CGdiSpriteBitmap *)((char *)this - 104));
  v6 = *((_QWORD *)v2 + 16);
  v14 = 0;
  *(_OWORD *)v15 = 0LL;
  v7 = *(_QWORD *)(v6 + 24);
  memset(v16, 0, sizeof(v16));
  if ( !(unsigned int)DwmGetSurfaceData(v7, (__int64)&v14) )
  {
    GetLastError();
    goto LABEL_7;
  }
  v8 = v15[0];
  v9 = v15[1];
  if ( v14 == 1 )
  {
    *((_DWORD *)v2 + 110) = v15[3];
    CGdiSpriteBitmap::UpdatePixelFormat((CGdiSpriteBitmap *)v2, v5);
    CGdiSpriteBitmap::UnRegisterWithSurfaceManager((CGdiSpriteBitmap *)v2);
    SectionBitmap = CGdiSpriteBitmap::CreateSectionBitmap((CGdiSpriteBitmap *)v2, *(void **)&v16[20], v8, v9);
    DeviceBitmap = SectionBitmap;
    if ( SectionBitmap < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, SectionBitmap, 0xB4u, 0LL);
      goto LABEL_17;
    }
  }
  else
  {
    if ( v14 != 2 )
    {
      goto LABEL_7;
    }
    *((_DWORD *)v2 + 110) = v15[3];
    CGdiSpriteBitmap::UpdatePixelFormat((CGdiSpriteBitmap *)v2, 87);
    DeviceBitmap = CGdiSpriteBitmap::CreateDeviceBitmap(
                     (CGdiSpriteBitmap *)v2,
                     *(void **)&v16[20],
                     *(struct _LUID *)&v16[12],
                     v8,
                     v9);
  }
  if ( !*((_QWORD *)v2 + 56)
    || (v11 = CGdiSpriteBitmap::RegisterForSignaling((CGdiSpriteBitmap *)v2), DeviceBitmap = v11, v11 >= 0) )
  {
LABEL_7:
    CGdiSpriteBitmap::OnMarginsChanged((CGdiSpriteBitmap *)v2);
    if ( DeviceBitmap >= 0 )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0xCCu, 0LL);
LABEL_17:
  CGdiSpriteBitmap::OnMarginsChanged((CGdiSpriteBitmap *)v2);
LABEL_8:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DeviceBitmap, 0xC7u, 0LL);
LABEL_9:
  v12 = (struct IBitmapRealization *)*((_QWORD *)v2 + 56);
  if ( !v12 )
  {
    return 2291674884LL;
  }
  *a2 = v12;
  (*(void (__fastcall **)(struct IBitmapRealization *))(*(_QWORD *)v12 + 8LL))(v12);
  return 0LL;
}
