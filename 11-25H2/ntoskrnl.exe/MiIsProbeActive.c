/*
 * XREFs of MiIsProbeActive
 * Callers:
 *     MmIsIoSpaceActive
 * Callees:
 *     MiLockIoPfnTree
 *     MiUnlockIoPfnTree
 */

__int64 __fastcall MiIsProbeActive(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  unsigned int v4; // ebx
  unsigned __int64 v5; // rdi
  char v6; // al
  _QWORD *v7; // rdx
  unsigned __int8 v8; // r9
  _QWORD *i; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rax
  _WORD *v14; // r8
  _QWORD **v15; // rax
  _QWORD *v16; // rdx
  _QWORD *v17; // rdx

  v2 = a1 + a2;
  v4 = 0;
  v5 = a1 + a2 - 1;
  v6 = MiLockIoPfnTree(1);
  v7 = (_QWORD *)qword_140E37400[0];
  v8 = v6;
  if ( !qword_140E37400[0] )
  {
    goto LABEL_30;
  }
  i = 0LL;
  do
  {
    v10 = v7[3];
    if ( v5 >= v10 )
    {
      if ( a1 >= v10 + 512 )
      {
        v7 = (_QWORD *)v7[1];
        continue;
      }
      i = v7;
    }
    v7 = (_QWORD *)*v7;
  }
  while ( v7 );
  while ( i )
  {
    v11 = i[3];
    if ( v5 < v11 )
    {
      break;
    }
    v12 = a1 - v11;
    if ( a1 < v11 )
    {
      v12 = 0LL;
    }
    if ( v2 > v11 + 512 )
    {
      v13 = 512LL;
    }
    else
    {
      v13 = v5 - v11 + 1;
    }
    v14 = (_WORD *)i + v12 + 88;
    while ( v12 < v13 )
    {
      if ( *v14 )
      {
        v4 = 1;
        goto LABEL_30;
      }
      ++v12;
      ++v14;
    }
    v15 = (_QWORD **)i[1];
    v16 = i;
    if ( v15 )
    {
      v17 = *v15;
      for ( i = (_QWORD *)i[1]; v17; v17 = (_QWORD *)*v17 )
      {
        i = v17;
      }
    }
    else
    {
      while ( 1 )
      {
        i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !i || (_QWORD *)*i == v16 )
        {
          break;
        }
        v16 = i;
      }
    }
  }
LABEL_30:
  MiUnlockIoPfnTree(v8, 1);
  return v4;
}
