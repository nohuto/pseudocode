/*
 * XREFs of ?LockAndRead@CD2DBitmap@@UEBAXPEBVID2DContextOwner@@@Z
 * Callers:
 *     ?LockAndRead@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@UEBAXPEBVID2DContextOwner@@@Z
 * Callees:
 *     ?DebugInspectTexture@@YAJPEAUID3D11Texture2D@@I@Z
 *     ?FlushD2D@CD2DContext@@UEAAJPEBVID2DContextOwner@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD2DBitmap::LockAndRead(CD2DBitmap *this, const struct ID2DContextOwner *a2)
{
  _DWORD *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r8
  signed __int32 v7; // eax
  struct ID3D11Texture2D *v8; // rcx
  signed __int32 v9; // eax

  v4 = (_DWORD *)((char *)this - 72);
  if ( (v4[44] & 0x400000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070005, 0xB1u, 0LL);
  }
  else
  {
    if ( a2 )
    {
      v5 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 40LL))(v4);
      v7 = CD2DContext::FlushD2D((CD2DContext *)(v5 + 16), a2, v6);
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0xA6u, 0LL);
      }
    }
    v8 = (struct ID3D11Texture2D *)*((_QWORD *)this + 4);
    if ( v8 )
    {
      v9 = DebugInspectTexture(v8, *((_DWORD *)this + 40));
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xABu, 0LL);
      }
    }
  }
}
