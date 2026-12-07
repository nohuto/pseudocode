/*
 * XREFs of DpiAcpiHandleAcpiEvent
 * Callers:
 *     DpiAcpiHandleAcpiEventWork
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     DpiAcpiProcessEventRequests
 *     DpiCheckForOutstandingD3Requests
 *     DpiDxgkDdiNotifyAcpiEvent
 *     DpiEnableD3Requests
 *     DpiPollAllDisplayChildren
 *     DxgkAcquireAdapterCoreSync
 *     DxgkAcquireAdapterDdiSync
 *     DxgkReleaseAdapterCoreSync
 *     DxgkReleaseAdapterDdiSync
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

void __fastcall DpiAcpiHandleAcpiEvent(unsigned int *P)
{
  unsigned int v1; // ebx
  __int128 *v3; // r12
  int v4; // ebx
  bool v5; // zf
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rbx
  unsigned int v9; // eax
  __int64 v10; // r8
  int v11; // edx
  __int64 v12; // r15
  __int64 v13; // r8
  __int64 v14; // rax
  unsigned int v15; // r14d
  __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // [rsp+38h] [rbp-59h] BYREF
  _BYTE v20[8]; // [rsp+40h] [rbp-51h] BYREF
  __int128 *v21; // [rsp+48h] [rbp-49h] BYREF
  __int64 v22; // [rsp+50h] [rbp-41h]
  _OWORD v23[5]; // [rsp+58h] [rbp-39h] BYREF
  GUID ActivityId; // [rsp+A8h] [rbp+17h] BYREF

  v1 = P[6];
  v19 = 0;
  v20[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 4LL, v1, (__int64)&v21, (__int64)v20);
  v3 = v21;
  AcquireMiniportListMutex();
  v4 = P[6];
  if ( v4 == 1 && (_BYTE)word_14016BF1C && HIBYTE(word_14016BF1C) && qword_14016BF30 == *((_QWORD *)P + 2) )
  {
    P[6] = 4;
    v4 = 4;
    *((_QWORD *)P + 2) = qword_14016BF28;
  }
  memset(v23, 0, 0x48uLL);
  v23[0] = 0x4000000006uLL;
  v5 = *((_QWORD *)P + 4) == 0LL;
  DWORD2(v23[3]) = P[7];
  HIDWORD(v23[3]) = !v5;
  memset(&v23[1], 0, 28);
  LODWORD(v23[3]) = 25;
  DWORD1(v23[3]) = v4;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v23, 0x200000000LL);
  if ( P[6] == 2 && P[7] == 4 && *((_QWORD *)P + 4) )
  {
    _InterlockedCompareExchange(&dword_14016C5A8, 0, 1);
  }
  if ( (unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline()
    && P[7] == 1
    && *((_QWORD *)P + 4)
    && byte_14016BF19 )
  {
    DpiPollAllDisplayChildren(v6, v3);
  }
  while ( 1 )
  {
    v7 = qword_14016BF48;
    if ( *(_QWORD *)v7 != v7 )
    {
      while ( 1 )
      {
        KeWaitForSingleObject((PVOID)(v7 + 72), Executive, 0, 0, 0LL);
        v8 = *(_QWORD *)(v7 + 56);
        if ( *(_QWORD *)v8 != v8 )
        {
          break;
        }
LABEL_53:
        KeReleaseMutex((PRKMUTEX)(v7 + 72), 0);
        v7 = *(_QWORD *)v7;
        if ( *(_QWORD *)v7 == qword_14016BF48 )
        {
          goto LABEL_54;
        }
      }
      while ( 1 )
      {
        if ( *(_DWORD *)(v8 + 16) == 1953656900 && *(_DWORD *)(v8 + 20) == 2 )
        {
          v9 = P[6];
          if ( v9 != 1 && v9 != 4 )
          {
            break;
          }
          if ( *((_QWORD *)P + 2) == *(_QWORD *)(v8 + 24) )
          {
            break;
          }
        }
LABEL_52:
        v8 = *(_QWORD *)v8;
        if ( *(_QWORD *)v8 == *(_QWORD *)(v7 + 56) )
        {
          goto LABEL_53;
        }
      }
      KeEnterCriticalRegion();
      if ( *(_BYTE *)(v8 + 484) )
      {
        DpiCheckForOutstandingD3Requests(v8);
      }
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v8 + 168), 1u);
      if ( *(_BYTE *)(v8 + 1157) != 1 || !*(_QWORD *)(v7 + 232) || *(_DWORD *)(v8 + 236) != 2 )
      {
LABEL_49:
        if ( *(_BYTE *)(v8 + 484) )
        {
          DpiEnableD3Requests(*(_QWORD *)(v8 + 24));
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v8 + 168));
        KeLeaveCriticalRegion();
        goto LABEL_52;
      }
      v19 = 0;
      if ( *(_DWORD *)(v8 + 4120) == 1 || *(_DWORD *)(v8 + 284) != 1 )
      {
        v11 = 2;
      }
      else
      {
        DxgkAcquireAdapterCoreSync(*(_QWORD *)(v8 + 4032), 2, v10);
        v11 = 1;
      }
      DxgkAcquireAdapterDdiSync(*(_QWORD *)(v8 + 4032), v11);
      v12 = (int)DpiDxgkDdiNotifyAcpiEvent(v7, *(_QWORD *)(v8 + 48), P[6], P[7], *((_QWORD *)P + 4), &v19);
      if ( *(_DWORD *)(v8 + 4120) == 1 || *(_DWORD *)(v8 + 284) != 1 )
      {
        DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v8 + 4032));
      }
      else
      {
        DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v8 + 4032));
        DxgkReleaseAdapterCoreSync(*(_QWORD *)(v8 + 4032), 2, v13);
      }
      v14 = *(_QWORD *)(v8 + 4032);
      v15 = 0;
      if ( v14 )
      {
        v22 = *(_QWORD *)(v14 + 412);
        v15 = v22;
      }
      memset(v23, 0, 0x48uLL);
      v16 = *(_QWORD *)(v8 + 2696);
      v23[0] = 0x480000001EuLL;
      memset(&v23[1], 0, 28);
      LODWORD(v23[3]) = 42;
      *(_QWORD *)((char *)&v23[3] + 4) = __PAIR64__(v19, v15);
      HIDWORD(v23[3]) = v12;
      *(_QWORD *)&v23[4] = v16;
      DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v23, 0x200000000LL);
      if ( (int)v12 >= 0 )
      {
        v17 = v19;
        if ( P[6] == 4 && ((-((v19 & 8) != 0) - 8) & v19) != 0 )
        {
          WdLogSingleEntry1(2LL, v19);
          v17 = 0LL;
          v19 = 0;
          WdLogGlobalForLineNumber = 1849;
        }
        if ( ((unsigned __int8)-((v17 & 7) != 0) & ((*(_BYTE *)(v8 + 4040) & 1) == 0)) == 0 )
        {
          goto LABEL_45;
        }
        WdLogSingleEntry1(2LL, -1073741823LL);
        WdLogGlobalForLineNumber = 1861;
      }
      else
      {
        WdLogSingleEntry1(3LL, v12);
        WdLogGlobalForLineNumber = 1839;
      }
      v17 = 0LL;
      v19 = 0;
LABEL_45:
      WdLogSingleEntry1(4LL, v17);
      WdLogGlobalForLineNumber = 1868;
      if ( *(_DWORD *)(v8 + 4120) != 1 && *(_DWORD *)(v8 + 284) == 1 && (v19 & 7) != 0 )
      {
        DpiAcpiProcessEventRequests(*(_QWORD *)(v8 + 24), v19, (__int64)P, v3);
      }
      goto LABEL_49;
    }
LABEL_54:
    v18 = P[6];
    if ( v18 != 4 )
    {
      break;
    }
    v18 = 4;
    if ( (v19 & 8) == 0 )
    {
      break;
    }
    P[6] = 1;
    *((_QWORD *)P + 2) = qword_14016BF30;
  }
  if ( v18 == 2 && P[7] == 4 && !*((_QWORD *)P + 4) )
  {
    _InterlockedCompareExchange(&dword_14016C5A8, 1, 0);
  }
  ReleaseMiniportListMutex();
  ExFreePoolWithTag(P, 0);
  if ( v20[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v21);
  }
}
