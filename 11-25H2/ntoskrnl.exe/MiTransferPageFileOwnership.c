/*
 * XREFs of MiTransferPageFileOwnership
 * Callers:
 *     MiBuildForkPte
 *     MiCombineInitialInstance
 *     MiHandleForkTransitionPte
 * Callees:
 *     MiUpdatePageFileBlockOwner
 */

void __fastcall MiTransferPageFileOwnership(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rdx

  if ( (*(_BYTE *)(a1 + 34) & 0x10) == 0 && (*(_DWORD *)(a1 + 16) & 4) != 0 )
  {
    v4 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
    v5 = *(_QWORD *)(a1 + 16);
    v6 = *(_QWORD *)(a1 + 16);
    if ( qword_140E2DE00 )
    {
      if ( (v6 & 0x10) == 0 )
      {
        v6 &= ~qword_140E2DE00;
      }
    }
    MiUpdatePageFileBlockOwner(
      *(_QWORD *)(v4 + 8LL * ((unsigned __int16)v5 >> 12) + 18528),
      HIDWORD(v6),
      *(_QWORD *)(a1 + 8),
      a2,
      (*(unsigned __int8 *)(a1 + 34) >> 3) & 1);
  }
}
