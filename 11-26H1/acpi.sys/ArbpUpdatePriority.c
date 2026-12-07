/*
 * XREFs of ArbpUpdatePriority
 * Callers:
 *     ArbGetNextAllocationRange
 * Callees:
 *     <none>
 */

__int64 __fastcall ArbpUpdatePriority(__int64 a1, unsigned __int64 *a2)
{
  int v4; // edx
  __int64 result; // rax
  unsigned __int64 *v6; // rdx
  unsigned int v7; // eax
  char v8; // r9
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r11
  bool v12; // cf
  unsigned __int64 *v13; // rcx
  __int64 v14; // rdx

  v4 = *((_DWORD *)a2 + 8);
  result = (unsigned int)(v4 - 2147483645);
  if ( (unsigned int)result <= 1 )
  {
    goto LABEL_24;
  }
  if ( v4 )
  {
    result = *((unsigned int *)a2 + 9);
    if ( (result & 2) == 0 )
    {
      v7 = -v4;
      if ( v4 > 0 )
      {
        v7 = v4;
      }
      v6 = (unsigned __int64 *)(*(_QWORD *)(a1 + 64) + 16LL * v7);
      goto LABEL_8;
    }
LABEL_24:
    *((_DWORD *)a2 + 8) = 0x7FFFFFFF;
    return result;
  }
  v6 = *(unsigned __int64 **)(a1 + 64);
LABEL_8:
  v8 = *(_BYTE *)a2[5] & 1;
  v9 = *(_QWORD *)(a1 + 64) + 16LL * *(unsigned __int16 *)(a1 + 56);
  while ( 1 )
  {
    if ( (unsigned __int64)v6 >= v9 )
    {
      result = 2147483646 - (unsigned int)(v8 != 0);
      *((_DWORD *)a2 + 8) = result;
      return result;
    }
    v10 = *v6;
    v11 = *a2;
    v12 = *v6 < *a2;
    if ( *v6 > *a2 )
    {
      if ( a2[1] < v10 )
      {
        goto LABEL_20;
      }
      v12 = v10 < v11;
    }
    if ( !v12 || v6[1] >= v11 )
    {
      v13 = v6;
      if ( a2[1] < v6[1] )
      {
        v13 = a2;
      }
      if ( v11 <= v10 )
      {
        v11 = *v6;
      }
      if ( v13[1] - v11 + 1 >= a2[2] )
      {
        break;
      }
    }
LABEL_20:
    v6 += 2;
  }
  v14 = ((__int64)v6 - *(_QWORD *)(a1 + 64)) >> 4;
  result = (unsigned int)(v14 + 1);
  *((_DWORD *)a2 + 8) = result;
  if ( v8 )
  {
    *((_DWORD *)a2 + 8) = ~(_DWORD)v14;
  }
  return result;
}
