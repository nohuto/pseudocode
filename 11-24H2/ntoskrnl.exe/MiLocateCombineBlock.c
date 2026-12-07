/*
 * XREFs of MiLocateCombineBlock
 * Callers:
 *     MiCreateCombineAnchor
 *     MiProcessCrcList
 * Callees:
 *     ExAcquireSpinLockShared
 *     MiReleaseSpinLockShared
 */

__int64 __fastcall MiLocateCombineBlock(__int64 a1, unsigned __int64 a2, unsigned int a3, int a4, _QWORD *a5)
{
  __int64 v5; // rdi
  LONG *v9; // rbx
  KIRQL v10; // r8
  __int64 v11; // rcx

  v5 = 0LL;
  v9 = (LONG *)(a1 + 16 * ((a2 & 0xF) + 6));
  if ( a4 )
  {
    v10 = 17;
  }
  else
  {
    v10 = ExAcquireSpinLockShared(v9 + 2);
  }
  v11 = *(_QWORD *)v9;
  if ( !*(_QWORD *)v9 )
  {
    goto LABEL_17;
  }
  do
  {
    if ( a2 <= *(_QWORD *)(v11 + 24) )
    {
      if ( a2 < *(_QWORD *)(v11 + 24) )
      {
        goto LABEL_12;
      }
      if ( a3 <= (*(_DWORD *)(v11 + 48) & 0x1Fu) )
      {
        if ( a3 < (*(_DWORD *)(v11 + 48) & 0x1Fu) )
        {
          goto LABEL_12;
        }
        if ( !a5 )
        {
          break;
        }
        if ( *a5 <= *(_QWORD *)(v11 + 64) )
        {
          if ( *a5 >= *(_QWORD *)(v11 + 64) )
          {
            break;
          }
LABEL_12:
          v11 = *(_QWORD *)v11;
          continue;
        }
      }
    }
    v11 = *(_QWORD *)(v11 + 8);
  }
  while ( v11 );
  if ( v11 )
  {
    v5 = v11 & -(__int64)(*(_QWORD *)(v11 + 56) != 0LL);
  }
LABEL_17:
  if ( !a4 )
  {
    MiReleaseSpinLockShared(v9 + 2, v10);
  }
  return v5;
}
