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
  __int64 v3; // rsi
  __int64 v4; // r14
  int v5; // ebp
  __int64 *v6; // rbx
  volatile signed __int32 *v7; // rcx
  __int64 v8; // r8
  const char *v9; // rcx
  const char *v10; // rdx
  __int64 v12; // rax
  __int64 *v13; // rcx
  int v14; // [rsp+20h] [rbp-58h]

  v1 = *(_DWORD *)(a1 + 28);
  if ( v1 >= 0x22 )
  {
    ACPIInternalError(0x1012E1uLL);
  }
  v3 = *(_QWORD *)(a1 + 40);
  v4 = a1 + 80;
  v5 = 0;
  v6 = AMLIGetNamedChild(*(__int64 **)(v3 + 760), AcpiBuildDevicePowerNameLookup[v1]);
  *(_OWORD *)v4 = 0LL;
  *(_OWORD *)(v4 + 16) = 0LL;
  *(_QWORD *)(v4 + 32) = 0LL;
  v7 = *(volatile signed __int32 **)(a1 + 56);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 28) + 1;
  if ( v7 )
  {
    AMLIDereferenceHandleEx(v7);
  }
  *(_QWORD *)(a1 + 56) = v6;
  if ( v6 )
  {
    AMLIReferenceHandleEx((__int64)v6);
    v5 = AMLIAsyncEvalObject(v13, v4, 0, 0LL, ACPIBuildCompleteMustSucceed, a1);
  }
  v8 = 0LL;
  v9 = byte_140073290;
  v10 = byte_140073290;
  if ( v3 )
  {
    v12 = *(_QWORD *)(v3 + 8);
    v8 = v3;
    if ( (v12 & 0x200000000000LL) != 0 )
    {
      v9 = *(const char **)(v3 + 608);
      if ( (v12 & 0x400000000000LL) != 0 )
      {
        v10 = *(const char **)(v3 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      v8,
      0x1Cu,
      v14,
      *(_DWORD *)(a1 + 28) - 3,
      v5,
      v8,
      v9,
      v10);
  }
  if ( v5 != 259 )
  {
    ACPIBuildCompleteMustSucceed((ULONG_PTR)v6, v5, v4, a1);
  }
  if ( v6 )
  {
    AMLIDereferenceHandleEx((volatile signed __int32 *)v6);
  }
  return 0LL;
}
