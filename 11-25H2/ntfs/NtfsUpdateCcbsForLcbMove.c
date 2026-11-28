/*
 * XREFs of NtfsUpdateCcbsForLcbMove @ 0x140011D6C
 * Callers:
 *     NtfsMoveLcb @ 0x1401D3F5C (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1401D444C (NtfsRenameLcb.c)
 *     NtfsRenameLinkInDir @ 0x1401D4798 (NtfsRenameLinkInDir.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 */

void __fastcall NtfsUpdateCcbsForLcbMove(__int64 a1, __int64 a2, const void **a3, const void **a4)
{
  __int64 v4; // rax
  __int64 v8; // r15
  _QWORD *v9; // rbx
  _QWORD *v10; // r14
  _QWORD *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  char *v15; // rdi
  char *v16; // rdi
  __int64 v17; // rax

  v4 = *(_QWORD *)(a1 + 392);
  if ( v4 )
    v8 = *(_QWORD *)(v4 + 232);
  else
    v8 = 0LL;
  v9 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
  v10 = (_QWORD *)(a2 + 120);
  while ( 1 )
  {
    v11 = (_QWORD *)(v9 ? v9[7] : *v10);
    if ( v11 == v10 )
      break;
    v9 = v11 - 7;
    if ( !v9 )
      break;
    if ( (*((_DWORD *)v9 + 1) & 0x80008) == 0 )
    {
      v12 = v9[10];
      if ( v12 )
        v12 = *(_QWORD *)(v12 + 56);
      if ( v12 == v8 )
      {
        if ( a3 )
        {
          v16 = (char *)v9[3];
          *((_WORD *)v9 + 8) = *(_WORD *)a4 + *(_WORD *)a3 + 2;
          memmove(v16, a3[1], *(unsigned __int16 *)a3);
          v17 = *(unsigned __int16 *)a3;
          v15 = &v16[v17];
          if ( (_WORD)v17 == 2 )
          {
            *((_WORD *)v9 + 8) -= 2;
          }
          else
          {
            *(_WORD *)v15 = 92;
            v15 += 2;
          }
          *((_WORD *)v9 + 16) = *((_WORD *)v9 + 8) - *(_WORD *)a4;
        }
        else
        {
          v13 = v9[3];
          v14 = (unsigned __int64)*((unsigned __int16 *)v9 + 16) >> 1;
          *((_WORD *)v9 + 8) = *(_WORD *)a4 + *((_WORD *)v9 + 16);
          v15 = (char *)(v13 + 2 * v14);
        }
        memmove(v15, a4[1], *(unsigned __int16 *)a4);
      }
      else
      {
        SetFlagInterlocked(v9 + 1, 32LL);
      }
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
}
