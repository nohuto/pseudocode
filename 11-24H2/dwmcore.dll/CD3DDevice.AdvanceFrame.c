/*
 * XREFs of ?AdvanceFrame@CD3DDevice@@QEAAJXZ
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ?AgeRenderTargetBitmaps@CRenderTargetBitmapCache@@IEAAXXZ
 *     ?CompactAtlases@CAtlasManager@@QEAAXXZ
 *     ?DestroyReleasedResources@CD3DResourceManager@@QEAAXXZ
 *     ?Flush@CD3DDevice@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReclaimAtlasEntries@CAtlasManager@@QEAAXXZ
 *     ?RemoveStaleCheckMPOCaches@CD3DDevice@@AEAAXXZ
 *     ?TempDisableHardwareProtection@CD2DContext@@IEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     ?Trim@CD3DDevice@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::AdvanceFrame(CD3DDevice *this)
{
  __int64 v2; // rsi
  char v3; // bp
  __int64 v4; // rdx
  signed __int32 v5; // eax
  int v6; // edi
  int v7; // eax
  int v9; // eax
  int v10; // ecx
  signed __int32 v11; // r9d
  int v12; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( g_pComposition )
  {
    v2 = *((_QWORD *)g_pComposition + 116);
  }
  v3 = *((_BYTE *)this + 1755);
  if ( v2 != *((_QWORD *)this + 216) )
  {
    v4 = *((_QWORD *)this + 76);
    *((_BYTE *)this + 1755) = 0;
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 28) + 152LL))(
           *((_QWORD *)this + 28),
           v4,
           v2);
    v6 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0xE8u, 0LL);
    }
    if ( !*((_DWORD *)this + 278)
      && (v6 == -2005532292 || v6 == -2147024882 || v6 == -2005270523)
      && *((_DWORD *)this + 112) )
    {
      if ( v6 == -2005270523 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 69) + 312LL))(*((_QWORD *)this + 69));
        v10 = *((_DWORD *)this + 278);
        if ( v9 != -2005270480 )
        {
          if ( !v10 )
          {
            *((_DWORD *)this + 278) = -2005270523;
          }
LABEL_32:
          if ( *((_DWORD *)this + 278) )
          {
LABEL_12:
            *((_QWORD *)this + 216) = v2;
            *((_BYTE *)this + 1755) = 0;
            goto LABEL_13;
          }
LABEL_11:
          v12 = 0;
          if ( (unsigned __int8)TranslateDXGIorD3DErrorInContext(v6, 15, &v12) )
          {
            v11 = v12;
            if ( v12 == -2003304307 )
            {
              if ( v6 >= 0 )
              {
                v6 = -2003304307;
              }
              if ( !*((_DWORD *)this + 278) )
              {
                *((_DWORD *)this + 278) = v6;
              }
            }
            if ( v11 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0xAE0u, 0LL);
            }
          }
          goto LABEL_12;
        }
        if ( !v10 )
        {
          *((_DWORD *)this + 278) = -2005270480;
        }
      }
      CD2DContext::TempDisableHardwareProtection((CD3DDevice *)((char *)this + 16));
    }
    if ( v6 >= 0 )
    {
      goto LABEL_11;
    }
    goto LABEL_32;
  }
LABEL_13:
  if ( *((_QWORD *)this + 215) != v2 )
  {
    *((_QWORD *)this + 215) = v2;
    CRenderTargetBitmapCache::AgeRenderTargetBitmaps((CD3DDevice *)((char *)this + 464));
    CAtlasManager::ReclaimAtlasEntries((CD3DDevice *)((char *)this + 512));
    CD3DDevice::RemoveStaleCheckMPOCaches(this);
    CD3DResourceManager::DestroyReleasedResources((_SLIST_HEADER *)this + 70);
    if ( *((_QWORD *)this + 217) != v2 )
    {
      CAtlasManager::CompactAtlases((CD3DDevice *)((char *)this + 512));
      v3 = 1;
    }
  }
  if ( *((_BYTE *)this + 1755) )
  {
    CD3DDevice::Flush(this);
  }
  else if ( !v3 )
  {
    goto LABEL_22;
  }
  if ( *((_DWORD *)this + 278) )
  {
    return *((_DWORD *)this + 278) != 0 ? 0x8898008D : 0;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 69) + 312LL))(*((_QWORD *)this + 69));
  if ( v7 < 0 )
  {
    if ( *((_DWORD *)this + 278) )
    {
      return *((_DWORD *)this + 278) != 0 ? 0x8898008D : 0;
    }
    *((_DWORD *)this + 278) = v7;
  }
LABEL_22:
  if ( !*((_DWORD *)this + 278) && *((_BYTE *)this + 1756) )
  {
    CD3DDevice::Trim((_SLIST_HEADER *)this);
  }
  return *((_DWORD *)this + 278) != 0 ? 0x8898008D : 0;
}
