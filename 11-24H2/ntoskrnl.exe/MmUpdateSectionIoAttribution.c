/*
 * XREFs of MmUpdateSectionIoAttribution
 * Callers:
 *     CcMapAndCopyInToCache
 * Callees:
 *     IoDiskIoAttributionDereference
 *     MiLockSectionControlArea
 *     MiReleaseSpinLockExclusive
 */

void __fastcall MmUpdateSectionIoAttribution(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rbx
  unsigned __int8 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  v3 = 0LL;
  v4 = MiLockSectionControlArea((PSECTION_OBJECT_POINTERS)a1, 1, &v6);
  if ( v4 )
  {
    if ( a2 != (*(_QWORD *)(v4 + 120) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 32)) <= 1 )
      {
        __fastfail(0xEu);
      }
      v5 = *(_QWORD *)(v4 + 120);
      *(_QWORD *)(v4 + 120) = v5 ^ (a2 ^ v5) & 0xFFFFFFFFFFFFFFF8uLL;
      v3 = v5 & 0xFFFFFFFFFFFFFFF8uLL;
    }
    MiReleaseSpinLockExclusive((_DWORD *)(v4 + 72), v6);
    if ( v3 )
    {
      IoDiskIoAttributionDereference(v3);
    }
  }
}
