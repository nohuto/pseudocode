/*
 * XREFs of ACPIBuildProcessDeviceGenericEvalStrict
 * Callers:
 *     <none>
 * Callees:
 *     _ACPIInternalError
 *     ACPIBuildCompleteMustSucceed
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     AMLIReferenceHandleEx
 *     WPP_RECORDER_SF_LLqss
 */

__int64 __fastcall ACPIBuildProcessDeviceGenericEvalStrict(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v2; // r14
  __int64 v3; // rsi
  int v4; // ebp
  __int64 *v6; // rdi
  __int64 v7; // r8
  volatile signed __int32 *v8; // rcx
  __int64 v9; // rax
  const char *v10; // rcx
  const char *v11; // rdx
  __int64 *v13; // rcx
  int v14; // [rsp+20h] [rbp-38h]

  v1 = *(_DWORD *)(a1 + 28);
  v2 = a1 + 80;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = 0;
  if ( v1 >= 0x22 )
  {
    ACPIInternalError(0x1012D8uLL);
  }
  v6 = AMLIGetNamedChild(*(__int64 **)(v3 + 760), AcpiBuildDevicePowerNameLookup[v1]);
  *(_OWORD *)v2 = 0LL;
  *(_OWORD *)(v2 + 16) = 0LL;
  *(_QWORD *)(v2 + 32) = 0LL;
  v8 = *(volatile signed __int32 **)(a1 + 56);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 28) + 1;
  if ( v8 )
  {
    AMLIDereferenceHandleEx(v8);
  }
  *(_QWORD *)(a1 + 56) = v6;
  if ( v6 )
  {
    AMLIReferenceHandleEx((__int64)v6);
    v4 = AMLIAsyncEvalObject(v13, v2, 0, 0LL, ACPIBuildCompleteMustSucceed, a1);
  }
  v9 = *(_QWORD *)(v3 + 8);
  v10 = byte_1400753D8;
  v11 = byte_1400753D8;
  if ( (v9 & 0x200000000000LL) != 0 )
  {
    v10 = *(const char **)(v3 + 608);
    if ( (v9 & 0x400000000000LL) != 0 )
    {
      v11 = *(const char **)(v3 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      v7,
      0x1Cu,
      v14,
      *(_DWORD *)(a1 + 28) - 3,
      v4,
      v3,
      v10,
      v11);
  }
  if ( v4 != 259 )
  {
    ACPIBuildCompleteMustSucceed((ULONG_PTR)v6, v4, v2, a1);
  }
  if ( v6 )
  {
    AMLIDereferenceHandleEx((volatile signed __int32 *)v6);
  }
  return 0LL;
}
