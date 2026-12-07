/*
 * XREFs of AMLICreateOverrideObjectDefault
 * Callers:
 *     AMLIAddNextNamespaceOverrideObject
 * Callees:
 *     memmove
 *     NewObjData
 */

__int64 __fastcall AMLICreateOverrideObjectDefault(_BYTE *Src, size_t Size, __int64 a3)
{
  size_t v3; // rbx
  __int64 i; // rdx
  void *v7; // rax
  __int64 result; // rax
  __int128 v9; // xmm1
  void *v10; // xmm0_8
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h]
  void *v13; // [rsp+40h] [rbp-18h]

  v3 = (unsigned int)Size;
  v13 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( (_DWORD)Size == 4 )
  {
    goto LABEL_12;
  }
  if ( (_DWORD)Size == 8 )
  {
    DWORD1(v12) = HIDWORD(Src);
LABEL_12:
    LODWORD(v12) = (_DWORD)Src;
    WORD1(v11) = 1;
    goto LABEL_13;
  }
  for ( i = 0LL; (unsigned int)i < (unsigned int)v3; i = (unsigned int)(i + 1) )
  {
    if ( !Src[i] )
    {
      break;
    }
  }
  if ( (_DWORD)i != (_DWORD)v3 - 1 )
  {
    return 3221225659LL;
  }
  DWORD2(v12) = v3;
  WORD1(v11) = 2;
  v7 = NewObjData(gpheapGlobal, (__int64)&v11);
  v13 = v7;
  if ( !v7 )
  {
    return 3221225626LL;
  }
  memmove(v7, Src, v3);
LABEL_13:
  result = 0LL;
  v9 = v12;
  *(_OWORD *)a3 = v11;
  v10 = v13;
  *(_OWORD *)(a3 + 16) = v9;
  *(_QWORD *)(a3 + 32) = v10;
  return result;
}
