/*
 * XREFs of MiRebuildStandbyLookasideList
 * Callers:
 *     MiInsertPageInList
 *     MiInsertPagesInList
 *     MiLockStandbyOldestPage
 * Callees:
 *     MiClearEntireStandbyLookasideList
 *     MiGetStandbyLookaside
 *     MiGetStandbyPageType
 *     MiPfnToStandbyLookaside
 *     MiSkipStandbyEntries
 *     MiWriteStandbyLookasideEntry
 */

ULONG_PTR __fastcall MiRebuildStandbyLookasideList(__int64 a1, int a2, char a3)
{
  __int64 v5; // rbx
  ULONG_PTR result; // rax
  __int64 v7; // rcx
  __int64 *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // rcx
  int StandbyPageType; // r12d
  unsigned int v13; // r13d
  __int64 v14; // rsi
  __int64 i; // rax
  __int128 v16; // [rsp+30h] [rbp-58h] BYREF
  __int128 v17; // [rsp+40h] [rbp-48h]
  __int128 v18; // [rsp+50h] [rbp-38h]
  int v19; // [rsp+A0h] [rbp+18h]

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  MiPfnToStandbyLookaside(0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4), 0LL, 0LL, (__int64 *)&v16);
  v5 = v16 + 88LL * HIDWORD(v17);
  result = MiGetStandbyLookaside((__int64 *)&v16, a2);
  v8 = (__int64 *)result;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v9 = *(_QWORD *)(v5 + 3288);
    }
    else
    {
      result = v17;
      v9 = *(_QWORD *)(v17 + 24);
    }
  }
  else
  {
    v9 = *(_QWORD *)(v5 + 3280);
  }
  if ( a3 || (result = v8[63], result == -1LL) )
  {
    if ( v9 != 0x3FFFFFFFFFLL )
    {
      v10 = 0LL;
      v19 = MiClearEntireStandbyLookasideList(v7, v8, a2);
      if ( a2 )
      {
        StandbyPageType = 0;
      }
      else
      {
        StandbyPageType = MiGetStandbyPageType(v9);
      }
      while ( 1 )
      {
LABEL_8:
        v13 = 1;
        while ( 1 )
        {
          while ( 1 )
          {
            result = v8[v10];
            if ( result == -1LL )
            {
              break;
            }
            v10 = (unsigned int)(v10 + 1);
            if ( (_DWORD)v10 == 64 )
            {
              return result;
            }
          }
          result = MiSkipStandbyEntries(v11, v9, StandbyPageType, a2, v13);
          v9 = result;
          if ( result == 0x3FFFFFFFFFLL )
          {
            return result;
          }
          v14 = 48 * result - 0x220000000000LL;
          StandbyPageType = a2 ? 0 : MiGetStandbyPageType(result);
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
          {
            break;
          }
          if ( !v19 )
          {
            for ( i = 0LL; (unsigned int)i < 0x40; i = (unsigned int)(i + 1) )
            {
              if ( v8[i] == v9 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                goto LABEL_8;
              }
            }
          }
          MiWriteStandbyLookasideEntry((ULONG_PTR *)&v8[v10], a2, v9);
          result = 0x7FFFFFFFFFFFFFFFLL;
          _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)v10 != 63 )
          {
            if ( a2 )
            {
              v9 = a2 == 1
                 ? *(_QWORD *)(v14 + 24) & 0xFFFFFFFFFFLL
                 : (*(_QWORD *)(v14 + 24) >> 40) & 0x7FFFFLL | ((unsigned __int64)(*(_DWORD *)(v14 + 36) & 0x1FFFFF) << 19);
            }
            else
            {
              v9 = *(_QWORD *)v14 & 0xFFFFFFFFFFLL;
              v13 = 16;
            }
            result = 1LL;
            v10 = (unsigned int)(v10 + 1);
            if ( v9 != 0x3FFFFFFFFFLL )
            {
              continue;
            }
          }
          return result;
        }
      }
    }
  }
  return result;
}
