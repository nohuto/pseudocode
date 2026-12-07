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
 *     memmove
 */

__int64 __fastcall DxgkHandleIndirectEscape(unsigned int a1, unsigned int *a2)
{
  char v3; // r12
  int v5; // eax
  __int64 *v6; // rbx
  _QWORD *Pool2; // rdi
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned int v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // eax
  int AdapterSessionDiagnostics; // eax
  unsigned int v24; // eax
  PVOID v25; // r15
  __int64 v26; // r14
  unsigned int v27; // eax
  unsigned int v28; // eax
  PVOID Object; // [rsp+40h] [rbp-88h] BYREF
  void *v30; // [rsp+48h] [rbp-80h] BYREF
  void *v31; // [rsp+50h] [rbp-78h] BYREF
  _IO_REMOVE_LOCK *v32; // [rsp+58h] [rbp-70h] BYREF
  char v33; // [rsp+60h] [rbp-68h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-60h] BYREF
  _BYTE v35[80]; // [rsp+78h] [rbp-50h] BYREF
  int DeviceObjectFromAdapter; // [rsp+D0h] [rbp+8h] BYREF
  _QWORD *v37; // [rsp+E0h] [rbp+18h] BYREF
  __int64 *v38; // [rsp+E8h] [rbp+20h] BYREF

  DeviceObjectFromAdapter = 0;
  v3 = 0;
  if ( a1 < 0x30 )
  {
    DeviceObjectFromAdapter = -1073741789;
    WdLogSingleEntry1(2LL, -1073741789LL);
    WdLogGlobalForLineNumber = 1416;
    return (unsigned int)DeviceObjectFromAdapter;
  }
  if ( a2[1] != 5 )
  {
    v5 = DpiIndirectEscapeAccessCheck();
    DeviceObjectFromAdapter = v5;
    if ( v5 < 0 )
    {
      WdLogSingleEntry1(2LL, v5);
      WdLogGlobalForLineNumber = 1437;
      return (unsigned int)DeviceObjectFromAdapter;
    }
  }
  a2[10] = 0;
  v6 = 0LL;
  v38 = 0LL;
  Pool2 = 0LL;
  v37 = 0LL;
  v8 = a2[3];
  if ( !v8
    || (v6 = (__int64 *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v8, 'trpD'),
        AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free((void **)&v38),
        v38 = v6,
        v30 = 0LL,
        AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v30),
        v6) )
  {
    v9 = a2[6];
    if ( v9 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v9, 'trpD');
      AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free((void **)&v37);
      v37 = Pool2;
      v31 = 0LL;
      AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v31);
      if ( !Pool2 )
      {
        DeviceObjectFromAdapter = -1073741801;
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
        v6 = v38;
        Pool2 = v37;
      }
      memmove(v6, *((const void **)a2 + 2), a2[3]);
    }
    v13 = a2[6];
    if ( v13 )
    {
      ProbeForWrite(*((volatile void **)a2 + 4), v13, 1u);
    }
    v14 = a2[1];
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( !v15 )
      {
        Object = 0LL;
        DeviceObjectFromAdapter = DxgkGetDeviceObjectFromAdapter(*a2, (__int64)a2, &Object);
        if ( DeviceObjectFromAdapter >= 0 )
        {
          v25 = Object;
          v26 = *((_QWORD *)Object + 8);
          if ( *(_BYTE *)(v26 + 1158) )
          {
            v32 = (_IO_REMOVE_LOCK *)*((_QWORD *)Object + 8);
            v33 = 0;
            DeviceObjectFromAdapter = AUTO_REMOVE_LOCK::Acquire(&v32);
            if ( DeviceObjectFromAdapter >= 0 )
            {
              AUTO_PNPPOWER_LOCK::AUTO_PNPPOWER_LOCK((AUTO_PNPPOWER_LOCK *)v35, (struct _COMMON_PNP_CONTEXT *)v26);
              DeviceObjectFromAdapter = DpiIndirectDdiIoControl(
                                          v26,
                                          a2[3],
                                          (__int64)v6,
                                          a2[6],
                                          (__int64)Pool2,
                                          (__int64)(a2 + 10));
              AUTO_PNPPOWER_LOCK::Release((AUTO_PNPPOWER_LOCK *)v35);
            }
            AUTO_REMOVE_LOCK::Release((PVOID *)&v32);
          }
          else
          {
            DeviceObjectFromAdapter = -1073741275;
          }
          ObfDereferenceObject(v25);
        }
        goto LABEL_57;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        DxgkIddHandleSetDisplayConfig(*a2, a2[3], (unsigned int *)v6, a2[6], Pool2, a2 + 10, &DeviceObjectFromAdapter);
        v3 = 1;
        goto LABEL_57;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              if ( v20 == 1 )
              {
                v21 = a2[6];
                if ( v21 < 8 )
                {
                  DeviceObjectFromAdapter = -1073741811;
                  WdLogSingleEntry1(2LL, v21);
                  WdLogGlobalForLineNumber = 1656;
                  goto LABEL_13;
                }
                *Pool2 = qword_14016B388;
                a2[10] = 8;
              }
              else
              {
                DeviceObjectFromAdapter = -1073741637;
                WdLogSingleEntry1(2LL, -1073741637LL);
                WdLogGlobalForLineNumber = 1672;
              }
            }
            else
            {
              if ( a2[3] < 8 )
              {
                DeviceObjectFromAdapter = -1073741811;
                WdLogSingleEntry1(2LL, a2[6]);
                WdLogGlobalForLineNumber = 1642;
                goto LABEL_13;
              }
              qword_14016B388 = *v6;
            }
          }
          else
          {
            v22 = a2[6];
            if ( v22 < 0x10 )
            {
              DeviceObjectFromAdapter = -1073741811;
              WdLogSingleEntry1(2LL, v22);
              WdLogGlobalForLineNumber = 1615;
              goto LABEL_13;
            }
            DeviceObjectFromAdapter = DxgkGetIndirectDisplayRenderAdapterByHandle(*a2, Pool2, Pool2 + 1);
            if ( DeviceObjectFromAdapter >= 0 )
            {
              a2[10] = 16;
            }
          }
