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
  unsigned __int64 v1; // r15
  __int64 v2; // rdi
  struct _MDL *v3; // rsi
  __int64 RealDmaAdapter; // r13
  struct _LIST_ENTRY *AdapterInformationInternal; // rax
  char v7; // r12
  __int64 v8; // rbp
  unsigned int *v9; // r14
  unsigned int v10; // eax
  unsigned int v11; // ebx
  __int64 MapRegisterFile; // rax
  unsigned int v13; // eax
  __int64 v14; // rbx
  struct _MDL *v16; // [rsp+88h] [rbp+10h] BYREF
  __int64 v17; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v18; // [rsp+98h] [rbp+20h] BYREF
  unsigned int *v19; // [rsp+A0h] [rbp+28h]
  __int64 v20; // [rsp+A8h] [rbp+30h]
  va_list va3; // [rsp+B0h] [rbp+38h] BYREF
  va_list va; // [rsp+88h] [rbp+10h]
  va_list va1; // [rsp+90h] [rbp+18h]
  va_list va2; // [rsp+98h] [rbp+20h]

  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v16 = va_arg(va1, struct _MDL *);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v18 = va_arg(va3, _QWORD);
  v19 = va_arg(va3, unsigned int *);
  v20 = va_arg(va3, _QWORD);
  v1 = v18;
  v2 = v17;
  v3 = v16;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v7 = v20;
  v8 = (__int64)AdapterInformationInternal;
  v9 = v19;
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_MAX_IRQL();
    VERIFY_BUFFER_LOCKED((ULONG_PTR)v3);
    ViCheckAdapterBuffers(v8);
    if ( *(_DWORD *)(v8 + 224) == 3 )
    {
      v10 = ViCheckMdlLength(v3, 0LL, *v9);
      if ( v10 )
      {
        v11 = v10;
        ViHalPreprocessOptions(
          byte_140E0EA60,
          (__int64 *)"The provided MDL is not sufficient to satisfy the requested length",
          36LL,
          v10,
          0LL,
          0LL);
        VfReportIssueWithOptions(0xE6u, 0x24uLL, v11, 0LL, 0LL, byte_140E0EA60);
      }
    }
    if ( v2 != -559026163 )
    {
      MapRegisterFile = ViGetMapRegisterFile(v2);
      if ( MapRegisterFile )
      {
        v13 = ViMapDoubleBuffer(MapRegisterFile, v3, v1, *v9, v7);
        if ( v13 )
        {
          *v9 = v13;
          ViSwap((__int64 *)va1, (__int64 *)va, (unsigned __int64 *)va2);
        }
      }
    }
  }
  v14 = guard_dispatch_icall_no_overrides(RealDmaAdapter);
  if ( v8 )
  {
    INCREASE_MAPPED_TRANSFER_BYTE_COUNT(v8, *v9, 0);
  }
  return v14;
}
