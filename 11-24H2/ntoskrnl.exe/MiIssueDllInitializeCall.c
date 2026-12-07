/*
 * XREFs of MiIssueDllInitializeCall
 * Callers:
 *     MmCallDllInitialize
 * Callees:
 *     DifDllInitializeWrapper
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     MiFormDllRegistryPath
 *     RtlPcToFileHeader
 *     VfDriverInitStarting
 *     VfDriverInitSuccess
 *     VfIsVerifierEnabled
 */

__int64 __fastcall MiIssueDllInitializeCall(__int64 a1, __int64 (__fastcall *a2)(UNICODE_STRING *))
{
  __int64 result; // rax
  PVOID v5; // rdi
  int inited; // esi
  int v7; // eax
  int v8; // ebx
  UNICODE_STRING v9; // [rsp+30h] [rbp-18h] BYREF
  PVOID BaseOfImage; // [rsp+60h] [rbp+18h] BYREF

  BaseOfImage = 0LL;
  v9 = 0LL;
  result = MiFormDllRegistryPath(a1, &v9);
  if ( (int)result >= 0 )
  {
    RtlPcToFileHeader(*(PVOID *)(a1 + 48), &BaseOfImage);
    v5 = *(PVOID *)(a1 + 48);
    if ( BaseOfImage != v5 )
    {
      KeBugCheckEx(0x139u, 0xAuLL, 0LL, 0LL, (ULONG_PTR)a2);
    }
    inited = VfDriverInitStarting();
    if ( (unsigned int)VfIsVerifierEnabled() )
    {
      v7 = DifDllInitializeWrapper((__int64)&v9, (__int64)v5, (unsigned __int64)a2);
    }
    else
    {
      v7 = a2(&v9);
    }
    v8 = v7;
    ExFreePoolWithTag(v9.Buffer, 0);
    if ( v8 >= 0 && !byte_140E2D9AC )
    {
      VfDriverInitSuccess(inited);
    }
    return (unsigned int)v8;
  }
  return result;
}
