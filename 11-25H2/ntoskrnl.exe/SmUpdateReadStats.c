/*
 * XREFs of SmUpdateReadStats
 * Callers:
 *     ?SmStDirectReadIssue@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@PEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall SmUpdateReadStats(__int64 a1, int a2, int a3)
{
  __int64 v3; // r9
  unsigned __int64 v4; // rcx
  __int64 v5; // rax

  v3 = *(_QWORD *)(a1 + 7584);
  if ( a3 )
  {
    _InterlockedDecrement64((volatile signed __int64 *)(v3 + 3336));
  }
  else
  {
    v4 = _InterlockedIncrement64((volatile signed __int64 *)(v3 + 3336));
    if ( *(_QWORD *)(v3 + 3344) < v4 )
    {
      *(_QWORD *)(v3 + 3344) = v4;
    }
    v5 = (unsigned int)(a2 - 1);
    if ( (unsigned int)v5 >= 0x11 )
    {
      v5 = 16LL;
    }
    _InterlockedIncrement64((volatile signed __int64 *)(v3 + 8 * v5 + 3200));
  }
}
