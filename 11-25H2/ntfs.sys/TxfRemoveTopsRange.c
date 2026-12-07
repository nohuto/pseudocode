/*
 * XREFs of TxfRemoveTopsRange
 * Callers:
 *     TxfLogPriorToWrite
 * Callees:
 *     <none>
 */

void __fastcall TxfRemoveTopsRange(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // r14
  __int64 v6; // r12
  unsigned int i; // esi
  __int16 v10; // ax
  __int64 v11; // rax
  unsigned int v12; // eax
  __int64 v13; // rax

  v4 = *(_QWORD **)(a2 + 288);
  v5 = 0LL;
  v6 = a4;
LABEL_2:
  if ( v4 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= *((_DWORD *)v4 + 2) )
      {
        v5 = v4;
        v4 = (_QWORD *)*v4;
        goto LABEL_2;
      }
      if ( v4[2 * i + 2] == a3 )
      {
        v10 = v4[2 * i + 3];
        if ( v10 )
        {
          break;
        }
      }
    }
    LOWORD(v4[2 * i + 3]) = v10 - a4;
    if ( *(_QWORD *)(a2 + 296) )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6312));
      *(_QWORD *)(*(_QWORD *)(a2 + 296) + 8LL) += v6;
      *(_QWORD *)(*(_QWORD *)(a2 + 296) + 16LL) -= v6;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 6312));
    }
    v11 = (unsigned int)(*((_DWORD *)v4 + 2) - 1);
    if ( i != (_DWORD)v11 )
    {
      *(_OWORD *)&v4[2 * i + 2] = *(_OWORD *)&v4[2 * v11 + 2];
    }
    v12 = *((_DWORD *)v4 + 2) - 1;
    *((_DWORD *)v4 + 2) = v12;
    if ( v12 )
    {
      *(_OWORD *)&v4[2 * v12 + 2] = 0LL;
    }
    else
    {
      v13 = *v4;
      if ( v5 )
      {
        *v5 = v13;
      }
      else
      {
        *(_QWORD *)(a2 + 288) = v13;
      }
      ExFreeToLookasideListEx(&TxfTopsRangeEntryLookasideList, v4);
    }
  }
}
