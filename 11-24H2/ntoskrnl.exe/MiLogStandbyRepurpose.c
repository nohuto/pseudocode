/*
 * XREFs of MiLogStandbyRepurpose
 * Callers:
 *     MiRestoreTransitionPte
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeInsertQueueDpc
 */

void __fastcall MiLogStandbyRepurpose(__int64 a1, __int64 a2)
{
  int v4; // edi
  LONG *v5; // rsi
  __int64 v6; // rcx
  unsigned __int64 v7; // rax

  if ( *(_QWORD *)(a1 + 17464) )
  {
    v5 = (LONG *)(a1 + 17536);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 17536));
    v6 = *(_QWORD *)(a1 + 17464);
    if ( !v6 )
    {
      goto LABEL_13;
    }
    v7 = *(_QWORD *)(v6 + 32) & 0xFFFLL;
    if ( v7 )
    {
      **(_QWORD **)(v6 + 32) = 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4);
      *(_QWORD *)(v6 + 32) += 8LL;
      v7 = *(_QWORD *)(v6 + 32) & 0xFFFLL;
    }
    if ( v7 < 0xC00 )
    {
      if ( v7 )
      {
        v4 = 0;
      }
      else
      {
        v4 = 1;
        *(_QWORD *)(v6 + 24) = SharedUserData.TickCountQuad;
      }
    }
    else
    {
LABEL_13:
      v4 = *(_DWORD *)(a1 + 17452);
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 17452);
  }
  if ( v4 )
  {
    KeInsertQueueDpc((PRKDPC)(a1 + 17472), 0LL, 0LL);
  }
}
