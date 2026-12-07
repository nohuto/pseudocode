/*
 * XREFs of CcFindBcb
 * Callers:
 *     CcAcquireByteRangeForWrite
 * Callees:
 *     CcGetBcbListHeadLargeOffset
 */

__int64 __fastcall CcFindBcb(__int64 a1, _QWORD *a2, _QWORD *a3, __int64 *a4)
{
  __int64 v5; // r8
  __int64 v6; // rsi
  unsigned __int8 v7; // bp
  __int64 BcbListHeadLargeOffset; // r10
  __int64 v11; // rax
  __int16 i; // cx
  unsigned int v13; // ecx
  __int64 v15; // rdx

  v5 = *(_QWORD *)(a1 + 32);
  v6 = HIDWORD(*a2);
  v7 = 0;
  if ( v5 <= 0x200000 || (*(_DWORD *)(a1 + 152) & 0x200) == 0 )
  {
    goto LABEL_5;
  }
  if ( v5 > 0x2000000 )
  {
    BcbListHeadLargeOffset = CcGetBcbListHeadLargeOffset(a1, *a2 + 0x80000LL, 1);
    goto LABEL_6;
  }
  if ( *a2 < (((int)((((int)v5 >> 18) + 1) & 0xFFFFFFFE) / 2) << 19) - 0x80000 )
  {
    BcbListHeadLargeOffset = 8 * ((unsigned __int64)(unsigned int)v5 >> 18)
                           + *(_QWORD *)(a1 + 88)
                           + 16 * ((*a2 + 0x80000LL) >> 19);
  }
  else
  {
LABEL_5:
    BcbListHeadLargeOffset = a1 + 16;
  }
LABEL_6:
  v11 = *(_QWORD *)BcbListHeadLargeOffset - 16LL;
  if ( (_DWORD)v6 )
  {
LABEL_20:
    while ( *(_WORD *)v11 == 765 && *a2 < *(_QWORD *)(v11 + 32) )
    {
      v15 = *(_QWORD *)(v11 + 8);
      if ( *a2 >= v15 )
      {
LABEL_16:
        v7 = 1;
        break;
      }
      if ( *a3 >= v15 )
      {
        *a3 = v15;
      }
      v11 = *(_QWORD *)(v11 + 16) - 16LL;
    }
  }
  else if ( *(_WORD *)v11 == 765 )
  {
    if ( *(_DWORD *)(*(_QWORD *)BcbListHeadLargeOffset + 20LL) )
    {
      goto LABEL_20;
    }
    for ( i = 765; i == 765 && *(_DWORD *)a2 < *(_DWORD *)(v11 + 32); i = *(_WORD *)v11 )
    {
      v13 = *(_DWORD *)(v11 + 8);
      if ( *(_DWORD *)a2 >= v13 )
      {
        goto LABEL_16;
      }
      if ( *(_DWORD *)a3 >= v13 )
      {
        *(_DWORD *)a3 = v13;
      }
      v11 = *(_QWORD *)(v11 + 16) - 16LL;
    }
  }
  *a4 = v11;
  return v7;
}
