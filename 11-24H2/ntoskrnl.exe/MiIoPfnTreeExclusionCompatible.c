/*
 * XREFs of MiIoPfnTreeExclusionCompatible
 * Callers:
 *     MiCreateIoPageExclusion
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiFlushCachedIoPfnRange
 *     MiFlushEntireTbDueToAttributeChange
 */

__int64 __fastcall MiIoPfnTreeExclusionCompatible(int a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  unsigned __int64 v4; // rdx
  int v5; // r14d
  unsigned __int64 *v6; // r13
  _BYTE *v7; // rbp
  _QWORD *v8; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int64 v11; // r8
  _QWORD *i; // rbx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rsi
  int v18; // r15d
  __int64 v19; // rdx
  _WORD *v20; // r12
  __int64 v21; // rcx
  int v22; // eax
  int v23; // eax
  char v24; // cl
  _QWORD **v25; // rax
  _QWORD *v26; // rcx
  _QWORD *v27; // rcx
  unsigned int v28; // [rsp+20h] [rbp-118h]
  int v29; // [rsp+24h] [rbp-114h]
  int v30; // [rsp+28h] [rbp-110h]
  _BYTE v32[48]; // [rsp+40h] [rbp-F8h] BYREF
  char v33; // [rsp+70h] [rbp-C8h] BYREF

  v2 = a2;
  v3 = a1;
  memset_0(v32, 0, 0xB0uLL);
  v4 = *(_QWORD *)(v2 + 24);
  v5 = 0;
  v29 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = (_QWORD *)qword_140E37300[8 * v3];
  v9 = v4 & ((1LL << ((unsigned __int8)dword_140E2DCB8 - 12)) - 1);
  if ( !v8 )
  {
    return 0LL;
  }
  v11 = *(_QWORD *)(v2 + 32);
  i = 0LL;
  do
  {
    v13 = v8[3];
    if ( v11 >= v13 )
    {
      if ( v4 >= v13 + 512 )
      {
        v8 = (_QWORD *)v8[1];
        continue;
      }
      i = v8;
    }
    v8 = (_QWORD *)*v8;
  }
  while ( v8 );
  while ( i )
  {
    v14 = *(_QWORD *)(v2 + 32);
    v15 = i[3];
    if ( v14 < v15 )
    {
      break;
    }
    v16 = v9 - v15;
    if ( v9 < v15 )
    {
      v16 = 0LL;
    }
    v17 = v14 + 1 > v15 + 512 ? 512LL : v14 - v15 + 1;
    v9 = v16 + v15;
    v18 = 0;
    v19 = 0LL;
    v28 = 0;
    v20 = (_WORD *)i + v16 + 88;
    while ( v16 < v17 )
    {
      if ( *v20 )
      {
        v5 = -1073741800;
        v29 = -1073741800;
        goto LABEL_34;
      }
      v21 = (2
           * (((unsigned __int8)v9 & (unsigned __int8)((1LL << ((unsigned __int8)dword_140E2DCB8 - 12)) - 1))
            - *((_BYTE *)i + 24))) & 0x1F;
      v22 = (*((_DWORD *)i
             + ((unsigned __int64)(2
                                 * (((unsigned int)v9 & ((unsigned int)(1LL << ((unsigned __int8)dword_140E2DCB8 - 12))
                                                       - 1))
                                  - *((_DWORD *)i + 6))) >> 5)
             + 11) >> v21) & 3;
      v30 = v22;
      if ( v22 != 3 )
      {
        if ( !(_DWORD)v19 )
        {
          MiFlushEntireTbDueToAttributeChange(v21, v19, v11);
          v22 = v30;
          v28 = 1;
        }
        if ( v22 == 1 && !v18 )
        {
          ++dword_140E373BC;
          if ( !v7 )
          {
            v7 = v32;
            v6 = (unsigned __int64 *)&v33;
          }
          *v6++ = v9;
          if ( v6 == (unsigned __int64 *)(v7 + 176) )
          {
            v23 = MiFlushCachedIoPfnRange((__int64)v7, 16);
            v7 = 0LL;
            if ( v23 )
            {
              v18 = 1;
            }
          }
        }
        v11 = (unsigned __int64)(2
                               * (((unsigned int)v9 & ((unsigned int)(1LL << ((unsigned __int8)dword_140E2DCB8 - 12)) - 1))
                                - *((_DWORD *)i + 6))) >> 5;
        v24 = (2 * ((v9 & ((1LL << ((unsigned __int8)dword_140E2DCB8 - 12)) - 1)) - *((_BYTE *)i + 24))) & 0x1F;
        v19 = v28;
        *((_DWORD *)i + v11 + 11) = (3 << v24) | *((_DWORD *)i + v11 + 11) & ~(3 << v24);
      }
      ++v16;
      ++v20;
      ++v9;
    }
    v5 = v29;
LABEL_34:
    if ( v7 )
    {
      MiFlushCachedIoPfnRange((__int64)v7, ((char *)v6 - v7 - 48) >> 3);
    }
    if ( v5 < 0 )
    {
      break;
    }
    v25 = (_QWORD **)i[1];
    v26 = i;
    if ( v25 )
    {
      v27 = *v25;
      for ( i = (_QWORD *)i[1]; v27; v27 = (_QWORD *)*v27 )
      {
        i = v27;
      }
    }
    else
    {
      while ( 1 )
      {
        i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !i || (_QWORD *)*i == v26 )
        {
          break;
        }
        v26 = i;
      }
    }
    v2 = a2;
  }
  return (unsigned int)v5;
}
