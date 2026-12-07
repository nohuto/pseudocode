/*
 * XREFs of StorDlrmCleanup
 * Callers:
 *     RaidDeleteAdapter
 * Callees:
 *     StorDlrmTerminateSystemThread
 */

void __fastcall StorDlrmCleanup(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  PLIST_ENTRY v4; // rax
  PLIST_ENTRY v5; // rax

  if ( a1 )
  {
    if ( *(_DWORD *)a1 == 1094997074 )
    {
      v2 = *(_QWORD *)(a1 + 6224);
      if ( v2 )
      {
        v3 = *(_QWORD *)(a1 + 6224);
        *(_DWORD *)(v2 + 12) &= ~1u;
        StorDlrmTerminateSystemThread(v3);
        while ( 1 )
        {
          v4 = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v2 + 120), (PKSPIN_LOCK)(v2 + 136));
          if ( !v4 )
          {
            break;
          }
          ExFreePoolWithTag(v4, 'MLaR');
        }
        while ( 1 )
        {
          v5 = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v2 + 144), (PKSPIN_LOCK)(v2 + 160));
          if ( !v5 )
          {
            break;
          }
          ExFreePoolWithTag(v5, 'MLaR');
        }
        ExFreePoolWithTag((PVOID)v2, 'MLaR');
        *(_QWORD *)(a1 + 6224) = 0LL;
      }
    }
  }
}
