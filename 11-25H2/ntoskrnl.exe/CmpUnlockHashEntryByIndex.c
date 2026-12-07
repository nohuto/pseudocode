/*
 * XREFs of CmpUnlockHashEntryByIndex
 * Callers:
 *     CmpDoParseKey
 *     CmpSearchKeyControlBlockTreeEx
 * Callees:
 *     CmpDereferenceHive
 *     ExfReleasePushLock
 *     KeAbPostRelease
 */

void __fastcall CmpUnlockHashEntryByIndex(__int64 a1, unsigned int a2)
{
  signed __int64 *v3; // rbx
  signed __int64 v4; // rax
  signed __int64 v5; // r8
  signed __int64 v6; // rtt

  v3 = (signed __int64 *)(*(_QWORD *)(a1 + 1648) + 24LL * a2);
  v3[1] = 0LL;
  _m_prefetchw(v3);
  v4 = *v3;
  v5 = *v3 - 16;
  if ( (*v3 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v5 = 0LL;
  }
  if ( (v4 & 2) != 0 || (v6 = *v3, v6 != _InterlockedCompareExchange64(v3, v5, v4)) )
  {
    ExfReleasePushLock(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  CmpDereferenceHive(a1);
}
