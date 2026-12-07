/*
 * XREFs of MiFindFreePageFileSpaceForward
 * Callers:
 *     MiFindFreePageFileSpace
 * Callees:
 *     RtlFindNextClearRunUlong
 */

__int64 __fastcall MiFindFreePageFileSpaceForward(__int64 a1, unsigned int *a2, __int64 a3, char a4)
{
  __int64 v4; // r15
  unsigned int *v6; // rsi
  unsigned int v7; // edx
  unsigned int v8; // edi
  unsigned int v9; // ebx
  unsigned int v10; // r14d
  unsigned int NextClearRunUlong; // eax
  __int64 v12; // r8
  unsigned int v13; // r13d
  unsigned int v14; // eax
  __int64 result; // rax
  __int64 v16; // rax
  unsigned int v17; // r10d
  unsigned int v18; // r15d
  unsigned int v19; // esi
  unsigned int v20; // eax
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-18h]
  unsigned int v23[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v24; // [rsp+48h] [rbp-8h]
  int v27; // [rsp+A8h] [rbp+58h] BYREF

  v4 = a1;
  v27 = 0;
  v23[1] = 0;
  v6 = a2;
  v7 = *a2;
  v8 = a3;
  LODWORD(v22) = 0;
  v9 = 0;
  v21 = 0LL;
  v10 = 0;
  v23[0] = *(_DWORD *)a1;
  v24 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 32LL);
  NextClearRunUlong = RtlFindNextClearRunUlong(v23, v7, a3, 0xFFFFFFFF, &v27);
  v12 = NextClearRunUlong;
  if ( NextClearRunUlong )
  {
    while ( 1 )
    {
      v13 = v27 + v12;
      if ( (unsigned int)v12 >= v9 && ((unsigned int)v12 >= v8 || a4 >= 0) )
      {
        v16 = *(_QWORD *)(v4 + 80);
        v17 = v27 & 0x1F;
        v18 = v8;
        v19 = v27 - v17;
        if ( v8 <= 0x20 )
        {
          v18 = 32;
        }
        v22 = *(_QWORD *)(v16 + 16) + 4 * ((unsigned __int64)v19 >> 5);
        LODWORD(v21) = v17 + v12;
        while ( 1 )
        {
          v20 = RtlFindNextClearRunUlong((unsigned int *)&v21, v17, v12, v18, &v27);
          if ( !v20 )
          {
            break;
          }
          v17 = v27 + v20;
          if ( v20 > v9 )
          {
            v10 = v19 + v27;
            v9 = v20;
            if ( v20 > v8 )
            {
              v9 = v8;
            }
            if ( v9 == v8 )
            {
              goto LABEL_4;
            }
          }
        }
        if ( v9 == v8 )
        {
LABEL_4:
          v6 = a2;
          break;
        }
        v4 = a1;
      }
      v14 = RtlFindNextClearRunUlong(v23, v13, v12, 0xFFFFFFFF, &v27);
      v12 = v14;
      if ( !v14 )
      {
        goto LABEL_4;
      }
    }
  }
  if ( a4 < 0 && v9 < v8 )
  {
    v9 = 0;
    v10 = 0;
  }
  result = v9;
  *v6 = v10;
  return result;
}
