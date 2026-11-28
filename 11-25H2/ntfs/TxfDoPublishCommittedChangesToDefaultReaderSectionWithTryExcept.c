/*
 * XREFs of TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x140042C38
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     TxfReadVersion @ 0x14026F5E0 (TxfReadVersion.c)
 * Callees:
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1401163A8 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 */

ULONG __fastcall TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(__int64 a1, __int64 a2)
{
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 184) + 112LL)) )
    return TxfPublishCommittedChangesToDefaultReaderSection(a1, a2);
  else
    return ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 184) + 112LL));
}
