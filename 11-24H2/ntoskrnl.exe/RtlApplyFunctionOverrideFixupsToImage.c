/*
 * XREFs of RtlApplyFunctionOverrideFixupsToImage
 * Callers:
 *     MiApplyFunctionOverrideToBootDriver
 * Callees:
 *     RtlApplyFunctionOverrideFixups
 *     RtlCreateFunctionOverrideFixupInfo
 *     RtlDoesRequireFunctionOverrideFixups
 *     RtlImageNtHeaderEx
 *     RtlInitializeSystemOverrideDelta
 *     RtlpCaptureDynamicRelocationTableRva
 *     SddlpFree
 */

__int64 __fastcall RtlApplyFunctionOverrideFixupsToImage(
        PVOID BaseOfImage,
        ULONG64 Size,
        const signed __int64 *a3,
        __int64 a4,
        struct _RTL_SYSTEM_OVERRIDE_INFORMATION *a5)
{
  unsigned int v7; // ebp
  NTSTATUS v8; // ebx
  NTSTATUS v9; // eax
  int v10; // eax
  struct _RTL_FUNCTION_OVERRIDE_INFORMATION *v11; // rdi
  unsigned int i; // ebx
  PIMAGE_NT_HEADERS v14; // [rsp+40h] [rbp-18h] BYREF
  struct _RTL_FUNCTION_OVERRIDE_INFORMATION *v15; // [rsp+48h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+20h] BYREF

  v15 = 0LL;
  v16 = 0;
  v14 = 0LL;
  v7 = Size;
  v8 = RtlImageNtHeaderEx(0, BaseOfImage, (unsigned int)Size, &v14);
  if ( v8 >= 0 )
  {
    v9 = RtlpCaptureDynamicRelocationTableRva((char *)BaseOfImage, v7, (int *)&v16);
    v8 = v9;
    if ( v9 == STATUS_NOT_SUPPORTED )
    {
      return 0;
    }
    if ( v9 < 0 )
    {
      return (unsigned int)v8;
    }
    v10 = RtlCreateFunctionOverrideFixupInfo(
            (gsl::details *)BaseOfImage,
            v7,
            v16,
            (__int64)BaseOfImage + v16,
            v14->OptionalHeader.SizeOfHeaders,
            a3,
            &v15,
            a5);
    v11 = v15;
    v8 = v10;
    if ( v10 >= 0 )
    {
      if ( !v15 )
      {
        return 0;
      }
      RtlInitializeSystemOverrideDelta((__int64)v15, (__int64)BaseOfImage, v7, 0LL, 0);
      for ( i = *((_DWORD *)v11 + 8); i <= *((_DWORD *)v11 + 9); ++i )
      {
        if ( RtlDoesRequireFunctionOverrideFixups((__int64)v11, i) )
        {
          RtlApplyFunctionOverrideFixups(v11, i, (__int64)BaseOfImage + 4096 * i, 0, 1);
        }
      }
      v8 = 0;
    }
    if ( v11 )
    {
      SddlpFree(v11);
    }
  }
  return (unsigned int)v8;
}
