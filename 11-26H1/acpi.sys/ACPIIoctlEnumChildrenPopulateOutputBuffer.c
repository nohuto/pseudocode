/*
 * XREFs of ACPIIoctlEnumChildrenPopulateOutputBuffer
 * Callers:
 *     ACPIIoctlEnumChildren
 * Callees:
 *     memmove
 *     memset
 */

__int64 __fastcall ACPIIoctlEnumChildrenPopulateOutputBuffer(_DWORD *a1, unsigned int a2, int *a3, __int64 a4)
{
  unsigned int v8; // ebp
  unsigned int v9; // ecx
  unsigned int v10; // esi
  _DWORD *v12; // r15
  _BYTE *v13; // r12
  __int64 v14; // r13
  int v15; // edi
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // [rsp+78h] [rbp+20h]

  *a3 = 0;
  if ( *(_QWORD *)(a4 + 16) > 0xFFFFFFFFuLL )
  {
    return (unsigned int)-1072431089;
  }
  else
  {
    v8 = *(_DWORD *)(a4 + 16);
    memset(a1, 0, a2);
    *a1 = 1198089537;
    v9 = *(_DWORD *)(a4 + 24) + 8 * (v8 + 1);
    if ( a2 >= v9 )
    {
      v12 = a1 + 2;
      v13 = *(_BYTE **)(a4 + 32);
      v10 = 0;
      v14 = 0LL;
      v18 = *(_QWORD *)(*(_QWORD *)(a4 + 8) + 32LL);
      v15 = 8;
      for ( a1[1] = v8; (unsigned int)v14 < v8; v14 = (unsigned int)(v14 + 1) )
      {
        v16 = -1LL;
        do
        {
          ++v16;
        }
        while ( v13[v16] );
        memmove(v12 + 2, v13, (unsigned int)(v16 + 1));
        v17 = (unsigned int)(v16 + 1);
        v12[1] = v16 + 1;
        if ( *(_BYTE *)(v18 + v14) == 49 )
        {
          *v12 = 1;
        }
        v13 += v17;
        v15 += v16 + 9;
        v12 = (_DWORD *)((char *)v12 + v17 + 8);
      }
      *a3 = v15;
    }
    else
    {
      v10 = -2147483643;
      a1[1] = v9;
      *a3 = 20;
    }
  }
  return v10;
}
