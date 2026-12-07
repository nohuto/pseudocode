/*
 * XREFs of IppFillPacketInfoCmsg
 * Callers:
 *     IppInternalQueryAncillaryData
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID
 *     memmove
 */

__int64 __fastcall IppFillPacketInfoCmsg(
        __int64 a1,
        const IN6_ADDR *a2,
        int a3,
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 a4,
        char a5,
        _QWORD *a6,
        unsigned int *a7)
{
  char v8; // r12
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v9; // ebx
  _QWORD *v10; // r15
  unsigned int *v11; // rbp
  unsigned int v12; // r10d
  __int64 v13; // r9
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  __int64 v16; // r14
  unsigned int v17; // edi
  int v18; // eax
  __int64 v19; // rsi
  _DWORD *v20; // r14
  int v21; // ecx
  int v22; // edx
  SCOPE_ID ScopeId; // [rsp+78h] [rbp+20h] BYREF

  ScopeId.0 = a4;
  v8 = a5;
  v9 = a4;
  v10 = a6;
  v11 = a7;
  v12 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  v13 = *a6;
  v14 = v12 + 4;
  if ( !a5 )
  {
    v14 = v12;
  }
  v15 = v14 + 4;
  v16 = v13 + 16;
  v17 = (v15 + 23) & 0xFFFFFFF8;
  if ( *a7 >= v17 )
  {
    *(_DWORD *)(v13 + 8) = *(_DWORD *)(a1 + 24);
    v18 = 51;
    if ( !v8 )
    {
      v18 = 19;
    }
    v19 = v12;
    *(_DWORD *)(v13 + 12) = v18;
    *(_QWORD *)v13 = v15 + 16LL;
    memmove((void *)(v13 + 16), a2, v12);
    v20 = (_DWORD *)(v19 + v16);
    *v20 = a3;
    if ( !v8 )
    {
      goto LABEL_18;
    }
    if ( *(_WORD *)(a1 + 28) == 23 )
    {
      IN6_UNCANONICALIZE_SCOPE_ID(a2, &ScopeId);
      v9 = ScopeId.0;
LABEL_17:
      v20[1] = v9;
LABEL_18:
      *v11 -= v17;
      *v10 += v17;
      return 0LL;
    }
    v21 = *(_DWORD *)a2->u.Byte;
    if ( *(_DWORD *)a2->u.Byte != -1 )
    {
      if ( (v21 & 0xF0) == 0xE0 )
      {
        if ( (v21 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v21 == 0xFFEF )
          {
            v22 = 4;
          }
          else
          {
            v22 = 14;
            if ( (_BYTE)v21 == 0xEF )
            {
              v22 = 5;
            }
          }
          goto LABEL_13;
        }
      }
      else if ( (_BYTE)v21 != 127 && (_WORD)v21 != 0xFEA9 )
      {
        v22 = 14;
        goto LABEL_13;
      }
    }
    v22 = 2;
LABEL_13:
    if ( v22 == 14 || (_BYTE)v21 == 127 )
    {
      v9 = 0;
    }
    if ( *(unsigned int *)&v9 >> 28 == v22 )
    {
      v9 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)(*(_DWORD *)&v9 & 0xFFFFFFF);
    }
    goto LABEL_17;
  }
  return 3221225507LL;
}
