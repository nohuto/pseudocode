/*
 * XREFs of CmKeyBodyNeedsVirtualImage
 * Callers:
 *     NtDeleteKey
 *     NtDeleteValueKey
 *     NtRenameKey
 *     NtSetInformationKey
 *     NtSetValueKey
 * Callees:
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 */

bool __fastcall CmKeyBodyNeedsVirtualImage(__int64 a1)
{
  bool v1; // di
  bool v3; // bl
  __int64 v4; // rbp
  ULONG_PTR v5; // rcx
  bool v6; // r8

  v1 = 0;
  v3 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
  CmpLockRegistry();
  CmpLockKcbShared(*(_QWORD *)(a1 + 8));
  if ( !CmpIsKeyDeletedForKeyBody((struct _FILE_OBJECT *)a1, 0LL) )
  {
    v3 = (*(_BYTE *)(v4 + 4112) & 0x10) != 0;
  }
  v5 = *(_QWORD *)(a1 + 8);
  v6 = 0;
  if ( !*(_WORD *)(v5 + 66) )
  {
    v6 = v3;
  }
  if ( (*(_BYTE *)(a1 + 48) & 0x10) == 0 )
  {
    v1 = v6;
  }
  CmpUnlockKcb(v5);
  CmpUnlockRegistry();
  return v1;
}
