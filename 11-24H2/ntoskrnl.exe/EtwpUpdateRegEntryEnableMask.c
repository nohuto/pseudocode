/*
 * XREFs of EtwpUpdateRegEntryEnableMask
 * Callers:
 *     EtwpEnableGuid
 *     EtwpNotifyDisallowedGuidChange
 * Callees:
 *     EtwpApplyScopeFilters
 *     EtwpTrackDecodeGuidForSession
 */

char __fastcall EtwpUpdateRegEntryEnableMask(__int64 a1, __int64 a2, __int16 a3, char a4, char a5, int a6)
{
  __int64 v9; // rbx
  __int16 v10; // ax
  __int16 v12; // [rsp+68h] [rbp+20h] BYREF

  if ( a4 )
  {
    v9 = a5 != 0 ? 106LL : 102LL;
  }
  else
  {
    v9 = a5 != 0 ? 104LL : 100LL;
  }
  LOBYTE(v10) = a6;
  if ( a6 == 1 )
  {
    v12 = a3;
    EtwpApplyScopeFilters(a1, 1, a4, a5, &v12);
    v10 = *(_WORD *)(a1 + 98);
    if ( (v10 & 8) != 0 )
    {
      LOBYTE(v10) = v12;
      *(_WORD *)(a1 + 100) = v12;
    }
    else
    {
      if ( (v10 & 0x200) != 0 )
      {
        if ( v12 )
        {
          LOBYTE(v10) = EtwpTrackDecodeGuidForSession(a2, a1);
          if ( !(_BYTE)v10 )
          {
            LOBYTE(v10) = -1;
            _InterlockedAnd16((volatile signed __int16 *)(a1 + 98), 0xFDFFu);
          }
        }
      }
      *(_WORD *)(v9 + a1) = v12 | *(_WORD *)(v9 + a1) & ~a3;
    }
  }
  else if ( !a6 && (*(_BYTE *)(a1 + 98) & 8) == 0 )
  {
    *(_WORD *)(v9 + a1) &= ~a3;
  }
  return v10;
}
