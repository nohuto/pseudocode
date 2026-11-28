/*
 * XREFs of FindLargestMoveableAttributes @ 0x140260784
 * Callers:
 *     MakeRoomForAttribute @ 0x1401B2B1C (MakeRoomForAttribute.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall FindLargestMoveableAttributes(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int *v4; // r8
  _DWORD *result; // rax
  __int64 v7; // rdi
  __int64 i; // rdx
  __int64 v9; // rcx
  unsigned int v10; // r11d
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // cl
  _DWORD **v14; // r11
  __int64 v15; // rdx
  _DWORD **v16; // r10
  __int64 v17; // rbx
  _QWORD *v18; // r8
  _DWORD *v19; // rcx

  v4 = (unsigned int *)(a2 + *(unsigned __int16 *)(a2 + 20));
  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  result = (_DWORD *)*v4;
  if ( (_DWORD)result != -1 )
  {
    v7 = *(_QWORD *)(a1 + 4704);
    do
    {
      if ( (*(_DWORD *)(160LL * (((unsigned int)result >> 4) - 1) + v7 + 140) & 0x40) == 0 )
      {
        for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
        {
          v9 = *(_QWORD *)(a4 + 8 * i);
          if ( !v9 )
            goto LABEL_14;
          if ( *(_DWORD *)(v9 + 4) < v4[1] )
          {
            v10 = 2;
            if ( (_DWORD)i != 2 )
            {
              do
              {
                v11 = v10;
                v12 = *(_QWORD *)(a4 + 8LL * --v10);
                *(_QWORD *)(a4 + 8 * v11) = v12;
              }
              while ( v10 != (_DWORD)i );
            }
LABEL_14:
            *(_QWORD *)(a4 + 8 * i) = v4;
            break;
          }
        }
      }
      v4 = (unsigned int *)((char *)v4 + v4[1]);
      result = (_DWORD *)*v4;
    }
    while ( (_DWORD)result != -1 );
  }
  if ( !*(_DWORD *)(a2 + 44) || *(_WORD *)(a2 + 38) == 1 && !*(_DWORD *)(a2 + 32) )
  {
    v13 = 0;
    v14 = (_DWORD **)a4;
    v15 = 0LL;
    do
    {
      if ( v13 )
        break;
      result = *v14;
      if ( *v14 && *result == 128 )
      {
        if ( (unsigned int)v15 < 2 )
        {
          v16 = (_DWORD **)(a4 + 8LL * (unsigned int)(v15 + 1));
          v17 = (unsigned int)(2 - v15);
          v18 = (_QWORD *)(a4 + 8 * v15);
          do
          {
            v19 = (_DWORD *)*v18;
            result = *v16;
            *v18++ = *v16;
            *v16++ = v19;
            --v17;
          }
          while ( v17 );
        }
        v13 = 1;
      }
      v15 = (unsigned int)(v15 + 1);
      ++v14;
    }
    while ( (unsigned int)v15 < 3 );
  }
  return result;
}
