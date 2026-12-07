/*
 * XREFs of CmpDoFlushAll
 * Callers:
 *     CmpForceFlushWorker
 *     CmReconcileAndValidateAllHives
 *     NtFlushKey
 * Callees:
 *     CmpDereferenceHive
 *     CmpFlushHive
 *     CmpGetLastHive
 *     CmpGetNextHive
 *     CmpQuitNextHive
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 */

void __fastcall CmpDoFlushAll(int a1)
{
  __int64 LastHive; // rdi
  volatile signed __int32 *i; // rcx
  _EX_RUNDOWN_REF *NextHive; // rax
  ULONG_PTR v5; // rbx

  if ( !BYTE1(NlsMbOemCodePageTag) )
  {
    LastHive = CmpGetLastHive();
    if ( LastHive )
    {
      for ( i = 0LL; ; i = (volatile signed __int32 *)v5 )
      {
        NextHive = (_EX_RUNDOWN_REF *)CmpGetNextHive(i);
        v5 = (ULONG_PTR)NextHive;
        if ( !NextHive )
        {
          break;
        }
        if ( ExAcquireRundownProtection_0(NextHive + 205) )
        {
          if ( (*(_DWORD *)(v5 + 160) & 2) == 0 )
          {
            CmpFlushHive(v5, a1);
          }
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v5 + 1640));
        }
        if ( v5 == LastHive )
        {
          break;
        }
      }
      CmpQuitNextHive(v5);
      CmpDereferenceHive(LastHive);
    }
  }
}
