/*
 * XREFs of ?FinalizeTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@K@Z
 * Callers:
 *     ?FinalizeTopology@CCD_TOPOLOGY@@QEAAJXZ
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 *     ?IsExecutionStateErrorState@DXGDEVICE@@QEBAEXZ
 *     ?PurgeCopyProtectionOnVidPnSource@ADAPTER_DISPLAY@@QEAAJI@Z
 *     __security_check_cookie
 *     DxgkDestroyCddDeviceAndContextForCurrentSession
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkRemoveSessionViewForCurrentSession
 */

__int64 __fastcall CCD_TOPOLOGY::FinalizeTopologyOnAdapter(CCD_TOPOLOGY *this, struct DXGPROCESS *a2, unsigned int a3)
{
  struct DXGDEVICE *v3; // rbx
  __int64 v6; // rdi
  int CddDeviceAndContextForCurrentSession; // eax
  unsigned int v8; // ebx
  __int64 v9; // r15
  __int64 v10; // r9
  __int64 v11; // r12
  unsigned int v12; // r14d
  char v13; // bl
  __int64 v14; // r9
  __int64 v15; // r8
  bool v16; // zf
  __int64 result; // rax
  __int64 v18; // r10
  int v19; // eax
  int v20; // eax
  struct DXGDEVICE *v21; // [rsp+38h] [rbp-C8h] BYREF
  struct DXGDEVICE *v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  char v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  _BYTE v26[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v27[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v28[64]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v29[88]; // [rsp+B8h] [rbp-48h] BYREF

  v3 = 0LL;
  v21 = 0LL;
  v25 = a3;
  v6 = 340LL * a3;
  while ( 1 )
  {
    if ( v3 )
    {
      DxgkDestroyCddDeviceAndContextForCurrentSession(
        (struct _LUID *)(v6 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
        v3);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v3 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v21 + 2), v21);
      }
      v21 = 0LL;
    }
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)(v6 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
                                             &v21,
                                             0LL,
                                             0LL,
                                             0);
    v8 = CddDeviceAndContextForCurrentSession;
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      WdLogSingleEntry3(
        2LL,
        *(int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v6 + 4),
        *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v6),
        CddDeviceAndContextForCurrentSession);
      result = v8;
      WdLogGlobalForLineNumber = 3596;
      return result;
    }
    v3 = v21;
    v22 = v21;
    v9 = *((_QWORD *)v21 + 237);
    if ( !v9 )
    {
      break;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v23, v21);
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v26, (struct DXGPROCESS *)((char *)a2 + 360), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v26);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v27, (__int64)v3, 1, v10, 0);
    v11 = (int)COREDEVICEACCESS::AcquireExclusive((__int64)v27, 2);
    if ( !DXGDEVICE::IsExecutionStateErrorState(v3) )
    {
      if ( (int)v11 < 0 )
      {
        WdLogSingleEntry4(
          2LL,
          *(int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v6 + 4),
          *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v6),
          *((_QWORD *)this + 8),
          v11);
        WdLogGlobalForLineNumber = 3660;
      }
      else
      {
        v12 = 0;
        if ( *(_DWORD *)(*(_QWORD *)(v9 + 3168) + 96LL) )
        {
          v13 = 1;
          do
          {
            v14 = *((_QWORD *)this + 8);
            v15 = *(_QWORD *)(v14 + 48);
            if ( ((1 << v12) & *(_DWORD *)(v15 + v6 + 84)) != 0 )
            {
              v18 = v12 + 85 * v25;
              v19 = *(_DWORD *)(296LL * *(unsigned int *)(v15 + 4 * v18 + 8) + v14 + 248);
              if ( v19 < 0 )
              {
                *(_DWORD *)(v15 + 4 * v18 + 168) = v19;
                v13 = 0;
                *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v6 + 164) |= 1 << v12;
                v20 = ADAPTER_DISPLAY::PurgeCopyProtectionOnVidPnSource(*(ADAPTER_DISPLAY **)(v9 + 3168), v12);
                LODWORD(v11) = v20;
                if ( v20 < 0 )
                {
                  WdLogSingleEntry4(
                    2LL,
                    v12,
                    *(int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v6 + 4),
                    *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v6),
                    v20);
                  WdLogGlobalForLineNumber = 3700;
                }
                DxgkRemoveSessionViewForCurrentSession(
                  (struct _LUID *)(v6 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
                  v12,
                  0);
              }
            }
            ++v12;
          }
          while ( v12 < *(_DWORD *)(*(_QWORD *)(v9 + 3168) + 96LL) );
          v16 = v13 == 0;
          v3 = v22;
          if ( v16 )
          {
            DmmDisableAllFailurePathsOnAdapter(
              v9,
              *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v6 + 164),
              v15,
              (__int64)v22);
          }
        }
      }
      COREACCESS::~COREACCESS((COREACCESS *)v29);
      COREACCESS::~COREACCESS((COREACCESS *)v28);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v26);
      if ( v24 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
        KeLeaveCriticalRegion();
      }
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v3 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v21 + 2), v21);
      }
      return (unsigned int)v11;
    }
    COREACCESS::~COREACCESS((COREACCESS *)v29);
    COREACCESS::~COREACCESS((COREACCESS *)v28);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v26);
    if ( v24 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
      KeLeaveCriticalRegion();
      v24 = 0;
    }
  }
  WdLogSingleEntry4(
    2LL,
    (__int64)v21,
    *(int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v6 + 4),
    *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v6),
    -1073741811LL);
  WdLogGlobalForLineNumber = 3612;
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v3 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v21 + 2), v21);
  }
  return 3221225485LL;
}
