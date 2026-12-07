/*
 * XREFs of ?BeginDuplicateResource@CConnection@DirectComposition@@QEAAJVResourceHandle@@I@Z
 * Callers:
 *     ?EmitDuplicateHelper@CResourceMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@VResourceHandle@@@Z
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?BeginDuplicateResource@CSystemChannel@DirectComposition@@QEAAJVResourceHandle@@I@Z
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 */

__int64 __fastcall DirectComposition::CConnection::BeginDuplicateResource(__int64 a1, int a2, int a3)
{
  unsigned int v6; // ebx

  DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(*(_QWORD *)(a1 + 152) + 32LL));
  v6 = DirectComposition::CSystemChannel::BeginDuplicateResource(*(_QWORD *)(a1 + 152), a2, a3);
  DirectComposition::CChannel::Unlock(*(PERESOURCE **)(a1 + 152));
  return v6;
}
