/*
 * XREFs of ?CaptureDesktop@CWindowList@@UEAAJHHHH_KW4DXGI_FORMAT@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?8V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_N$$TAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SyncDesktopCaptureBits@CCompositor@@QEAAJU_LUID@@HHIIW4DXGI_FORMAT@@_KPEAX@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowList::CaptureDesktop(
        CWindowList *this,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int64 a6,
        enum DXGI_FORMAT a7,
        void **a8)
{
  __int64 v8; // rbp
  unsigned int v10; // eax
  unsigned __int64 v11; // rcx
  unsigned __int64 dwMaximumSizeLow; // rcx
  unsigned int v13; // edi
  char *FileMappingW; // rbx
  __int64 v16; // rcx
  signed __int32 v17; // eax
  bool v18; // zf
  void *v19[2]; // [rsp+50h] [rbp-28h] BYREF

  v8 = a4;
  v19[1] = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  *a8 = 0LL;
  if ( a7 > DXGI_FORMAT_R8G8_UNORM )
  {
    if ( a7 == DXGI_FORMAT_R8_UNORM || a7 == DXGI_FORMAT_A8_UNORM )
    {
      v10 = 1;
      goto LABEL_8;
    }
    if ( a7 == DXGI_FORMAT_B8G8R8A8_UNORM )
    {
      goto LABEL_7;
    }
    v18 = a7 == DXGI_FORMAT_B8G8R8X8_UNORM;
    goto LABEL_20;
  }
  if ( a7 == DXGI_FORMAT_R8G8_UNORM )
  {
    v10 = 2;
    goto LABEL_8;
  }
  if ( a7 == DXGI_FORMAT_R32G32B32A32_FLOAT )
  {
    v10 = 32;
    goto LABEL_8;
  }
  v10 = 8;
  if ( a7 != DXGI_FORMAT_R16G16B16A16_FLOAT && a7 != DXGI_FORMAT_R16G16B16A16_UNORM )
  {
    if ( a7 == DXGI_FORMAT_R10G10B10A2_UNORM )
    {
LABEL_7:
      v10 = 4;
      goto LABEL_8;
    }
    v18 = a7 == DXGI_FORMAT_R8G8B8A8_UNORM;
LABEL_20:
    if ( !v18 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    goto LABEL_7;
  }
LABEL_8:
  if ( (int)v8 > 0 && (int)a5 > 0 && v10 )
  {
    v11 = v8 * v10;
    if ( v11 > 0xFFFFFFFF )
    {
      v13 = -2147024362;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0x1A28u, 0LL);
    }
    else
    {
      dwMaximumSizeLow = a5 * ((v11 + 3) & 0xFFFFFFFC);
      if ( dwMaximumSizeLow <= 0xFFFFFFFF )
      {
        FileMappingW = (char *)CreateFileMappingW(
                                 (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                 0LL,
                                 0x8000004u,
                                 0,
                                 dwMaximumSizeLow,
                                 0LL);
        v19[0] = FileMappingW;
        if ( wil::operator==<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
               v16,
               v19) )
        {
          v13 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x1A36u, 0LL);
          if ( (unsigned __int64)(FileMappingW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            CloseHandle(FileMappingW);
          }
        }
        else
        {
          v17 = CCompositor::SyncDesktopCaptureBits(
                  *((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6),
                  (struct _LUID)0xFFFFFFFE00000000uLL,
                  a2);
          v13 = v17;
          if ( v17 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x1A42u, 0LL);
            wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v19);
          }
          else
          {
            *a8 = FileMappingW;
          }
        }
      }
      else
      {
        v13 = -2147024362;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0x1A2Cu, 0LL);
      }
    }
  }
  else
  {
    v13 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x1A47u, 0LL);
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v13;
}
