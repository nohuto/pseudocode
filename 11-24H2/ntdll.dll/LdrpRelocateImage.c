/*
 * XREFs of LdrpRelocateImage
 * Callers:
 *     LdrpCompleteMapModule
 * Callees:
 *     LdrpLogDllRelocationEtwEvent
 *     LdrpLogInternal
 *     LdrpProtectAndRelocateImage
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall LdrpRelocateImage(PVOID BaseOfImage, void *a2, __int64 a3, const void **a4)
{
  unsigned int v4; // ebx
  _BYTE *v10; // rax
  ULONG Size; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  Size = 0;
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 355LL, "LdrpRelocateImage", 3, "DLL name: %wZ\n", (char)a4);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 356LL, "LdrpRelocateImage", 5, "%wZ\n", (char)a4);
  if ( ((*(_BYTE *)(a3 + 22) & 1) != 0 || RtlImageDirectoryEntryToData(BaseOfImage, 1u, 5u, &Size) && Size)
    && ((Size = 0, (v10 = RtlImageDirectoryEntryToData(BaseOfImage, 1u, 0xEu, &Size)) == 0LL)
     || Size < 0x48
     || (v10[16] & 1) == 0) )
  {
    LdrpLogDllRelocationEtwEvent(a4, *(_RTL_USER_PROCESS_PARAMETERS **)(a3 + 48), BaseOfImage, a2);
    v4 = LdrpProtectAndRelocateImage((char *)BaseOfImage);
    LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 394LL, "LdrpRelocateImage", 4, "Status: 0x%08lx\n", v4);
  }
  else
  {
    LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 394LL, "LdrpRelocateImage", 4, "Status: 0x%08lx\n", 0);
  }
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 395LL, "LdrpRelocateImage", 6, "%x\n", v4);
  return v4;
}
