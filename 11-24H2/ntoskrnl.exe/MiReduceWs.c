/*
 * XREFs of MiReduceWs
 * Callers:
 *     MiSelfTrim
 *     MiUnlockWorkingSetShared
 * Callees:
 *     MiSimpleAging
 *     MiTrimWorkingSet
 */

__int64 __fastcall MiReduceWs(__int64 a1, char a2, unsigned __int64 a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx

  LODWORD(v6) = 8;
  while ( (_DWORD)v6 )
  {
    v7 = *(_QWORD *)(a1 + 128);
    v6 = (unsigned int)(v6 - 1);
    if ( v7 <= a3 )
    {
      break;
    }
    v8 = v7 - a3;
    if ( (_DWORD)v6 )
    {
      v9 = *(_QWORD *)(a1 + 8 * v6 + 40);
      if ( v9 > v8 )
      {
        v9 = v8;
      }
      v8 = v9;
    }
    if ( v8 )
    {
      MiTrimWorkingSet(a1, v8, a2, v6, 16);
    }
  }
  return MiSimpleAging(a1, a2);
}
