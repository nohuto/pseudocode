/*
 * XREFs of DxgkHandleMiracastEscape
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiMiracastDdiMiracastIoControl
 *     DpiMiracastGetDeviceContextFromLuid
 *     DpiMiracastHandleStartSessionDone
 *     DpiMiracastHandleStopSessionDone
 *     DpiMiracastReleaseMiracastDeviceContext
 *     DpiMiracastStopMiracastSessionSync
 *     DpiReleaseCoreSyncAccessSafe
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkHandleMiracastEscape(unsigned int a1, _QWORD *a2)
{
  int v3; // r14d
  __int64 v4; // r13
  _DWORD *Pool2; // r15
  char v6; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *DeviceContextFromLuid; // rsi
  __int64 v11; // r8
  __int64 v12; // r8
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  __int64 v16; // rax
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // eax
  _KEVENT *v22; // r9
  void *v23; // rcx
  NTSTATUS v24; // eax
  unsigned int v25; // eax
  char v26; // [rsp+40h] [rbp-B8h]
  char v27; // [rsp+42h] [rbp-B6h]
  char v28; // [rsp+43h] [rbp-B5h]
  int v29; // [rsp+44h] [rbp-B4h]
  PVOID Src; // [rsp+48h] [rbp-B0h]
  PVOID Object[4]; // [rsp+60h] [rbp-98h] BYREF
  _OWORD v32[4]; // [rsp+80h] [rbp-78h] BYREF

  Object[2] = a2;
  v3 = 0;
  v4 = 0LL;
  Pool2 = 0LL;
  Src = 0LL;
  v6 = 0;
  v26 = 0;
  v28 = 0;
  v27 = 0;
  if ( a1 < 0x38 )
  {
    WdLogSingleEntry1(2LL, -1073741789LL);
    WdLogGlobalForLineNumber = 4183;
    return 3221225507LL;
  }
  *((_DWORD *)a2 + 12) = 0;
  DeviceContextFromLuid = DpiMiracastGetDeviceContextFromLuid(*a2, 0);
  Object[1] = DeviceContextFromLuid;
  if ( !DeviceContextFromLuid )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4212;
    return 3221225485LL;
  }
  if ( PsGetCurrentProcess(v9, v8) == DeviceContextFromLuid[13] )
  {
    v13 = *((_DWORD *)a2 + 4);
    if ( !v13 || (Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v13, 'trpD')) != 0LL )
    {
      v14 = *((_DWORD *)a2 + 8);
      if ( !v14 || (Src = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v14, 'trpD')) != 0LL )
      {
        if ( *((_DWORD *)a2 + 4) )
        {
          memmove(Pool2, (const void *)a2[3], *((unsigned int *)a2 + 4));
        }
        v15 = *((_DWORD *)a2 + 8);
        if ( v15 )
        {
          ProbeForWrite((volatile void *)a2[5], v15, 1u);
        }
        if ( (a2[1] & 6) != 0 )
        {
          AcquireMiniportListMutex();
          v6 = 1;
          v16 = DeviceContextFromLuid[54];
          if ( !v16 )
          {
            v3 = -1073741275;
            WdLogSingleEntry1(2LL, -1073741275LL);
            WdLogGlobalForLineNumber = 4332;
            goto LABEL_58;
          }
          v4 = *(_QWORD *)(v16 + 64);
          KeEnterCriticalRegion();
          if ( *(_BYTE *)(v4 + 484) )
          {
            DpiCheckForOutstandingD3Requests(v4);
          }
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v4 + 168), 1u);
          v26 = 1;
          v17 = *(_DWORD *)(v4 + 236);
          if ( v17 != 2 && (*(_DWORD *)(v4 + 240) != 2 || ((v17 - 3) & 0xFFFFFFFC) != 0 || v17 == 4) )
          {
            v3 = -1073741130;
            WdLogSingleEntry1(2LL, -1073741130LL);
            WdLogGlobalForLineNumber = 4366;
            goto LABEL_58;
          }
          if ( (a2[1] & 4) != 0 )
          {
            v18 = DpiAcquireCoreSyncAccessSafe(DeviceContextFromLuid[54], *((_BYTE *)a2 + 12));
            v3 = v18;
            if ( v18 < 0 )
            {
              WdLogSingleEntry1(2LL, v18);
              WdLogGlobalForLineNumber = 4390;
              goto LABEL_58;
            }
            v28 = 1;
          }
        }
        if ( (a2[1] & 1) != 0 )
        {
          ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)(DeviceContextFromLuid + 4));
          DeviceContextFromLuid[11] = (__int64)KeGetCurrentThread();
          v27 = 1;
        }
        v19 = *((_DWORD *)a2 + 2);
        switch ( v19 )
        {
          case 4:
            v3 = DpiMiracastDdiMiracastIoControl(
                   v4,
                   DeviceContextFromLuid[56],
                   *((unsigned int *)a2 + 4),
                   (__int64)Pool2,
                   *((_DWORD *)a2 + 8),
                   (__int64)Src,
                   (_DWORD *)a2 + 12);
            break;
          case 8:
            if ( *((_DWORD *)a2 + 4) >= 0x350u )
            {
              DpiMiracastHandleStartSessionDone((char *)DeviceContextFromLuid, Pool2, v11);
            }
            else
            {
              v3 = -1073741811;
              WdLogSingleEntry2(2LL, 8LL, -1073741811LL);
              WdLogGlobalForLineNumber = 4442;
            }
            break;
          case 16:
            if ( *((_DWORD *)a2 + 4) >= 0x350u )
            {
              DpiMiracastHandleStopSessionDone((char *)DeviceContextFromLuid, Pool2, v11);
            }
            else
            {
              v3 = -1073741811;
              WdLogSingleEntry2(2LL, 16LL, -1073741811LL);
              WdLogGlobalForLineNumber = 4468;
            }
            break;
          case 24:
            v22 = 0LL;
            if ( *((_DWORD *)a2 + 4) >= 0x18u )
            {
              v23 = (void *)*((_QWORD *)Pool2 + 1);
              if ( v23 )
              {
                Object[0] = 0LL;
                v24 = ObReferenceObjectByHandle(v23, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, Object, 0LL);
                v22 = (_KEVENT *)Object[0];
                v3 = v24;
                if ( v24 < 0 )
                {
                  WdLogSingleEntry1(2LL, v24);
                  WdLogGlobalForLineNumber = 4530;
                  v22 = 0LL;
                }
              }
              DpiMiracastStopMiracastSessionSync(DeviceContextFromLuid, 0, 0LL, v22, Pool2[4], *Pool2);
            }
            else
            {
              v3 = -1073741811;
              WdLogSingleEntry1(2LL, -1073741811LL);
              WdLogGlobalForLineNumber = 4497;
            }
            break;
          case 32:
            memset(v32, 0, sizeof(v32));
            *((_BYTE *)DeviceContextFromLuid + 591) = 1;
            if ( *((_DWORD *)a2 + 4) >= 0x404u )
            {
              *((_BYTE *)Pool2 + 1023) = 0;
              v29 = 0;
              LOBYTE(v20) = 1;
              if ( (unsigned __int8)WdIsDebuggerPresent(v20) )
              {
                DbgPrintEx(0x65u, 0, (PCSTR)Pool2);
                __debugbreak();
                v29 = 1;
              }
              v21 = Pool2[256];
              v32[0] = 0x4000000006uLL;
              memset(&v32[1], 0, 28);
              LODWORD(v32[3]) = 74;
              *(_QWORD *)((char *)&v32[3] + 4) = __PAIR64__(v29, v21);
              HIDWORD(v32[3]) = 0;
              DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v32, 0x200000000LL);
            }
            else
            {
              v3 = -1073741811;
              WdLogSingleEntry1(2LL, -1073741811LL);
              WdLogGlobalForLineNumber = 4578;
            }
            break;
          default:
            v3 = -1073741637;
            WdLogSingleEntry1(2LL, -1073741637LL);
            WdLogGlobalForLineNumber = 4629;
            break;
        }
        v26 = v6;
        goto LABEL_58;
      }
      v3 = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 4270;
    }
    else
    {
      v3 = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 4252;
    }
  }
  else
  {
    v3 = -1073741790;
    WdLogSingleEntry1(2LL, -1073741790LL);
    WdLogGlobalForLineNumber = 4231;
  }
LABEL_58:
  if ( v3 >= 0 )
  {
    v25 = *((_DWORD *)a2 + 12);
    if ( *((_DWORD *)a2 + 8) >= v25 )
    {
      if ( v25 )
      {
        memmove((void *)a2[5], Src, *((unsigned int *)a2 + 12));
      }
    }
    else
    {
      v3 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 4652;
    }
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( Src )
  {
    ExFreePoolWithTag(Src, 0);
  }
  if ( v27 )
  {
    DeviceContextFromLuid[11] = 0LL;
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)(DeviceContextFromLuid + 4));
  }
  if ( v28 )
  {
    DpiReleaseCoreSyncAccessSafe(DeviceContextFromLuid[54], *((_BYTE *)a2 + 12), v12);
  }
  if ( v26 )
  {
    if ( *(_BYTE *)(v4 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v4 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v4 + 168));
    KeLeaveCriticalRegion();
  }
  if ( v6 )
  {
    ReleaseMiniportListMutex();
  }
  DpiMiracastReleaseMiracastDeviceContext((int *)DeviceContextFromLuid, (unsigned int)DeviceContextFromLuid);
  return (unsigned int)v3;
}
