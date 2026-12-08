/*
 * XREFs of ?OpenCddPrimaryHandle@DXGDEVICE@@QEAAIIEI@Z
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?GetCddPrimaryShareResourceHandle@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?VidMmMapGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_NI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGDEVICE::OpenCddPrimaryHandle(DXGDEVICE *this, unsigned int a2, char a3, unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // r13d
  char v6; // r12
  ADAPTER_DISPLAY *v8; // r14
  __int64 v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rsi
  D3DKMT_HANDLE CddPrimaryShareResourceHandle; // eax
  unsigned int v13; // r15d
  __int64 TotalPrivateDriverDataSize; // r12
  UINT v15; // eax
  __int64 v16; // r14
  char *v17; // r13
  unsigned __int64 v18; // rdx
  UINT NumAllocations; // r14d
  _BYTE *Pool2; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rax
  int v25; // eax
  struct _D3DKMT_QUERYRESOURCEINFO v28; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v29[16]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v30[24]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v31[10]; // [rsp+A0h] [rbp-60h] BYREF
  struct D3DDDI_MAPGPUVIRTUALADDRESS v32; // [rsp+F0h] [rbp-10h] BYREF
  PVOID P; // [rsp+160h] [rbp+60h]
  _BYTE v34[320]; // [rsp+168h] [rbp+68h] BYREF
  UINT v35; // [rsp+2A8h] [rbp+1A8h]

  v4 = 0;
  v5 = a4;
  v6 = a3;
  v8 = *(ADAPTER_DISPLAY **)(*((_QWORD *)this + 237) + 3168LL);
  v9 = a2;
  if ( !*((_BYTE *)this + 72) && !ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)this + 17)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9871;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDeviceLockExclusiveOwner()", 9871LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*((ADAPTER_RENDER **)this + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9872;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      9872LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(v8) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9873;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayCore->IsCoreResourceSharedOwner()",
      9873LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v10 = *((_QWORD *)this + v9 + 83);
  v11 = v9;
  if ( v10 && *((_DWORD *)this + 116) == 1 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v29, (struct DXGFASTMUTEX *const)(v10 + 80), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v29);
    if ( (*(_DWORD *)(*((_QWORD *)this + v9 + 83) + 4LL) & 1) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9884;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pCddPrimaryResource[nOutput]->m_SharedResource",
        9884LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + v9 + 83) + 24LL) + 16LL) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9885;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pCddPrimaryResource[nOutput]->m_pAllocationList->m_hAllocationHandle",
        9885LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + v9 + 83) + 24LL) + 48LL) + 4LL) & 0x10) != 0 )
    {
      DXGDEVICE::CloseInternalCddPrimaryHandle(this, 0LL);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v29);
  }
  if ( !*((_QWORD *)this + v9 + 83) )
  {
    CddPrimaryShareResourceHandle = ADAPTER_DISPLAY::GetCddPrimaryShareResourceHandle(v8, v9);
    v13 = CddPrimaryShareResourceHandle;
    if ( CddPrimaryShareResourceHandle )
    {
      memset(&v28, 0, sizeof(v28));
      v28.hGlobalShare = CddPrimaryShareResourceHandle;
      if ( (int)DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>(
                  (__int64)this,
                  &v28,
                  CddPrimaryShareResourceHandle) >= 0 )
      {
        TotalPrivateDriverDataSize = v28.TotalPrivateDriverDataSize;
        v15 = v28.TotalPrivateDriverDataSize + v28.ResourcePrivateDriverDataSize;
        if ( v28.TotalPrivateDriverDataSize + v28.ResourcePrivateDriverDataSize >= v28.TotalPrivateDriverDataSize )
        {
          v16 = v15;
          v17 = (char *)operator new[](v15, 0x4B677844u, POOL_FLAG_PAGED);
          if ( v17 )
          {
            memset(v31, 0, 0x48uLL);
            NumAllocations = v28.NumAllocations;
            P = 0LL;
            v35 = 0;
            if ( v28.NumAllocations <= 4 )
            {
              Pool2 = v34;
              P = v34;
              if ( v28.NumAllocations )
              {
                memset(v34, 0, 80LL * v28.NumAllocations);
                Pool2 = P;
              }
            }
            else
            {
              v18 = 0xFFFFFFFFFFFFFFFFuLL % v28.NumAllocations;
              if ( 0xFFFFFFFFFFFFFFFFuLL / v28.NumAllocations < 0x50 )
              {
                goto LABEL_28;
              }
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 80LL * v28.NumAllocations, 'KgxD');
              P = Pool2;
            }
            v35 = NumAllocations;
            if ( !Pool2 )
            {
LABEL_28:
              WdLogSingleEntry0(6LL, v18);
              WdLogGlobalForLineNumber = 9926;
              DxgkLogInternalTriageEvent(
                0LL,
                262145LL,
                0xFFFFFFFFLL,
                L"Failed to allocate memory for D3DDDI_OPENALLOCATIONINFO2",
                9926LL,
                0LL,
                0LL,
                0LL,
                0LL);
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
              if ( P != v34 )
              {
                if ( P )
                {
                  ExFreePoolWithTag(P, 0);
                }
              }
              return 0LL;
            }
            HIDWORD(v31[0]) = v13;
            LODWORD(v31[1]) = NumAllocations;
            v31[2] = Pool2;
            if ( v28.ResourcePrivateDriverDataSize )
            {
              v31[5] = &v17[TotalPrivateDriverDataSize];
            }
            else
            {
              v31[5] = 0LL;
            }
            LODWORD(v31[6]) = v28.ResourcePrivateDriverDataSize;
            v31[7] = v17;
            LODWORD(v31[8]) = TotalPrivateDriverDataSize;
            if ( v28.PrivateRuntimeDataSize )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 9948;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"QueryResInfo.PrivateRuntimeDataSize == 0",
                9948LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v13 = HIDWORD(v31[0]);
            }
            if ( (int)DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCE>(
                        (ADAPTER_RENDER **)this,
                        (__int64)v31,
                        v13,
                        0LL,
                        0,
                        0LL,
                        0,
                        0LL,
                        0LL,
                        0LL) < 0 )
            {
              WdLogSingleEntry2(4LL, (__int64)this, v11);
              WdLogGlobalForLineNumber = 9963;
            }
            else
            {
              *((_BYTE *)this + v11 + 648) = 1;
              if ( !*((_QWORD *)this + v11 + 83) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 9959;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"m_pCddPrimaryResource[nOutput]",
                  9959LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
            if ( P != v34 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v35 = 0;
          }
          else
          {
            WdLogSingleEntry2(6LL, (__int64)this, v16);
            WdLogGlobalForLineNumber = 9970;
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Device 0x%I64x failed to allocate PrivateDriverData buffer of 0x%I64d bytes",
              (__int64)this,
              v16,
              0LL,
              0LL,
              0LL);
          }
          v5 = a4;
        }
        v6 = a3;
      }
    }
  }
  v22 = *((_QWORD *)this + v11 + 83);
  if ( !v22 )
  {
    return 0LL;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v30, (struct DXGFASTMUTEX *const)(v22 + 80), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v30);
  if ( (*(_DWORD *)(*((_QWORD *)this + v11 + 83) + 4LL) & 1) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9982;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pCddPrimaryResource[nOutput]->m_SharedResource",
      9982LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + v11 + 83) + 24LL) + 16LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9983;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pCddPrimaryResource[nOutput]->m_pAllocationList->m_hAllocationHandle",
      9983LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v6
    && (memset(&v32, 0, sizeof(v32)),
        v23 = *((_QWORD *)this + 2),
        v32.Protection.Value = 1LL,
        v32.MinimumAddress = *(_QWORD *)(*(_QWORD *)(v23 + 16) + 3000LL),
        v24 = *((_QWORD *)this + v11 + 83),
        v32.MaximumAddress = *(_QWORD *)(*(_QWORD *)(v23 + 16) + 3008LL),
        v25 = VIDMM_EXPORT::VidMmMapGpuVirtualAddress(
                *(VIDMM_EXPORT **)(v23 + 760),
                *(struct VIDMM_GLOBAL **)(v23 + 768),
                0LL,
                *(struct VIDMM_MULTI_ALLOC **)(*(_QWORD *)(v24 + 24) + 24LL),
                &v32,
                0,
                v5),
        v25 < 0) )
  {
    WdLogSingleEntry1(3LL, v25);
    WdLogGlobalForLineNumber = 10005;
    DXGDEVICE::CloseInternalCddPrimaryHandle(this, 0LL);
  }
  else
  {
    v4 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + v11 + 83) + 24LL) + 16LL);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
  return v4;
}
