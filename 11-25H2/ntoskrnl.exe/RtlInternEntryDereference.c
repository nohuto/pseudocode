/*
 * XREFs of RtlInternEntryDereference
 * Callers:
 *     PopEtAggregateKeyCleanup
 *     PopEtAppIdDereference
 *     PopEtEnergyContextCleanup
 *     PopEtEnergyContextSetState
 *     PopEtProcessSnapshotCreate
 *     PopEtProcessSnapshotUpdateFromSnapshotContext
 *     PopEtStringSet
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopEtInternerFree
 *     PopEtInternerLock
 *     PopEtInternerUnlock
 */

void __fastcall RtlInternEntryDereference(__int64 a1, volatile signed __int64 *a2)
{
  __int64 v4; // rax
  volatile signed __int64 *i; // rdx
  __int64 v6; // [rsp+38h] [rbp+10h]

  v4 = _InterlockedDecrement64(a2 + 2);
  if ( v4 <= 0 )
  {
    if ( v4 )
    {
      __fastfail(0xEu);
    }
    if ( *(struct _KTHREAD *(__fastcall **)(__int64, char))(*(_QWORD *)(a1 + 16) + 16LL) == PopEtInternerLock )
    {
      PopEtInternerLock(a1, 0);
    }
    else
    {
      guard_dispatch_icall_no_overrides(a1, 0LL);
    }
    v6 = a2[1] & (-1LL << (*(_DWORD *)(a1 + 4) & 0x1F));
    for ( i = (volatile signed __int64 *)(*(_QWORD *)(a1 + 8)
                                        + 8LL
                                        * ((37
                                          * (BYTE6(v6)
                                           + 37
                                           * (BYTE5(v6)
                                            + 37
                                            * (BYTE4(v6)
                                             + 37
                                             * (BYTE3(v6)
                                              + 37
                                              * (BYTE2(v6) + 37 * (BYTE1(v6) + 37 * ((unsigned __int8)v6 + 11623883)))))))
                                          + HIBYTE(v6)) & (unsigned int)((*(_DWORD *)(a1 + 4) >> 5) - 1)));
          (*i & 1) == 0;
          i = (volatile signed __int64 *)*i )
    {
      if ( *(volatile signed __int64 **)i == a2 )
      {
        *i = *a2;
        --*(_DWORD *)a1;
        *a2 |= 0x8000000000000002uLL;
        break;
      }
    }
    if ( *(__int64 (**)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 24LL) == PopEtInternerUnlock )
    {
      PopEtInternerUnlock(a1, 0LL);
    }
    else
    {
      guard_dispatch_icall_no_overrides(a1, 0LL);
    }
    if ( *(void (__fastcall **)(__int64, void *))(*(_QWORD *)(a1 + 16) + 8LL) == PopEtInternerFree )
    {
      PopEtInternerFree(a1, (void *)a2);
    }
    else
    {
      guard_dispatch_icall_no_overrides(a1, a2);
    }
  }
}
