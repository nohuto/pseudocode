/*
 * XREFs of RtlCreateFunctionOverrideFixupInfo
 * Callers:
 *     MiParseImageLoadConfig
 *     RtlApplyFunctionOverrideFixupsToImage
 * Callees:
 *     ??$copy@$$CBE$0?0E$0?0@gsl@@YAXV?$span@$$CBE$0?0@0@V?$span@E$0?0@0@@Z
 *     ?RtlpCreateFunctionOverrideFixupInfo@@YAJV?$span@$$CBE$0?0@gsl@@KKPEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@PEAPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@PEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@@Z
 *     ?RtlpFindFunctionOverrideDvrtRecord@@YAJV?$span@$$CBE$0?0@gsl@@PEAV12@@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall RtlCreateFunctionOverrideFixupInfo(
        gsl::details *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        const signed __int64 *a6,
        struct _RTL_FUNCTION_OVERRIDE_INFORMATION **a7,
        struct _RTL_SYSTEM_OVERRIDE_INFORMATION *a8)
{
  gsl::details *v9; // r10
  void *v10; // rdi
  int FunctionOverrideDvrtRecord; // eax
  unsigned int v12; // ebx
  SIZE_T v13; // rbx
  PVOID Pool2; // rax
  _QWORD v16[2]; // [rsp+30h] [rbp-38h] BYREF
  SIZE_T NumberOfBytes[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v18; // [rsp+50h] [rbp-18h] BYREF

  v9 = a1;
  v10 = 0LL;
  NumberOfBytes[0] = 0LL;
  NumberOfBytes[1] = 0LL;
  if ( !a1 && a2 )
  {
    goto LABEL_14;
  }
  *a7 = 0LL;
  a1 = (gsl::details *)(*(unsigned int *)(a4 + 4) + 8LL);
  if ( a2 < (unsigned __int64)a3 || a2 - (unsigned __int64)a3 < (unsigned __int64)a1 )
  {
    goto LABEL_14;
  }
  v16[0] = *(unsigned int *)(a4 + 4) + 8LL;
  v16[1] = (char *)v9 + a3;
  FunctionOverrideDvrtRecord = RtlpFindFunctionOverrideDvrtRecord((__int64)v16, NumberOfBytes);
  v12 = FunctionOverrideDvrtRecord;
  if ( FunctionOverrideDvrtRecord == -1073741275 || FunctionOverrideDvrtRecord == -1073741637 )
  {
    v12 = 0;
  }
  else
  {
    if ( FunctionOverrideDvrtRecord < 0 )
    {
      goto LABEL_10;
    }
    v13 = NumberOfBytes[0];
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes[0], 'oFtR');
    v10 = Pool2;
    v16[0] = Pool2;
    if ( Pool2 )
    {
      if ( v13 != -1LL )
      {
        *(_QWORD *)&v18 = v13;
        *((_QWORD *)&v18 + 1) = Pool2;
        gsl::copy<unsigned char const,-1,unsigned char,-1>(NumberOfBytes, (unsigned __int64 *)&v18);
        *(_QWORD *)&v18 = v13;
        *((_QWORD *)&v18 + 1) = v10;
        v12 = RtlpCreateFunctionOverrideFixupInfo(&v18, a2, a5, a6, a7, a8);
        goto LABEL_10;
      }
LABEL_14:
      gsl::details::terminate(a1);
      __debugbreak();
    }
    v12 = -1073741801;
  }
LABEL_10:
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return v12;
}