LABEL_57:
          if ( DeviceObjectFromAdapter >= 0 || v3 )
          {
            v28 = a2[10];
            if ( a2[6] >= v28 )
            {
              if ( v28 )
              {
                memmove(*((void **)a2 + 4), Pool2, a2[10]);
              }
            }
            else
            {
              DeviceObjectFromAdapter = -1073741811;
              WdLogSingleEntry1(2LL, -1073741811LL);
              WdLogGlobalForLineNumber = 1688;
            }
          }
          goto LABEL_13;
        }
        AdapterSessionDiagnostics = DxgkIddGetAdapterSessionDiagnostics(*a2, a2[6], (unsigned __int8 *)Pool2, a2 + 10);
      }
      else
      {
        v24 = a2[3];
        if ( v24 < 8 )
        {
          DeviceObjectFromAdapter = -1073741811;
          WdLogSingleEntry1(2LL, v24);
          WdLogGlobalForLineNumber = 1601;
          goto LABEL_13;
        }
        AdapterSessionDiagnostics = DxgkSetIndirectDisplayRenderAdapterByHandle(*a2, (__int64)v6);
      }
      DeviceObjectFromAdapter = AdapterSessionDiagnostics;
      goto LABEL_57;
    }
    v27 = a2[3];
    if ( v27 < 0x258 )
    {
      DeviceObjectFromAdapter = -1073741811;
      WdLogSingleEntry1(2LL, v27);
      WdLogGlobalForLineNumber = 1520;
      goto LABEL_13;
    }
    DestinationString = 0LL;
    *((_WORD *)v6 + 259) = 0;
    RtlInitUnicodeString(&DestinationString, (PCWSTR)v6);
    DeviceObjectFromAdapter = DpiIndirectStartAdapter(&DestinationString, v6, a2[3]);
    if ( DeviceObjectFromAdapter >= 0 )
    {
      DxgkSetIndirectDisplayHostProcess();
    }
    goto LABEL_57;
  }
  DeviceObjectFromAdapter = -1073741801;
  WdLogSingleEntry1(6LL, -1073741801LL);
  WdLogGlobalForLineNumber = 1460;
LABEL_13:
  v10 = DeviceObjectFromAdapter;
  AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free((void **)&v37);
  AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free((void **)&v38);
  return v10;
}
