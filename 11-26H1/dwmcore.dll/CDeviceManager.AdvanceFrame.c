/*
 * XREFs of ?AdvanceFrame@CDeviceManager@@IEAA_NXZ
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ?AgeRenderTargetBitmaps@CRenderTargetBitmapCache@@IEAAXXZ
 *     ?CheckForDeviceLost@CD3DDevice@@AEAAXXZ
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

__int64 __fastcall CDeviceManager::AdvanceFrame(CDeviceManager *this)
{
  unsigned __int8 v1; // bp
  __int64 *v2; // r12
  __int64 *v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rbx
  char v6; // r15
  __int64 v7; // rdx
  signed __int32 v8; // eax
  int v9; // esi
  int v10; // r11d
  int v11; // r11d
  char v13; // r12
  int v14; // eax
  int v15; // ecx
  signed __int32 v16; // r9d
  CDeviceManager *v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 *v18; // [rsp+78h] [rbp+10h]

  v17 = this;
  v1 = 0;
  EnterCriticalSection(&CriticalSection);
  v2 = (__int64 *)xmmword_1803F9990;
  v3 = (__int64 *)qword_1803F9988;
  v18 = (__int64 *)xmmword_1803F9990;
  if ( qword_1803F9988 != (_QWORD)xmmword_1803F9990 )
  {
    while ( 1 )
    {
      v4 = 0LL;
      v5 = *v3;
      if ( g_pComposition )
      {
        v4 = *((_QWORD *)g_pComposition + 115);
      }
      v6 = *(_BYTE *)(v5 + 1772);
      if ( v4 != *(_QWORD *)(v5 + 1744) )
      {
        break;
      }
LABEL_14:
      if ( *(_QWORD *)(v5 + 1736) != v4 )
      {
        *(_QWORD *)(v5 + 1736) = v4;
        CRenderTargetBitmapCache::AgeRenderTargetBitmaps((CRenderTargetBitmapCache *)(v5 + 456));
        CAtlasManager::ReclaimAtlasEntries((CAtlasManager *)(v5 + 504));
        CD3DDevice::RemoveStaleCheckMPOCaches((CD3DDevice *)v5);
        CD3DResourceManager::DestroyReleasedResources((_SLIST_HEADER *)(v5 + 1136));
        if ( *(_QWORD *)(v5 + 1752) != v4 )
        {
          CAtlasManager::CompactAtlases((CAtlasManager *)(v5 + 504));
          v6 = 1;
        }
      }
      if ( *(_BYTE *)(v5 + 1772) )
      {
        CD3DDevice::Flush((CD3DDevice *)v5);
      }
      else if ( !v6 )
      {
        goto LABEL_19;
      }
      CD3DDevice::CheckForDeviceLost((CD3DDevice *)v5);
LABEL_19:
      if ( !*(_DWORD *)(v5 + 1124) && *(_BYTE *)(v5 + 1773) )
      {
        CD3DDevice::Trim((_SLIST_HEADER *)v5);
      }
      if ( *(_DWORD *)(v5 + 1124) )
      {
        v1 = 1;
      }
      v3 += 2;
      if ( v3 == v2 )
      {
        goto LABEL_23;
      }
    }
    v7 = *(_QWORD *)(v5 + 600);
    *(_BYTE *)(v5 + 1772) = 0;
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(v5 + 224) + 152LL))(
           *(_QWORD *)(v5 + 224),
           v7,
           v4);
    v9 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x133u, 0LL);
    }
    v10 = *(_DWORD *)(v5 + 1124);
    if ( !v10 && (v9 == -2005532292 || v9 == -2147024882 || v9 == -2005270523) )
    {
      if ( *(_DWORD *)(v5 + 440) )
      {
        v13 = 0;
        if ( v9 == -2005270523 )
        {
          v14 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 544) + 312LL))(*(_QWORD *)(v5 + 544));
          v15 = *(_DWORD *)(v5 + 1124);
          v10 = v15;
          if ( v14 == -2005270480 )
          {
            v13 = 1;
            if ( !v15 )
            {
              *(_DWORD *)(v5 + 1124) = -2005270480;
              v10 = -2005270480;
            }
          }
          else if ( !v15 )
          {
            *(_DWORD *)(v5 + 1124) = -2005270523;
            v10 = -2005270523;
          }
          if ( !v13 )
          {
LABEL_32:
            if ( v10 )
            {
LABEL_13:
              v2 = v18;
              *(_QWORD *)(v5 + 1744) = v4;
              *(_BYTE *)(v5 + 1772) = 0;
              goto LABEL_14;
            }
LABEL_12:
            LODWORD(v17) = 0;
            if ( (unsigned __int8)TranslateDXGIorD3DErrorInContext(v9, 15, &v17) )
            {
              v16 = (int)v17;
              if ( (_DWORD)v17 == -2003304307 )
              {
                if ( v9 >= 0 )
                {
                  v9 = -2003304307;
                }
                if ( !v11 )
                {
                  *(_DWORD *)(v5 + 1124) = v9;
                }
              }
              if ( v16 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0xB29u, 0LL);
              }
            }
            goto LABEL_13;
          }
        }
        CD2DContext::TempDisableHardwareProtection((CD2DContext *)(v5 + 16));
        v10 = *(_DWORD *)(v5 + 1124);
      }
      else
      {
        v10 = 0;
      }
    }
    if ( v9 >= 0 )
    {
      goto LABEL_12;
    }
    goto LABEL_32;
  }
LABEL_23:
  LeaveCriticalSection(&CriticalSection);
  return v1;
}
