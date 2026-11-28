/*
 * XREFs of NtfsLookupCachedLcnByLength @ 0x14017C6E0
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1401332D0 (NtfsAllocateClustersPriv.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x14017C8A0 (NtfsLookupCachedLcnByLengthInTier.c)
 * Callees:
 *     NtfsPositionCachedLcnByLength @ 0x14017C390 (NtfsPositionCachedLcnByLength.c)
 */

char NtfsLookupCachedLcnByLength(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _WORD *v4; // rdi
  char result; // al
  unsigned __int16 v6; // r10
  _QWORD *v7; // r9
  unsigned __int16 v8; // cx
  __int16 v9; // r11
  __int64 v10; // r9
  char v11; // bp
  unsigned __int16 v12; // r8
  unsigned int v13; // edx
  __int16 v14; // r11
  _WORD *v15; // rdx
  int v16; // ecx
  __int64 v17; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  __int64 v19; // [rsp+60h] [rbp+28h]
  __int64 v20; // [rsp+68h] [rbp+30h]
  __int64 v21; // [rsp+70h] [rbp+38h] BYREF
  va_list va1; // [rsp+70h] [rbp+38h]
  _QWORD *v23; // [rsp+78h] [rbp+40h]
  _QWORD *v24; // [rsp+80h] [rbp+48h]
  unsigned __int16 *v25; // [rsp+88h] [rbp+50h]
  va_list va2; // [rsp+90h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v17 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v21 = va_arg(va2, _QWORD);
  v23 = va_arg(va2, _QWORD *);
  v24 = va_arg(va2, _QWORD *);
  v25 = va_arg(va2, unsigned __int16 *);
  v4 = 0LL;
  LOWORD(v17) = 0;
  result = NtfsPositionCachedLcnByLength(a2, v19, (__int64 *)va1, 0LL, 1, (unsigned __int16 *)va);
  v6 = v17;
  if ( result )
  {
LABEL_2:
    v7 = (_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v6));
    *v23 = *v7;
    *v24 = v7[1];
    if ( v25 )
      *v25 = v6;
    return result;
  }
  v8 = *(_WORD *)(a2 + 62);
  if ( (unsigned __int16)v17 < v8 )
  {
LABEL_6:
    result = 1;
    if ( *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * v6) == 0xFFFF )
    {
      v9 = *(_WORD *)(a2 + 66);
      v10 = *(_QWORD *)(a2 + 40);
      v11 = 0;
      if ( v9 )
      {
        v12 = v9 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v13 = (v12 + (unsigned int)(unsigned __int16)v4) >> 1;
            if ( v6 >= *(_WORD *)(v10 + 4LL * (unsigned __int16)v13) )
              break;
            if ( (_WORD)v4 == v12 )
              goto LABEL_16;
            v12 = (v12 + (unsigned int)(unsigned __int16)v4) >> 1;
          }
          if ( v6 <= *(_WORD *)(v10 + 4LL * (unsigned __int16)v13 + 2) )
            break;
          LOWORD(v4) = v13 + 1;
          if ( (unsigned __int16)(v13 + 1) > v12 )
            goto LABEL_16;
        }
        v11 = 1;
        LOWORD(v4) = (v12 + (unsigned int)(unsigned __int16)v4) >> 1;
LABEL_16:
        if ( (_WORD)v4 == v9 )
        {
          LOWORD(v4) = v9 - 1;
        }
        else if ( (_WORD)v4 && !v11 )
        {
          v14 = (_WORD)v4 - 1;
          v15 = (_WORD *)(v10 + 4LL * (unsigned __int16)v4);
          v16 = (unsigned __int16)*(v15 - 1);
          if ( v6 > (unsigned __int16)v16 && (unsigned __int16)(*v15 - v6) <= v6 - v16 )
            v14 = (__int16)v4;
          LOWORD(v4) = v14;
        }
        v4 = (_WORD *)(v10 + 4LL * (unsigned __int16)v4);
      }
      if ( !*v4 )
        return 0;
      v6 = *v4 - 1;
    }
    goto LABEL_2;
  }
  if ( (_BYTE)v20 && v8 )
  {
    v6 = v8 - 1;
    goto LABEL_6;
  }
  return result;
}
