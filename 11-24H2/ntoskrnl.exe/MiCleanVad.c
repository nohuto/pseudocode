/*
 * XREFs of MiCleanVad
 * Callers:
 *     MmCleanProcessAddressSpace
 * Callees:
 *     MiDeleteVad
 *     MiUnlockAndDereferenceVad
 *     MiUnmapVad
 *     MiVadDeleted
 *     MiWaitForVadDeletion
 */

__int64 __fastcall MiCleanVad(ULONG_PTR BugCheckParameter2)
{
  unsigned int v2; // edi
  ULONG_PTR v3; // rcx

  v2 = 0;
  if ( (unsigned int)MiVadDeleted(BugCheckParameter2) )
  {
    MiWaitForVadDeletion(v3);
    MiUnlockAndDereferenceVad(BugCheckParameter2);
    return 1;
  }
  else if ( (*(_DWORD *)(v3 + 48) & 0x200000) != 0 )
  {
    MiDeleteVad(v3, 0LL);
  }
  else
  {
    MiUnmapVad(v3, 0LL);
  }
  return v2;
}
