/*
 * XREFs of LdrpProtectAndRelocateImage
 * Callers:
 *     LdrpInitializeProcess
 *     LdrpLoadCustomNtdllWithSectionHandle
 *     LdrpRelocateImage
 * Callees:
 *     LdrpGenericExceptionFilter
 *     LdrpLogInternal
 *     LdrpSetProtection
 *     LdrRelocateImageWithBias
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall LdrpProtectAndRelocateImage(char *BaseOfImage)
{
  bool v2; // di
  NTSTATUS v3; // eax
  int v4; // ebx
  NTSTATUS v5; // eax
  __int64 v7; // rdx
  char *v8; // [rsp+48h] [rbp-20h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]

  v9 = 0LL;
  v2 = 0;
  v8 = BaseOfImage;
  v3 = ZwQueryVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, MemoryWorkingSetExInformation, &v8, 0x10uLL, 0LL);
  if ( v3 >= 0 )
  {
    if ( (v9 & 1) != 0 )
    {
      v2 = (v9 & 0x800000) != 0;
    }
  }
  else
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrfind.c",
      1979LL,
      "LdrpProtectAndRelocateImage",
      0,
      "Querying large page info failed with status 0x%08lx\n",
      v3);
  }
  if ( !v2 )
  {
    v5 = LdrpSetProtection(BaseOfImage, 0);
    v4 = v5;
    if ( v5 < 0 )
    {
      v7 = 1989LL;
LABEL_12:
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrfind.c",
        v7,
        "LdrpProtectAndRelocateImage",
        0,
        "Changing the protection of the executable at %p failed with status 0x%08lx\n",
        (char)BaseOfImage,
        v5);
      goto LABEL_7;
    }
  }
  v4 = LdrRelocateImageWithBias(BaseOfImage);
  if ( v4 >= 0 && !v2 )
  {
    v5 = LdrpSetProtection(BaseOfImage, 1);
    v4 = v5;
    if ( v5 < 0 )
    {
      v7 = 2013LL;
      goto LABEL_12;
    }
  }
LABEL_7:
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrfind.c",
    2053LL,
    "LdrpProtectAndRelocateImage",
    4,
    "Status: 0x%08lx\n",
    v4);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrfind.c", 2054LL, "LdrpProtectAndRelocateImage", 6, "%x\n", v4);
  return (unsigned int)v4;
}
