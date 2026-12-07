/*
 * XREFs of MiMarkHugeRangeTransition
 * Callers:
 *     MiInsertHugeRangeInList
 * Callees:
 *     MiLockIoPfnTree
 *     MiReleaseSpinLockShared
 *     MiUnlockIoPfnTree
 */

__int64 __fastcall MiMarkHugeRangeTransition(unsigned __int64 a1)
{
  unsigned int v2; // ebx
  char v3; // cl
  int v4; // esi
  int v5; // edi
  char v6; // r10
  __int64 *i; // r8
  _QWORD *v8; // rdx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  _QWORD *v12; // rax
  unsigned __int64 v13; // rdx

  v2 = 0;
  v3 = 1;
  v4 = 0;
  v5 = 0;
LABEL_2:
  v6 = MiLockIoPfnTree(v3);
  for ( i = qword_140E37300; (__int64)i < (__int64)&xmmword_140E37380; i += 8 )
  {
    v8 = (_QWORD *)*i;
    if ( !*i )
    {
      continue;
    }
    v9 = a1 + 0x3FFFF;
    v10 = 0LL;
    do
    {
      v11 = v8[3];
      if ( v9 >= v11 )
      {
        if ( a1 >= v11 + 512 )
        {
          v8 = (_QWORD *)v8[1];
          continue;
        }
        v10 = (unsigned __int64)v8;
      }
      v8 = (_QWORD *)*v8;
    }
    while ( v8 );
    while ( v10 && v9 >= *(_QWORD *)(v10 + 24) )
    {
      if ( *(_DWORD *)(v10 + 32) )
      {
        if ( !v4 )
        {
          MiUnlockIoPfnTree(v6, 1);
          v4 = 1;
          v3 = 2;
          goto LABEL_2;
        }
        ++v5;
      }
      v12 = *(_QWORD **)(v10 + 8);
      v13 = v10;
      if ( v12 )
      {
        do
        {
          v10 = (unsigned __int64)v12;
          v12 = (_QWORD *)*v12;
        }
        while ( v12 );
      }
      else
      {
        while ( 1 )
        {
          v10 = *(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !v10 || *(_QWORD *)v10 == v13 )
          {
            break;
          }
          v13 = v10;
        }
      }
    }
  }
  if ( v4 )
  {
    if ( v5 )
    {
      *(_QWORD *)(qword_140E30140 + 8 * ((a1 >> 18) & 0x3FFFFF)) = *(_QWORD *)(qword_140E30140
                                                                             + 8 * ((a1 >> 18) & 0x3FFFFF)) & 0x7FF8LL | ((unsigned __int64)(v5 & 0x1FF) << 15) | 5;
    }
    MiUnlockIoPfnTree(v6, 2);
  }
  else
  {
    MiReleaseSpinLockShared((volatile signed __int32 *)(*((_QWORD *)KeGetCurrentPrcb()->MmInternal + 41) + 640LL), v6);
  }
  LOBYTE(v2) = v5 != 0;
  return v2;
}
