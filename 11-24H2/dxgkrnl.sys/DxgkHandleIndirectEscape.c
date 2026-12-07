/*
 * XREFs of DxgkHandleIndirectEscape
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??0AUTO_PNPPOWER_LOCK@@QEAA@PEAU_COMMON_PNP_CONTEXT@@_N11@Z
 *     ?Acquire@AUTO_REMOVE_LOCK@@QEAAJXZ
 *     ?DpiIndirectEscapeAccessCheck@@YAJXZ
 *     ?DpiIndirectStartAdapter@@YAJPEAU_UNICODE_STRING@@PEBXK@Z
 *     ?Free@?$AUTO_FREE_POOL@PEAUIDD_COMPLETION_CONTEXT@@@@QEAAXXZ
 *     ?Release@AUTO_PNPPOWER_LOCK@@QEAAXXZ
 *     ?Release@AUTO_REMOVE_LOCK@@QEAAXXZ
 *     DpiIndirectDdiIoControl
 *     DxgkGetDeviceObjectFromAdapter
 *     DxgkGetIndirectDisplayRenderAdapterByHandle
 *     DxgkIddGetAdapterSessionDiagnostics
 *     DxgkIddHandleSetDisplayConfig
 *     DxgkSetIndirectDisplayHostProcess
 *     DxgkSetIndirectDisplayRenderAdapterByHandle
 *     Feature_EnableIddCx111__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall DxgkHandleIndirectEscape(unsigned int a1, unsigned int *a2)
{
  char v3; // r12
  int v5; // eax
  __int64 *Pool2; // rbx
  _QWORD *v7; // rdi
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned int v13; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v15; // rdx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  PVOID v26; // r13
  __int64 v27; // r15
  unsigned int v28; // eax
  UNICODE_STRING *p_DestinationString; // rcx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // eax
  int AdapterSessionDiagnostics; // eax
  unsigned int v36; // eax
  __int64 v37; // r15
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // esi
  PVOID Object; // [rsp+40h] [rbp-B8h] BYREF
  __int64 *v42; // [rsp+48h] [rbp-B0h] BYREF
  PVOID Tag; // [rsp+50h] [rbp-A8h] BYREF
  char v44; // [rsp+58h] [rbp-A0h]
  void *v45; // [rsp+60h] [rbp-98h] BYREF
  void *v46; // [rsp+68h] [rbp-90h] BYREF
  _IO_REMOVE_LOCK *v47; // [rsp+70h] [rbp-88h] BYREF
  char v48; // [rsp+78h] [rbp-80h]
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-78h] BYREF
  UNICODE_STRING v50; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v51[16]; // [rsp+A0h] [rbp-58h] BYREF
  _BYTE v52[72]; // [rsp+B0h] [rbp-48h] BYREF
  int IndirectDisplayRenderAdapterByHandle; // [rsp+100h] [rbp+8h] BYREF
  _QWORD *v54; // [rsp+110h] [rbp+18h] BYREF
  __int64 *v55; // [rsp+118h] [rbp+20h] BYREF

  IndirectDisplayRenderAdapterByHandle = 0;
  v3 = 0;
  if ( a1 < 0x30 )
  {
    IndirectDisplayRenderAdapterByHandle = -1073741789;
    WdLogSingleEntry1(2LL, -1073741789LL);
    WdLogGlobalForLineNumber = 1416;
    return (unsigned int)IndirectDisplayRenderAdapterByHandle;
  }
  if ( a2[1] != 5 )
  {
    v5 = DpiIndirectEscapeAccessCheck();
    IndirectDisplayRenderAdapterByHandle = v5;
    if ( v5 < 0 )
    {
      WdLogSingleEntry1(2LL, v5);
      WdLogGlobalForLineNumber = 1437;
      return (unsigned int)IndirectDisplayRenderAdapterByHandle;
    }
  }
  a2[10] = 0;
  Pool2 = 0LL;
  v55 = 0LL;
  v7 = 0LL;
  v54 = 0LL;
  v8 = a2[3];
  if ( v8 )
  {
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v8, 'trpD');
    AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free((void **)&v55);
    v55 = Pool2;
    v45 = 0LL;
    AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v45);
    if ( !Pool2 )
    {
      IndirectDisplayRenderAdapterByHandle = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 1460;
LABEL_13:
      v10 = IndirectDisplayRenderAdapterByHandle;
      AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free((void **)&v54);
      AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free((void **)&v55);
      return v10;
    }
  }
  v9 = a2[6];
  if ( v9 )
  {
    v7 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v9, 'trpD');
    AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free((void **)&v54);
    v54 = v7;
    v46 = 0LL;
    AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v46);
    if ( !v7 )
    {
      IndirectDisplayRenderAdapterByHandle = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 1478;
      goto LABEL_13;
    }
  }
  v11 = a2[3];
  if ( (_DWORD)v11 )
  {
    v12 = *((_QWORD *)a2 + 2);
    if ( v12 + v11 > MmUserProbeAddress || v12 + v11 < v12 )
    {
      Pool2 = v55;
      v7 = v54;
    }
    memmove(Pool2, *((const void **)a2 + 2), a2[3]);
  }
  v13 = a2[6];
  if ( v13 )
  {
    ProbeForWrite(*((volatile void **)a2 + 4), v13, 1u);
  }
  IsEnabledDeviceUsageNoInline = Feature_EnableIddCx111__private_IsEnabledDeviceUsageNoInline();
  v16 = a2[1];
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( v16 )
    {
      v30 = v16 - 1;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          v32 = v31 - 1;
          if ( v32 )
          {
            v33 = v32 - 1;
            if ( v33 )
            {
              if ( v33 != 1 )
              {
                IndirectDisplayRenderAdapterByHandle = -1073741637;
                WdLogSingleEntry1(2LL, -1073741637LL);
                WdLogGlobalForLineNumber = 1814;
                goto LABEL_79;
              }
              v34 = a2[6];
              if ( v34 < 0x10 )
              {
                IndirectDisplayRenderAdapterByHandle = -1073741811;
                WdLogSingleEntry1(2LL, v34);
                WdLogGlobalForLineNumber = 1786;
                goto LABEL_13;
              }
LABEL_59:
              IndirectDisplayRenderAdapterByHandle = DxgkGetIndirectDisplayRenderAdapterByHandle(*a2, v7, v7 + 1);
              if ( IndirectDisplayRenderAdapterByHandle >= 0 )
              {
                a2[10] = 16;
              }
              goto LABEL_79;
            }
            goto LABEL_61;
          }
          v36 = a2[3];
          if ( v36 < 8 )
          {
            IndirectDisplayRenderAdapterByHandle = -1073741811;
            WdLogSingleEntry1(2LL, v36);
            WdLogGlobalForLineNumber = 1772;
            goto LABEL_13;
          }
LABEL_64:
          AdapterSessionDiagnostics = DxgkSetIndirectDisplayRenderAdapterByHandle(*a2, (__int64)Pool2);
          goto LABEL_65;
        }
LABEL_66:
        DxgkIddHandleSetDisplayConfig(
          *a2,
          a2[3],
          (unsigned int *)Pool2,
          a2[6],
          v7,
          a2 + 10,
          &IndirectDisplayRenderAdapterByHandle);
        v3 = 1;
        goto LABEL_79;
      }
      v42 = 0LL;
      IndirectDisplayRenderAdapterByHandle = DxgkGetDeviceObjectFromAdapter(*a2, v15, &v42);
      if ( IndirectDisplayRenderAdapterByHandle < 0 )
      {
        goto LABEL_79;
      }
      v26 = v42;
      v37 = v42[8];
      if ( *(_BYTE *)(v37 + 1158) )
      {
        v47 = (_IO_REMOVE_LOCK *)v42[8];
        v48 = 0;
        IndirectDisplayRenderAdapterByHandle = AUTO_REMOVE_LOCK::Acquire(&v47);
        if ( IndirectDisplayRenderAdapterByHandle >= 0 )
        {
          AUTO_PNPPOWER_LOCK::AUTO_PNPPOWER_LOCK((AUTO_PNPPOWER_LOCK *)v52, (struct _COMMON_PNP_CONTEXT *)v37);
          IndirectDisplayRenderAdapterByHandle = DpiIndirectDdiIoControl(
                                                   v37,
                                                   a2[3],
                                                   (__int64)Pool2,
                                                   a2[6],
                                                   (__int64)v7,
                                                   (__int64)(a2 + 10));
          AUTO_PNPPOWER_LOCK::Release((AUTO_PNPPOWER_LOCK *)v52);
        }
        AUTO_REMOVE_LOCK::Release((PVOID *)&v47);
        goto LABEL_73;
      }
      goto LABEL_72;
    }
    v38 = a2[3];
    if ( v38 < 0x258 )
    {
      IndirectDisplayRenderAdapterByHandle = -1073741811;
      WdLogSingleEntry1(2LL, v38);
      WdLogGlobalForLineNumber = 1691;
      goto LABEL_13;
    }
    v50 = 0LL;
    *((_WORD *)Pool2 + 259) = 0;
    RtlInitUnicodeString(&v50, (PCWSTR)Pool2);
    p_DestinationString = &v50;
LABEL_77:
    IndirectDisplayRenderAdapterByHandle = DpiIndirectStartAdapter(p_DestinationString, Pool2, a2[3]);
    if ( IndirectDisplayRenderAdapterByHandle >= 0 )
    {
      DxgkSetIndirectDisplayHostProcess();
    }
    goto LABEL_79;
  }
  if ( !v16 )
  {
    v28 = a2[3];
    if ( v28 < 0x258 )
    {
      IndirectDisplayRenderAdapterByHandle = -1073741811;
      WdLogSingleEntry1(2LL, v28);
      WdLogGlobalForLineNumber = 1522;
      goto LABEL_13;
    }
    DestinationString = 0LL;
    *((_WORD *)Pool2 + 259) = 0;
    RtlInitUnicodeString(&DestinationString, (PCWSTR)Pool2);
    p_DestinationString = &DestinationString;
    goto LABEL_77;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    Object = 0LL;
    IndirectDisplayRenderAdapterByHandle = DxgkGetDeviceObjectFromAdapter(*a2, v15, &Object);
    if ( IndirectDisplayRenderAdapterByHandle < 0 )
    {
      goto LABEL_79;
    }
    v26 = Object;
    v27 = *((_QWORD *)Object + 8);
    if ( *(_BYTE *)(v27 + 1158) )
    {
      Tag = (PVOID)*((_QWORD *)Object + 8);
      v44 = 0;
      IndirectDisplayRenderAdapterByHandle = AUTO_REMOVE_LOCK::Acquire((_IO_REMOVE_LOCK **)&Tag);
      if ( IndirectDisplayRenderAdapterByHandle >= 0 )
      {
        AUTO_PNPPOWER_LOCK::AUTO_PNPPOWER_LOCK((AUTO_PNPPOWER_LOCK *)v51, (struct _COMMON_PNP_CONTEXT *)v27);
        IndirectDisplayRenderAdapterByHandle = DpiIndirectDdiIoControl(
                                                 v27,
                                                 a2[3],
                                                 (__int64)Pool2,
                                                 a2[6],
                                                 (__int64)v7,
                                                 (__int64)(a2 + 10));
        AUTO_PNPPOWER_LOCK::Release((AUTO_PNPPOWER_LOCK *)v51);
      }
      if ( v44 )
      {
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)Tag + 2, Tag, 0x20u);
        v44 = 0;
      }
      goto LABEL_73;
    }
LABEL_72:
    IndirectDisplayRenderAdapterByHandle = -1073741275;
LABEL_73:
    ObfDereferenceObject(v26);
    goto LABEL_79;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    goto LABEL_66;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    v25 = a2[3];
    if ( v25 < 8 )
    {
      IndirectDisplayRenderAdapterByHandle = -1073741811;
      WdLogSingleEntry1(2LL, v25);
      WdLogGlobalForLineNumber = 1603;
      goto LABEL_13;
    }
    goto LABEL_64;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
LABEL_61:
    AdapterSessionDiagnostics = DxgkIddGetAdapterSessionDiagnostics(*a2, a2[6], (unsigned __int8 *)v7, a2 + 10);
LABEL_65:
    IndirectDisplayRenderAdapterByHandle = AdapterSessionDiagnostics;
    goto LABEL_79;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    v24 = a2[6];
    if ( v24 < 0x10 )
    {
      IndirectDisplayRenderAdapterByHandle = -1073741811;
      WdLogSingleEntry1(2LL, v24);
      WdLogGlobalForLineNumber = 1617;
      goto LABEL_13;
    }
    goto LABEL_59;
  }
  v22 = v21 - 1;
  if ( v22 )
  {
    if ( v22 == 1 )
    {
      v23 = a2[6];
      if ( v23 < 8 )
      {
        IndirectDisplayRenderAdapterByHandle = -1073741811;
        WdLogSingleEntry1(2LL, v23);
        WdLogGlobalForLineNumber = 1658;
        goto LABEL_13;
      }
      *v7 = qword_14016A388;
      a2[10] = 8;
    }
    else
    {
      IndirectDisplayRenderAdapterByHandle = -1073741637;
      WdLogSingleEntry1(2LL, -1073741637LL);
      WdLogGlobalForLineNumber = 1674;
    }
  }
  else
  {
    if ( a2[3] < 8 )
    {
      IndirectDisplayRenderAdapterByHandle = -1073741811;
      WdLogSingleEntry1(2LL, a2[6]);
      WdLogGlobalForLineNumber = 1644;
      goto LABEL_13;
    }
    qword_14016A388 = *Pool2;
  }
LABEL_79:
  if ( IndirectDisplayRenderAdapterByHandle >= 0 || v3 )
  {
    v39 = a2[10];
    if ( a2[6] >= v39 )
    {
      if ( v39 )
      {
        memmove(*((void **)a2 + 4), v7, a2[10]);
      }
    }
    else
    {
      IndirectDisplayRenderAdapterByHandle = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1832;
    }
  }
  v40 = IndirectDisplayRenderAdapterByHandle;
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v40;
}
