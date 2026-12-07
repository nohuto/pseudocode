/*
 * XREFs of StorProcessNVMeNewUnit
 * Callers:
 *     StorProcessNVMeModifiedNodes
 * Callees:
 *     McTemplateK0zqjuuusssz_EtwWriteTransfer
 *     RaidAdapterInsertUnit
 *     RaidLockDeviceQueue
 *     RaidStartUnit
 *     RaidUnitAssignAddress
 *     RaUnitLockForwardIo
 *     StorUnitAssignNVMeIdentity
 */

NTSTATUS __fastcall StorProcessNVMeNewUnit(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rcx
  char v5; // al
  __int64 v6; // r9
  NTSTATUS result; // eax
  const wchar_t *v8; // r10

  v2 = *(_QWORD *)(a2 + 8);
  RaidUnitAssignAddress(v2, *(_DWORD *)(a2 + 4));
  StorUnitAssignNVMeIdentity(v4, v3 + 32);
  v5 = *(_BYTE *)(v2 + 504) & 0xF7;
  *(_DWORD *)(v2 + 56) = 2;
  *(_BYTE *)(v2 + 504) = v5 | 4;
  RaidLockDeviceQueue(v2 + 720);
  RaUnitLockForwardIo(v2, 1);
  RaidAdapterInsertUnit(*(_QWORD *)(v2 + 24), (_QWORD *)v2);
  RaidStartUnit(v2);
  v6 = *(_QWORD *)(v2 + 24);
  result = *(_DWORD *)(v6 + 4276);
  *(_DWORD *)(v2 + 3432) = result;
  if ( (byte_140176516 & 1) != 0 )
  {
    v8 = (const wchar_t *)&unk_1401552C8;
    if ( *(_QWORD *)(v6 + 5080) )
    {
      v8 = *(const wchar_t **)(v6 + 5080);
    }
    return McTemplateK0zqjuuusssz_EtwWriteTransfer(
             v2 + 177,
             v2 + 168,
             v6 + 5064,
             *(const wchar_t **)(v6 + 4720),
             *(_DWORD *)(v6 + 56),
             v6 + 5064,
             0,
             0,
             *(_BYTE *)(v2 + 104),
             (const char *)(v2 + 168),
             (const char *)(v2 + 177),
             (const char *)(v2 + 242),
             v8);
  }
  return result;
}
