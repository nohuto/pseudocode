/*
 * XREFs of EtwpReferenceGuidEntry
 * Callers:
 *     EtwGetProviderIdFromHandle
 *     EtwpAddGuidEntry
 *     EtwpAddRegEntryToGroup
 *     EtwpCreateUmReplyObject
 *     EtwpFindGuidEntryByGuid
 *     EtwpFindOrCreateGuidEntry
 *     EtwpInitializeRegEntry
 *     EtwpRegisterUMProvider
 *     EtwpUpdateGuidEnableInfo
 * Callees:
 *     KeBugCheckEx
 */

char __fastcall EtwpReferenceGuidEntry(ULONG_PTR BugCheckParameter2)
{
  signed __int64 i; // rdx
  signed __int64 v2; // rax

  _m_prefetchw((const void *)(BugCheckParameter2 + 32));
  for ( i = *(_QWORD *)(BugCheckParameter2 + 32); ; i = v2 )
  {
    if ( !i )
    {
      return 0;
    }
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter2 + 32), i + 1, i);
    if ( i == v2 )
    {
      break;
    }
  }
  if ( i < 0 )
  {
    KeBugCheckEx(0x11Du, 9uLL, BugCheckParameter2, 0LL, 0LL);
  }
  return 1;
}
