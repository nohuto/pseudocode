/*
 * XREFs of RtlpWnfMarkFailure
 * Callers:
 *     RtlpWnfWalkUserSubscriptionList
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpWnfMarkFailure(__int64 a1, int a2, unsigned int a3)
{
  int v4; // eax
  int v5; // ecx
  bool v6; // zf
  __int64 v7; // rax
  unsigned int v8; // ecx
  unsigned int v9; // edx
  __int64 v10; // rcx
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 132) >= a3 )
  {
    v4 = *(_DWORD *)(a1 + 124);
  }
  else
  {
    *(_DWORD *)(a1 + 124) = 0;
    v4 = 0;
    *(_DWORD *)(a1 + 132) = a3;
  }
  if ( a2 == -1073741801 )
  {
    v6 = v4 == 0;
    v7 = qword_1801D3280;
    if ( v6 )
    {
      v5 = *(_DWORD *)(qword_1801D3280 + 56);
      goto LABEL_9;
    }
    v8 = 2 * *(_DWORD *)(a1 + 128);
    *(_DWORD *)(a1 + 128) = v8;
    v9 = *(_DWORD *)(v7 + 64);
    if ( v8 > v9 )
    {
      *(_DWORD *)(a1 + 128) = v9;
    }
  }
  else if ( a2 == -1073741267 )
  {
    v5 = *(_DWORD *)(qword_1801D3280 + 60);
LABEL_9:
    *(_DWORD *)(a1 + 128) = v5;
  }
  v10 = RtlpFreezeTimeBias;
  result = *(unsigned int *)(a1 + 128);
  ++*(_DWORD *)(a1 + 124);
  *(_DWORD *)(a1 + 120) = 1;
  *(_QWORD *)(a1 + 112) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                        - v10
                        - SharedUserData.InterruptTimeBias
                        + 10000 * result;
  return result;
}
