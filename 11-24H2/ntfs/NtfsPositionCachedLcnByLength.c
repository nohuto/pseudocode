/*
 * XREFs of NtfsPositionCachedLcnByLength @ 0x14017C470
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x140133350 (NtfsAllocateClustersPriv.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x140176260 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsScanEntireBitmap @ 0x140176CE0 (NtfsScanEntireBitmap.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x14017A830 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsGrowLengthInCachedLcn @ 0x14017BF60 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsLookupCachedLcnByLength @ 0x14017C7C0 (NtfsLookupCachedLcnByLength.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x14017C980 (NtfsLookupCachedLcnByLengthInTier.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsPositionCachedLcnByLength(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int16 *a4,
        char a5,
        unsigned __int16 *a6)
{
  unsigned __int16 v8; // r13
  unsigned __int16 v9; // r11
  unsigned __int16 v10; // r9
  __int64 v11; // rdi
  unsigned int v12; // eax
  __int64 v13; // r8
  _QWORD *v14; // r10
  __int64 v15; // rcx
  __int16 v16; // bp
  char v17; // r15
  unsigned __int16 *v18; // r8
  __int64 v19; // r14
  unsigned __int16 v20; // r8
  unsigned __int16 v21; // r10
  unsigned int v22; // edx
  int v23; // r10d
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 *v26; // r8
  __int64 v27; // rax
  __int64 v28; // r8
  unsigned __int8 v29; // di
  __int64 result; // rax
  _WORD *v31; // r10
  int v32; // ecx
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // [rsp+40h] [rbp+8h]

LABEL_1:
  v8 = -1;
  v9 = *(_WORD *)(a1 + 60);
  v10 = 0;
  v34 = -1;
  if ( !a4 )
    goto LABEL_2;
  v33 = *a4;
  if ( !a5 )
  {
    v9 = v33 + 1;
    v33 = *(_WORD *)(a1 + 62);
    if ( v9 <= v33 )
      goto LABEL_2;
    v9 = *(_WORD *)(a1 + 62);
  }
  v10 = v33;
LABEL_2:
  while ( v10 != v9 )
  {
    v11 = *(_QWORD *)(a1 + 16);
    v12 = (v10 + (unsigned int)v9) >> 1;
    v13 = *(unsigned __int16 *)(v11 + 2LL * (unsigned __int16)v12);
    v14 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 24 * v13);
    if ( (_WORD)v13 == 0xFFFF )
    {
      v16 = *(_WORD *)(a1 + 66);
      v17 = 0;
      v18 = 0LL;
      v19 = *(_QWORD *)(a1 + 40);
      if ( v16 )
      {
        v20 = 0;
        v21 = v16 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v22 = (v21 + (unsigned int)v20) >> 1;
            if ( (unsigned __int16)v12 >= *(_WORD *)(v19 + 4LL * (unsigned __int16)v22) )
              break;
            if ( v20 == v21 )
              goto LABEL_23;
            v21 = (v21 + (unsigned int)v20) >> 1;
          }
          if ( (unsigned __int16)v12 <= *(_WORD *)(v19 + 4LL * (unsigned __int16)v22 + 2) )
            break;
          v20 = v22 + 1;
          if ( (unsigned __int16)(v22 + 1) > v21 )
            goto LABEL_23;
        }
        v17 = 1;
        v20 = (v21 + (unsigned int)v20) >> 1;
LABEL_23:
        if ( v20 == v16 )
        {
          v20 = v16 - 1;
        }
        else if ( v20 )
        {
          if ( !v17 )
          {
            v31 = (_WORD *)(v19 + 4LL * v20);
            v32 = (unsigned __int16)*(v31 - 1);
            if ( (unsigned __int16)v12 <= (unsigned __int16)v32
              || (unsigned __int16)(*v31 - v12) > (unsigned __int16)v12 - v32 )
            {
              --v20;
            }
          }
        }
        v18 = (unsigned __int16 *)(v19 + 4LL * v20);
      }
      v23 = v18[1];
      v24 = *v18;
      if ( v23 + 1 >= (unsigned int)*(unsigned __int16 *)(a1 + 62) )
      {
        v9 = *v18;
      }
      else
      {
        if ( !(_WORD)v24 )
          goto LABEL_38;
        v25 = *(unsigned __int16 *)(v11 + 2 * v24 - 2);
        if ( (_WORD)v25 == 0xFFFF )
        {
          LOWORD(v24) = v24 - 1;
          *v18 = v24;
          if ( (_WORD)v24 )
            goto LABEL_1;
        }
        v26 = (__int64 *)(*(_QWORD *)(a1 + 8) + 24 * v25);
        v27 = v26[1];
        if ( a2 <= v27 )
        {
          if ( a2 < v27 )
          {
            v9 = v24;
          }
          else
          {
            if ( !a3 )
            {
              v10 = v24 - 1;
              v29 = 1;
              goto LABEL_37;
            }
            v28 = *v26;
            if ( *a3 < v28 )
            {
              v9 = v24;
            }
            else
            {
              v8 = v24 - 1;
              if ( *a3 < v28 + v27 )
              {
                v10 = v24 - 1;
                v29 = 1;
                goto LABEL_37;
              }
              v10 = v23 + 1;
            }
          }
        }
        else
        {
LABEL_38:
          v10 = v23 + 1;
        }
      }
    }
    else
    {
      v15 = v14[1];
      if ( a2 < v15 )
      {
        v9 = (v10 + (unsigned int)v9) >> 1;
      }
      else if ( a2 > v15 )
      {
        v10 = v12 + 1;
      }
      else
      {
        if ( !a3 )
          goto LABEL_36;
        if ( *a3 >= *v14 )
        {
          if ( *a3 < *v14 + v15 )
          {
LABEL_36:
            v10 = (v10 + (unsigned int)v9) >> 1;
            v29 = 1;
            goto LABEL_37;
          }
          v10 = v12 + 1;
          v8 = v12;
        }
        else
        {
          v9 = (v10 + (unsigned int)v9) >> 1;
          if ( (_WORD)v12 != v8 )
            v34 = v12;
        }
      }
    }
  }
  if ( v8 == v34 )
  {
    v29 = 0;
  }
  else
  {
    v29 = 1;
    if ( a3 )
    {
      v10 = v8;
      if ( v34 != 0xFFFF )
      {
        v10 = v34;
        if ( v8 != 0xFFFF
          && *a3 - a2 - *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 2LL * v8)) < *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 2LL * v34)) - *a3 )
        {
          v10 = v8;
        }
      }
    }
  }
LABEL_37:
  result = v29;
  *a6 = v10;
  return result;
}
