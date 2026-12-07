/*
 * XREFs of VfIoInitializeIrp
 * Callers:
 *     IoReuseIrp
 *     IovInitializeIrp
 * Callees:
 *     VfIrpDatabaseEntryFindAndLock
 *     VfIrpDatabaseEntryReleaseLock
 *     ViErrorReport1
 */

void __fastcall VfIoInitializeIrp(unsigned __int64 a1, const void *a2, char a3)
{
  __int64 v6; // rax
  __int64 v7; // rdi

  v6 = VfIrpDatabaseEntryFindAndLock(a1);
  v7 = v6;
  if ( v6 )
  {
    if ( *(_QWORD *)(v6 + 240) )
    {
      ViErrorReport1(784, a2, (const void *)a1);
    }
    if ( !a3 && (*(_DWORD *)(v7 + 56) & 0x200000) != 0 && (*(_BYTE *)(a1 + 71) & 1) != 0 )
    {
      ViErrorReport1(525, a2, (const void *)a1);
    }
    if ( (*(_DWORD *)(a1 + 16) & 8) != 0 || (*(_DWORD *)(v7 + 56) & 0x1000) != 0 )
    {
      ViErrorReport1(785, a2, (const void *)a1);
    }
    VfIrpDatabaseEntryReleaseLock(v7);
  }
}
