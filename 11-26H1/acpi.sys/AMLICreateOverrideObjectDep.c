/*
 * XREFs of AMLICreateOverrideObjectDep
 * Callers:
 *     AMLIAddNextNamespaceOverrideObject
 * Callees:
 *     FreeObjData
 *     memmove
 *     NewObjData
 */

__int64 __fastcall AMLICreateOverrideObjectDep(_BYTE *Src, unsigned int a2, __int64 a3)
{
  _BYTE *v4; // rbp
  unsigned int v5; // ebx
  unsigned int v6; // ebx
  unsigned int i; // ecx
  _BYTE *v8; // r8
  __int64 v9; // rax
  _DWORD *v10; // rax
  _DWORD *v11; // rsi
  __int64 j; // rdi
  __int64 v13; // rax
  void *v14; // rax
  unsigned __int64 v15; // rdx
  void *v16; // r8
  __int128 v17; // xmm1
  _DWORD *v18; // xmm0_8
  __int128 v20; // [rsp+20h] [rbp-68h] BYREF
  __int128 v21; // [rsp+30h] [rbp-58h]
  _DWORD *v22; // [rsp+40h] [rbp-48h]

  v22 = 0LL;
  v4 = Src;
  v20 = 0LL;
  v21 = 0LL;
  if ( a2 && Src[a2 - 1] )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v6 = 0;
    for ( i = 0; i < a2; i += v9 + 1 )
    {
      v8 = &v4[i];
      if ( !*v8 )
      {
        break;
      }
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( v8[v9] );
      ++v6;
    }
    WORD1(v20) = 4;
    DWORD2(v21) = 40 * v6 + 48;
    v10 = NewObjData(gpheapGlobal, (__int64)&v20);
    v22 = v10;
    v11 = v10;
    if ( v10 )
    {
      *v10 = v6;
      for ( j = 0LL; ; j = (unsigned int)(j + 1) )
      {
        if ( (unsigned int)j >= v6 )
        {
          v5 = 0;
          v17 = v21;
          *(_OWORD *)a3 = v20;
          v18 = v22;
          *(_OWORD *)(a3 + 16) = v17;
          *(_QWORD *)(a3 + 32) = v18;
          return v5;
        }
        v13 = -1LL;
        HIWORD(v11[10 * j + 2]) = 2;
        do
        {
          ++v13;
        }
        while ( v4[v13] );
        v11[10 * j + 8] = v13 + 1;
        v14 = NewObjData(gpheapGlobal, (__int64)&v11[10 * j + 2]);
        *(_QWORD *)&v11[10 * j + 10] = v14;
        if ( !v14 )
        {
          break;
        }
        memmove(v14, v4, (unsigned int)v11[10 * j + 8]);
        v4 += (unsigned int)v11[10 * j + 8];
      }
      v5 = -1073741670;
      while ( (_DWORD)j )
      {
        j = (unsigned int)(j - 1);
        FreeObjData((__int64)&v11[8 * j + 2 + 2 * (unsigned int)j], v15, v16);
      }
      FreeObjData((__int64)&v20, v15, v16);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v5;
}
