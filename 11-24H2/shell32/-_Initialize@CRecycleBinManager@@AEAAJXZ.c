/*
 * XREFs of ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x18003D5C8
 * Callers:
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003E594 (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x1803A21C0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 */

__int64 __fastcall CRecycleBinManager::_Initialize(CRecycleBinManager *this)
{
  HDPA v2; // rax

  v2 = DPA_Create(1);
  *((_QWORD *)this + 15) = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
