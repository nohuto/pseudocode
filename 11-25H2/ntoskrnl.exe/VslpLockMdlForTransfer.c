/*
 * XREFs of VslpLockMdlForTransfer
 * Callers:
 *     VslLoadEnclaveData
 *     VslpLockPagesForTransfer
 * Callees:
 *     MmBuildMdlForNonPagedPool
 *     MmProbeAndLockPages
 */

__int64 __fastcall VslpLockMdlForTransfer(__int64 a1, struct _MDL *a2, char a3)
{
  __int64 Size; // r11
  struct _MDL *v6; // rcx

  *(_QWORD *)a1 = a2;
  Size = a2->Size;
  v6 = (struct _MDL *)(a1 + 8);
  v6->Next = 0LL;
  v6->Size = 8 * ((((unsigned __int64)((unsigned __int16)a2 & 0xFFF) + Size + 4095) >> 12) + 6);
  v6->MdlFlags = 0;
  v6->StartVa = (PVOID)((unsigned __int64)a2 & 0xFFFFFFFFFFFFF000uLL);
  v6->ByteOffset = (unsigned __int16)a2 & 0xFFF;
  v6->ByteCount = Size;
  if ( (a3 & 0x24) != 0 )
  {
    MmBuildMdlForNonPagedPool(v6);
  }
  else
  {
    MmProbeAndLockPages(v6, 0, IoReadAccess);
  }
  *(_DWORD *)(a1 + 64) = a3 & 0x20;
  return 0LL;
}
