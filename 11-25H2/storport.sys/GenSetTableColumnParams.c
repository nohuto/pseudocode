/*
 * XREFs of GenSetTableColumnParams
 * Callers:
 *     <none>
 * Callees:
 *     GenDataBytes
 *     GenInteger
 *     GenNamedValueListBegin
 *     GenNamedValueListEnd
 *     memmove
 *     WPP_SF_DD
 */

__int64 __fastcall GenSetTableColumnParams(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  unsigned int i; // ebp
  __int64 v8; // rcx
  __int64 v9; // rsi
  int v10; // eax
  unsigned int v11; // r8d
  char *v12; // rdx
  int v13; // ecx
  unsigned int v14; // eax
  const void *v15; // rdx
  int v16; // eax
  int v17; // r14d
  __int64 v18; // rax
  unsigned int v19; // r9d
  __int64 v20; // rcx
  __int64 v22; // [rsp+20h] [rbp-38h]
  unsigned __int64 v23[5]; // [rsp+30h] [rbp-28h] BYREF

  v6 = GenNamedValueListBegin(a3, 1uLL);
  if ( v6 >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)(a4 + 16) )
      {
        return (unsigned int)GenNamedValueListEnd(a3);
      }
      v8 = *(unsigned int *)(a3 + 12);
      v9 = *(_QWORD *)(a4 + 8) + 32LL * i;
      if ( (unsigned int)(v8 + 1) > *(_DWORD *)(a3 + 8) )
      {
        return (unsigned int)-1073741789;
      }
      *(_BYTE *)(v8 + *(_QWORD *)a3) = -14;
      ++*(_DWORD *)(a3 + 12);
      if ( (unsigned int)(*(_DWORD *)(v9 + 12) - 7) > 7 || *(_DWORD *)(v9 + 8) > 8u )
      {
        v11 = *(_DWORD *)(v9 + 8);
        v12 = (char *)v9;
        if ( v11 > 8 )
        {
          v12 = *(char **)v9;
        }
        v10 = GenDataBytes(a3, v12, v11);
      }
      else
      {
        v10 = GenInteger(a3, *(_QWORD *)v9);
      }
      v6 = v10;
      if ( v10 < 0 )
      {
        return (unsigned int)v6;
      }
      v13 = *(_DWORD *)(v9 + 28);
      if ( (unsigned int)(v13 - 7) <= 7 )
      {
        v14 = *(_DWORD *)(v9 + 24);
        if ( v14 <= 8 )
        {
          break;
        }
      }
      if ( (unsigned int)(v13 - 15) <= 2 )
      {
        v16 = GenDataBytes(a3, *(char **)(v9 + 16), *(_DWORD *)(v9 + 24));
        goto LABEL_17;
      }
      if ( v13 != 1 )
      {
        goto LABEL_26;
      }
      v17 = *(_DWORD *)(v9 + 24);
      v6 = 0;
      v18 = *(unsigned int *)(a3 + 12);
      v19 = *(_DWORD *)(a3 + 8);
      if ( (int)v18 + v17 <= v19 )
      {
        memmove((void *)(*(_QWORD *)a3 + v18), *(const void **)(v9 + 16), *(unsigned int *)(v9 + 24));
        *(_DWORD *)(a3 + 12) += v17;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
        {
          LODWORD(v22) = v18 + v17;
          WPP_SF_DD(
            WPP_GLOBAL_Control->Logger,
            0xFu,
            (__int64)&WPP_7125d21b90f93d8abdbf4e6e2db0cd73_Traceguids,
            v19,
            v22);
        }
        v6 = -1073741789;
      }
LABEL_25:
      if ( v6 < 0 )
      {
        return (unsigned int)v6;
      }
LABEL_26:
      v20 = *(unsigned int *)(a3 + 12);
      if ( (unsigned int)(v20 + 1) > *(_DWORD *)(a3 + 8) )
      {
        return (unsigned int)-1073741789;
      }
      *(_BYTE *)(v20 + *(_QWORD *)a3) = -13;
      ++*(_DWORD *)(a3 + 12);
    }
    v15 = *(const void **)(v9 + 16);
    v23[0] = 0LL;
    memmove(v23, v15, v14);
    v16 = GenInteger(a3, v23[0]);
LABEL_17:
    v6 = v16;
    goto LABEL_25;
  }
  return (unsigned int)v6;
}
