/*
 * XREFs of WfpRegNotifyCreate
 * Callers:
 *     WfpAleInitializeRegistryConfig
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpRegNotifyDestroy
 *     WfpRegOpenKey
 *     WfpReportSysErrorAsNtStatus
 */

__int64 WfpRegNotifyCreate()
{
  __int64 v0; // rdi
  __int64 v1; // rax
  __int64 v2; // rbx
  void (__cdecl *v3)(PVOID, PIO_STATUS_BLOCK, ULONG); // r8
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  int v7; // [rsp+78h] [rbp+28h] BYREF
  HANDLE *v8; // [rsp+80h] [rbp+30h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp+38h] BYREF

  Handle = 0LL;
  v7 = 0;
  v8 = 0LL;
  gAleRegNotifyHandle = 0LL;
  v0 = WfpRegOpenKey(
         &Handle,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\BFE\\Parameters\\Policy\\Options",
         &v7);
  if ( !v0 && v7 )
  {
    v1 = WfpPoolAllocNonPaged(0x58uLL, 'gRfW', &v8);
    v2 = (__int64)v8;
    v0 = v1;
    if ( !v1 )
    {
      v3 = (void (__cdecl *)(PVOID, PIO_STATUS_BLOCK, ULONG))(v8 + 6);
      *v8 = Handle;
      *(_BYTE *)(v2 + 8) = 1;
      *(_QWORD *)(v2 + 16) = WfpAleRegKeyChangeCallback;
      *(_QWORD *)(v2 + 24) = 0LL;
      *(_QWORD *)(v2 + 48) = 0LL;
      *(_QWORD *)(v2 + 64) = WfpRegNotifyOnChange;
      *(_QWORD *)(v2 + 72) = v2;
      v4 = ZwNotifyChangeKey(
             *(HANDLE *)v2,
             0LL,
             v3,
             (PVOID)1,
             (PIO_STATUS_BLOCK)(v2 + 32),
             4u,
             *(_BYTE *)(v2 + 8),
             0LL,
             0,
             1u);
      if ( v4 >= 0 )
      {
        gAleRegNotifyHandle = v2;
        v2 = 0LL;
        Handle = 0LL;
      }
      else
      {
        v0 = WfpReportSysErrorAsNtStatus(v5, "ZwNotifyChangeKey", v4);
      }
    }
    if ( v2 )
    {
      WfpRegNotifyDestroy((HANDLE *)v2, 0);
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v0;
}
