/*
 * XREFs of LdrpLoadPatchImage
 * Callers:
 *     LdrHotPatchNotify
 * Callees:
 *     __security_check_cookie
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByHandle
 *     LdrpFreeUnicodeString
 *     LdrpInitializeDllPath
 *     LdrpLoadDllInternal
 *     LdrpLogEtwHotPatchStatus
 *     LdrpLogInternal
 *     LdrpReleaseDllPath
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall LdrpLoadPatchImage(void *a1)
{
  char *v2; // rbx
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp-D0h]
  char v6; // [rsp+48h] [rbp-B8h]
  __int64 v7; // [rsp+50h] [rbp-B0h] BYREF
  char *v8; // [rsp+58h] [rbp-A8h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp-A0h] BYREF
  int v10[4]; // [rsp+68h] [rbp-98h] BYREF
  int v11[32]; // [rsp+80h] [rbp-80h] BYREF

  memset_thunk_772440563353939046(v11, 0, 0x80uLL);
  BaseAddress = 0LL;
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrapi.c",
    271LL,
    "LdrpLoadPatchImage",
    3,
    "Loading patch image with Base image at: 0x%p\n",
    (char)a1);
  *(_OWORD *)v10 = 0LL;
  LdrpInitializeDllPath(0LL, 0LL, (__int64)v11);
  LODWORD(v7) = 0;
  LdrpLoadDllInternal((__int64)v10, (__int64)v11, 0, 9, 0LL, 0LL, (__int64 *)&BaseAddress, (int *)&v7, a1, v6);
  v2 = 0LL;
  v8 = 0LL;
  if ( (int)v7 < 0 )
  {
    LdrpFindLoadedDllByHandle(a1, (__int64 *)&v8, 0LL);
    v2 = v8;
    LdrpLogEtwHotPatchStatus((unsigned __int16 *)(LdrpImageEntry + 88), (__int64)v8, (unsigned __int16 *)v10, v7, 1);
    LODWORD(v5) = v7;
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrapi.c",
      327LL,
      "LdrpLoadPatchImage",
      0,
      "Failed to load patch image with base address 0x%p. Status: 0x%08lx\n",
      (char)a1,
      v5);
  }
  LdrpFreeUnicodeString((__int64)v10);
  LdrpReleaseDllPath((__int64)v11, v3);
  if ( BaseAddress )
  {
    LdrpDereferenceModule((char *)BaseAddress);
  }
  if ( v2 )
  {
    LdrpDereferenceModule(v2);
  }
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 344LL, "LdrpLoadPatchImage", 4, "Status: 0x%08lx\n", v7);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrapi.c", 345LL, "LdrpLoadPatchImage", 6, "%x\n", v7);
  return (unsigned int)v7;
}
