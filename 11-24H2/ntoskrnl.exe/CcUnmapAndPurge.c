/*
 * XREFs of CcUnmapAndPurge
 * Callers:
 *     CcDeleteSharedCacheMap
 * Callees:
 *     CcPurgeCacheSection
 *     CcReferenceSharedCacheMapFileObject
 *     CcUnmapVacbArray
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObpPushStackInfo
 */

void __fastcall CcUnmapAndPurge(__int64 a1, char a2)
{
  unsigned __int64 v4; // rsi
  signed __int64 v5; // rax
  signed __int64 v6; // rtt

  v4 = CcReferenceSharedCacheMapFileObject(a1);
  CcUnmapVacbArray(a1, 0LL, 0, a2, 1, 0);
  if ( (*(_DWORD *)(a1 + 152) & 0x10) != 0 )
  {
    CcPurgeCacheSection(*(PSECTION_OBJECT_POINTERS *)(v4 + 40), 0LL, 0, 2u);
  }
  _m_prefetchw((const void *)(a1 + 96));
  v5 = *(_QWORD *)(a1 + 96);
  do
  {
    if ( (v4 ^ v5) >= 0xF )
    {
      ObDereferenceObjectDeferDeleteWithTag((PVOID)v4, 'cScC');
      return;
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 96), v5 + 1, v5);
  }
  while ( v6 != v5 );
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((LIST_ENTRY *)(v4 - 48), 0, 1u, 0x63536343u);
  }
}
