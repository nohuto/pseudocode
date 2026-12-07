/*
 * XREFs of VfMapTransfer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     INCREASE_MAPPED_TRANSFER_BYTE_COUNT
 *     VERIFY_BUFFER_LOCKED
 *     VF_ASSERT_MAX_IRQL
 *     VfReportIssueWithOptions
 *     ViCheckAdapterBuffers
 *     ViCheckMdlLength
 *     ViGetAdapterInformationInternal
 *     ViGetMapRegisterFile
 *     ViGetRealDmaAdapter
 *     ViHalPreprocessOptions
 *     ViMapDoubleBuffer
 *     ViSwap
 */

__int64 VfMapTransfer(ULONG_PTR a1, ...)
{
  unsigned __int64 v2; // r15
  __int64 v3; // rdi
  __int64 *v4; // rsi
  __int64 RealDmaAdapter; // r13
  struct _LIST_ENTRY *AdapterInformationInternal; // rax
  char v8; // r12
  __int64 v9; // rbp
  unsigned int *v10; // r14
  unsigned int v11; // eax
  unsigned int v12; // ebx
  __int64 MapRegisterFile; // rax
  unsigned int v14; // eax
  __int64 v15; // rbx
  __int64 *v17; // [rsp+88h] [rbp+10h] BYREF
  va_list va; // [rsp+88h] [rbp+10h]
  __int64 v19; // [rsp+90h] [rbp+18h] BYREF
  va_list va1; // [rsp+90h] [rbp+18h]
  unsigned __int64 v21; // [rsp+98h] [rbp+20h] BYREF
  va_list va2; // [rsp+98h] [rbp+20h]
  unsigned int *v23; // [rsp+A0h] [rbp+28h]
  __int64 v24; // [rsp+A8h] [rbp+30h]
  va_list va3; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v17 = va_arg(va1, __int64 *);
  va_copy(va2, va1);
  v19 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v21 = va_arg(va3, _QWORD);
  v23 = va_arg(va3, unsigned int *);
  v24 = va_arg(va3, _QWORD);
  v2 = v21;
  v3 = v19;
  v4 = v17;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v8 = v24;
  v9 = (__int64)AdapterInformationInternal;
  v10 = v23;
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_MAX_IRQL();
    VERIFY_BUFFER_LOCKED((ULONG_PTR)v4);
    ViCheckAdapterBuffers(v9);
    if ( *(_DWORD *)(v9 + 224) == 3 )
    {
      v11 = ViCheckMdlLength(v4, 0LL, *v10);
      if ( v11 )
      {
        v12 = v11;
        ViHalPreprocessOptions(
          byte_140E0EA60,
          (__int64 *)"The provided MDL is not sufficient to satisfy the requested length",
          36LL,
          v11,
          0LL,
          0LL);
        VfReportIssueWithOptions(0xE6u, 0x24uLL, v12, 0LL, 0LL, byte_140E0EA60);
      }
    }
    if ( v3 != -559026163 )
    {
      MapRegisterFile = ViGetMapRegisterFile(v3);
      if ( MapRegisterFile )
      {
        v14 = ViMapDoubleBuffer(MapRegisterFile, (PMDL)v4, v2, *v10, v8);
        if ( v14 )
        {
          *v10 = v14;
          ViSwap((__int64 *)va1, (__int64 *)va, (unsigned __int64 *)va2);
        }
      }
    }
  }
  v15 = guard_dispatch_icall_no_overrides(RealDmaAdapter);
  if ( v9 )
  {
    INCREASE_MAPPED_TRANSFER_BYTE_COUNT(v9, *v10, 0);
  }
  return v15;
}
