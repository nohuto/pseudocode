/*
 * XREFs of MiGetPageInHugePageBadStatus
 * Callers:
 *     MiUpdateBadPfnIdentity
 *     MmGetPageBadStatus
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiIsPageInHugePfn
 *     MiLockHugePfn
 *     MiUnlockHugePfn
 */

__int64 __fastcall MiGetPageInHugePageBadStatus(unsigned __int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // edx
  unsigned int v7; // edi
  unsigned __int64 v8; // rbx
  _QWORD *v9; // r14
  unsigned __int8 v10; // bp
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  __int64 v14; // rdx

  *a3 = 0;
  if ( !(unsigned int)MiIsPageInHugePfn(a1) )
  {
    return 3221225711LL;
  }
  v7 = 0;
  v8 = (a1 >> 18) & 0x3FFFFF;
  v9 = (_QWORD *)(qword_140E30140 + 8 * v8);
  if ( v5 )
  {
    v10 = 17;
  }
  else
  {
    v10 = MiLockHugePfn(qword_140E30140 + 8 * v8);
  }
  ExAcquireSpinLockSharedAtDpcLevel(&dword_140E30050);
  if ( (unsigned int)MiIsPageInHugePfn(a1) )
  {
    if ( (*v9 & 8) != 0 )
    {
      v11 = qword_140E300A0;
      while ( v11 )
      {
        v12 = *(_QWORD *)(v11 + 24) & 0x3FFFFFLL;
        if ( v8 <= v12 )
        {
          if ( v8 >= v12 )
          {
            break;
          }
          v11 = *(_QWORD *)v11;
        }
        else
        {
          v11 = *(_QWORD *)(v11 + 8);
        }
      }
      v13 = a1 & 0x3FFFF;
      if ( _bittest64(*(const signed __int64 **)(v11 + 32), v13) )
      {
        v7 = -1073740023;
        if ( (*v9 & 7) != 4 )
        {
          v7 = 259;
        }
        if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v11 + 32) + 0x8000LL), v13) )
        {
          *a3 = 1;
        }
      }
    }
  }
  else
  {
    v7 = -1073741585;
  }
  ExReleaseSpinLockSharedFromDpcLevel(&dword_140E30050);
  if ( v10 != 17 )
  {
    LOBYTE(v14) = v10;
    MiUnlockHugePfn((__int64)v9, v14);
  }
  return v7;
}
