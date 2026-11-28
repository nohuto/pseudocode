/*
 * XREFs of ??$emplace_back@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVStorageBufferType@Diagnostics@Microsoft@@$$QEAW4_enumerated@234@@Z @ 0x18030473C
 * Callers:
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1803049FC (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@D@?$vector@DV?$allocator@D@std@@@std@@AEAAPEADQEAD$$QEAD@Z @ 0x18012CD64 (--$_Emplace_reallocate@D@-$vector@DV-$allocator@D@std@@@std@@AEAAPEADQEAD$$QEAD@Z.c)
 */

_BYTE *__fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::emplace_back<enum Microsoft::Diagnostics::StorageBufferType::_enumerated>(
        __int64 *a1,
        char *a2)
{
  char *v3; // rdx
  __int64 v4; // rdx

  v3 = (char *)a1[1];
  if ( v3 == (char *)a1[2] )
    return std::vector<char>::_Emplace_reallocate<char>(a1, (__int64)v3, a2);
  *v3 = *a2;
  v4 = a1[1];
  a1[1] = v4 + 1;
  return (_BYTE *)v4;
}
