/*
 * XREFs of SmStoreHashCompressedData
 * Callers:
 *     ?StDmpHashBytes@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADKPEAK@Z
 * Callees:
 *     wyhash
 */

__int64 __fastcall SmStoreHashCompressedData(__int64 a1, _QWORD *a2, unsigned int a3, __int64 *a4)
{
  unsigned int v4; // edi
  int v8; // edx
  __int64 v9; // rax
  unsigned int v10; // r15d
  unsigned int v11; // ecx
  __int64 v12; // rbx
  char *v13; // r9
  unsigned int v14; // esi
  unsigned int v15; // r13d
  unsigned int v16; // r14d
  char *v18; // [rsp+50h] [rbp+8h]

  v4 = 0;
  v8 = *(_DWORD *)(a1 + 4832);
  v9 = 0LL;
  if ( !v8 || a3 == 4096 )
  {
    v9 = wyhash(a2, a3, 0LL);
LABEL_14:
    *a4 = v9;
  }
  else
  {
    v10 = (v8 == 2) + 1;
    v11 = v8 == 2;
    v12 = 2 * v11;
    v13 = (char *)a2 + v12;
    v18 = (char *)a2 + v12;
    if ( (_DWORD)v12 )
    {
      v9 = wyhash(a2, 2 * v11, 0LL);
      v13 = (char *)a2 + v12;
      v11 = v10 - 1;
    }
    v14 = a3 - v12;
    v15 = 0;
    while ( 1 )
    {
      v16 = v14;
      if ( v15 != v11 )
      {
        v16 = *(unsigned __int16 *)a2;
      }
      if ( !v14 || v16 > v14 )
      {
        return (unsigned int)-1073741566;
      }
      v9 = wyhash(v13, v16, v9);
      v11 = v10 - 1;
      v13 = &v18[v16];
      v14 -= v16;
      ++v15;
      v18 = v13;
      a2 = (_QWORD *)((char *)a2 + 2);
      if ( v15 >= v10 )
      {
        goto LABEL_14;
      }
    }
  }
  return v4;
}
