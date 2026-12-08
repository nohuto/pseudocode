/*
 * XREFs of DpiFdoQueryAdapterInfoIntegratedDisplay2
 * Callers:
 *     DpiQueryIntegratedDescriptorWrapper
 * Callees:
 *     ?Acquire@AUTO_ADAPTER_LOCK@@QEAAJXZ
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     DpiDxgkDdiQueryDeviceDescriptor
 *     DpiDxgkDdiQueryMonitorDescriptor
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireAdapterDdiSync
 *     DxgkAcquireAdapterOpmI2CSync
 *     DxgkIsAdapterCoreSyncAcquired
 *     DxgkReleaseAdapterDdiSync
 *     DxgkReleaseAdapterOpmI2CSync
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DpiFdoQueryAdapterInfoIntegratedDisplay2(__int64 a1, __int64 a2)
{
  __int64 *v2; // r14
  struct _DEVICE_OBJECT *v4; // r15
  struct _DEVICE_OBJECT *v5; // r13
  DXGADAPTER *v6; // rcx
  __int64 v7; // r8
  __int16 v8; // kr00_2
  int v9; // eax
  int DeviceDescriptor; // ebx
  __int64 v11; // r8
  char v12; // dl
  struct _DEVICE_OBJECT *v13; // rcx
  DXGADAPTER *v14; // rcx
  int v15; // eax
  __int64 v16; // r8
  int v17; // eax
  char v18; // r13
  char v19; // cl
  __int64 v20; // rax
  char v21; // cl
  unsigned __int16 v22; // ax
  DXGADAPTER *v23; // rcx
  char v24; // di
  char v25; // r12
  int v26; // eax
  bool v27; // zf
  unsigned int v28; // edx
  __int64 v29; // r8
  __int64 v30; // rcx
  DXGADAPTER *v31; // rcx
  char v32; // r12
  int v33; // eax
  unsigned int v34; // edx
  __int64 v35; // r8
  int v36; // eax
  DXGADAPTER *v37; // rcx
  char v38; // r12
  __int64 v39; // rax
  char v40; // si
  __int64 v41; // r8
  int v42; // eax
  __int64 v43; // r8
  int v44; // eax
  char v45; // cl
  struct _DEVICE_OBJECT *v47; // [rsp+30h] [rbp-99h] BYREF
  __int16 v48; // [rsp+38h] [rbp-91h]
  int v49; // [rsp+40h] [rbp-89h] BYREF
  int v50; // [rsp+44h] [rbp-85h]
  __int64 v51; // [rsp+48h] [rbp-81h]
  __int64 v52; // [rsp+50h] [rbp-79h] BYREF
  __int16 v53; // [rsp+58h] [rbp-71h]
  struct _DXGKARG_QUERYADAPTERINFO v54; // [rsp+60h] [rbp-69h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v55; // [rsp+90h] [rbp-39h] BYREF
  __int128 v56; // [rsp+C0h] [rbp-9h]
  __int128 v57; // [rsp+D0h] [rbp+7h]
  __int128 v58; // [rsp+E0h] [rbp+17h]
  int v59; // [rsp+130h] [rbp+67h] BYREF
  int v60; // [rsp+138h] [rbp+6Fh] BYREF

  v2 = *(__int64 **)(a1 + 64);
  v4 = (struct _DEVICE_OBJECT *)a1;
  v60 = *(_DWORD *)(a2 + 24);
  v5 = (struct _DEVICE_OBJECT *)a1;
  v52 = a1;
  LOBYTE(v59) = 0;
  v6 = (DXGADAPTER *)v2[504];
  v53 = 0;
  v8 = 0;
  if ( DxgkIsAdapterCoreSyncAcquired(v6, 1) )
  {
LABEL_7:
    *((_DWORD *)&v55.Type + 1) = 0;
    v55.pInputData = &v60;
    memset(&v55.InputDataSize, 0, 32);
    v55.Type = DXGKQAITYPE_INTEGRATED_DISPLAY_DESCRIPTOR2;
    v55.OutputDataSize = 128;
    v55.pOutputData = *(void **)(a2 + 104);
    v55.InputDataSize = 4;
    v14 = (DXGADAPTER *)v2[504];
    v56 = 0LL;
    v57 = 0LL;
    v58 = 0LL;
    v15 = DXGADAPTER::DdiQueryAdapterInfo(v14, &v55, v7);
    DeviceDescriptor = v15;
    if ( v15 < 0 )
    {
      WdLogSingleEntry1(2LL, v15);
      WdLogGlobalForLineNumber = 983;
      if ( !HIBYTE(v8) )
      {
        return (unsigned int)DeviceDescriptor;
      }
      v12 = v59;
      v13 = v5;
      goto LABEL_5;
    }
    if ( HIBYTE(v8) )
    {
      v17 = DpiReleaseCoreSyncAccessSafe(v5, v8, v16);
      v18 = 0;
      v19 = HIBYTE(v8);
      if ( v17 >= 0 )
      {
        v19 = 0;
      }
      HIBYTE(v53) = v19;
    }
    else
    {
      v18 = 0;
    }
    v20 = *(_QWORD *)(a2 + 104);
    v21 = *(_BYTE *)(v20 + 123);
    if ( v21 == 1 )
    {
      v22 = *(_WORD *)(a2 + 92);
      *(_WORD *)(a2 + 94) = v22;
      *(_QWORD *)(a2 + 120) = 0LL;
      *(_WORD *)(a2 + 96) = 0;
      if ( v22 < 0x80u )
      {
        DeviceDescriptor = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 1005;
        return (unsigned int)DeviceDescriptor;
      }
      if ( (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline() && v2[805] )
      {
        v23 = (DXGADAPTER *)v2[504];
        v48 = 0;
        v24 = 0;
        v47 = v4;
        v25 = 0;
        if ( !DxgkIsAdapterCoreSyncAcquired(v23, 1) )
        {
          v26 = AUTO_ADAPTER_LOCK::Acquire((AUTO_ADAPTER_LOCK *)&v47);
          DeviceDescriptor = v26;
          if ( v26 < 0 )
          {
            WdLogSingleEntry1(2LL, v26);
            WdLogGlobalForLineNumber = 1054;
LABEL_23:
            v27 = HIBYTE(v48) == 0;
LABEL_24:
            if ( v27 )
            {
              return (unsigned int)DeviceDescriptor;
            }
            v12 = v48;
            v13 = v47;
            goto LABEL_5;
          }
          v25 = HIBYTE(v48);
          v24 = v48;
          v4 = v47;
        }
        DxgkAcquireAdapterOpmI2CSync(v2[504]);
        KeWaitForSingleObject(*(PVOID *)(a2 + 72), Executive, 0, 0, 0LL);
        DxgkAcquireAdapterDdiSync(v2[504], 1);
        v28 = *(_DWORD *)(a2 + 24);
        v50 = *(unsigned __int16 *)(a2 + 94);
        v51 = *(_QWORD *)(a2 + 112);
        v49 = 1;
        DeviceDescriptor = DpiDxgkDdiQueryMonitorDescriptor((__int64)v2, v28, &v49);
        DxgkReleaseAdapterDdiSync((DXGADAPTER *)v2[504]);
        KeReleaseMutex(*(PRKMUTEX *)(a2 + 72), 0);
        DxgkReleaseAdapterOpmI2CSync(v2[504]);
        if ( v25 && (int)DpiReleaseCoreSyncAccessSafe(v4, v24, v29) >= 0 )
        {
          HIBYTE(v48) = 0;
        }
      }
      else
      {
        v30 = v2[504];
        v50 = *(unsigned __int16 *)(a2 + 94);
        v51 = *(_QWORD *)(a2 + 112);
        v49 = 0;
        DxgkAcquireAdapterDdiSync(v30, 1);
        DeviceDescriptor = DpiDxgkDdiQueryDeviceDescriptor(
                             (__int64)v2,
                             v2[5],
                             v2[6],
                             *(_DWORD *)(a2 + 24),
                             (unsigned int *)&v49);
        DxgkReleaseAdapterDdiSync((DXGADAPTER *)v2[504]);
      }
      if ( DeviceDescriptor < 0 )
      {
        WdLogSingleEntry1(2LL, DeviceDescriptor);
        WdLogGlobalForLineNumber = 1089;
      }
      return (unsigned int)DeviceDescriptor;
    }
    if ( v21 != 2 )
    {
      WdLogSingleEntry2(2LL, *(unsigned __int8 *)(v20 + 123), *(unsigned int *)(a2 + 24));
      WdLogGlobalForLineNumber = 1193;
      return (unsigned int)-1073741811;
    }
    *(_WORD *)(a2 + 96) = *(_WORD *)(a2 + 92);
    *(_WORD *)(a2 + 94) = 0;
    *(_QWORD *)(a2 + 112) = 0LL;
    if ( (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline() && v2[805] )
    {
      v31 = (DXGADAPTER *)v2[504];
      v48 = 0;
      v32 = 0;
      v47 = v4;
      if ( !DxgkIsAdapterCoreSyncAcquired(v31, 1) )
      {
        v33 = AUTO_ADAPTER_LOCK::Acquire((AUTO_ADAPTER_LOCK *)&v47);
        DeviceDescriptor = v33;
        if ( v33 < 0 )
        {
          WdLogSingleEntry1(2LL, v33);
          v27 = HIBYTE(v48) == 0;
          WdLogGlobalForLineNumber = 1148;
          goto LABEL_24;
        }
        v18 = HIBYTE(v48);
        v32 = v48;
        v4 = v47;
      }
      DxgkAcquireAdapterOpmI2CSync(v2[504]);
      KeWaitForSingleObject(*(PVOID *)(a2 + 72), Executive, 0, 0, 0LL);
      DxgkAcquireAdapterDdiSync(v2[504], 1);
      v34 = *(_DWORD *)(a2 + 24);
      v50 = *(unsigned __int16 *)(a2 + 96);
      v51 = *(_QWORD *)(a2 + 120);
      v49 = 2;
      DeviceDescriptor = DpiDxgkDdiQueryMonitorDescriptor((__int64)v2, v34, &v49);
      DxgkReleaseAdapterDdiSync((DXGADAPTER *)v2[504]);
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 72), 0);
      DxgkReleaseAdapterOpmI2CSync(v2[504]);
      if ( v18 && (int)DpiReleaseCoreSyncAccessSafe(v4, v32, v35) >= 0 )
      {
        HIBYTE(v48) = 0;
      }
    }
    else
    {
      v36 = *(_DWORD *)(a2 + 24);
      v37 = (DXGADAPTER *)v2[504];
      v38 = 0;
      v48 = 0;
      v59 = v36;
      v49 = *(unsigned __int16 *)(a2 + 96);
      v50 = 0;
      v39 = *(_QWORD *)(a2 + 120);
      v40 = 0;
      v51 = v39;
      v54.pInputData = &v59;
      v54.pOutputData = &v49;
      *(_QWORD *)&v54.Type = 20LL;
      *(_QWORD *)&v54.InputDataSize = 4LL;
      *(_QWORD *)&v54.Flags.0 = 0LL;
      HIDWORD(v54.hKmdProcessHandle) = 0;
      v54.OutputDataSize = 16;
      v47 = v4;
      if ( !DxgkIsAdapterCoreSyncAcquired(v37, 1) )
      {
        v42 = AUTO_ADAPTER_LOCK::Acquire((AUTO_ADAPTER_LOCK *)&v47);
        DeviceDescriptor = v42;
        if ( v42 < 0 )
        {
          WdLogSingleEntry1(2LL, v42);
          WdLogGlobalForLineNumber = 1123;
          goto LABEL_23;
        }
        v40 = HIBYTE(v48);
        v38 = v48;
        v4 = v47;
      }
      DeviceDescriptor = DXGADAPTER::DdiQueryAdapterInfo((DXGADAPTER *)v2[504], &v54, v41);
      if ( v40 )
      {
        v44 = DpiReleaseCoreSyncAccessSafe(v4, v38, v43);
        v45 = v40;
        if ( v44 >= 0 )
        {
          v45 = 0;
        }
        HIBYTE(v48) = v45;
      }
    }
    if ( DeviceDescriptor < 0 )
    {
      WdLogSingleEntry1(2LL, DeviceDescriptor);
      WdLogGlobalForLineNumber = 1185;
    }
    return (unsigned int)DeviceDescriptor;
  }
  v9 = AUTO_ADAPTER_LOCK::Acquire((AUTO_ADAPTER_LOCK *)&v52);
  DeviceDescriptor = v9;
  if ( v9 >= 0 )
  {
    v8 = v53;
    v5 = (struct _DEVICE_OBJECT *)v52;
    LOBYTE(v59) = v53;
    goto LABEL_7;
  }
  WdLogSingleEntry1(2LL, v9);
  WdLogGlobalForLineNumber = 965;
  if ( HIBYTE(v53) )
  {
    v12 = v53;
    v13 = (struct _DEVICE_OBJECT *)v52;
LABEL_5:
    DpiReleaseCoreSyncAccessSafe(v13, v12, v11);
  }
  return (unsigned int)DeviceDescriptor;
}
