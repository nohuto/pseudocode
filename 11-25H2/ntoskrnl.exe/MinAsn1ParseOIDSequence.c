/*
 * XREFs of MinAsn1ParseOIDSequence
 * Callers:
 *     I_MinCryptGetCertificateEKUs
 * Callees:
 *     MinAsn1ExtractContent
 *     MinAsn1ExtractValues
 */

__int64 __fastcall MinAsn1ParseOIDSequence(__int64 a1, unsigned int *a2, __int64 a3)
{
  _BYTE *v3; // rbp
  unsigned int v4; // ebx
  int v6; // edx
  unsigned int v8; // esi
  unsigned int v9; // r12d
  _BYTE *v10; // rdi
  unsigned int v11; // r14d
  int v12; // eax
  __int64 result; // rax
  unsigned int v14; // [rsp+70h] [rbp+8h] BYREF
  _BYTE *v15; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(_BYTE **)(a1 + 8);
  v4 = 0;
  v15 = 0LL;
  v6 = *(_DWORD *)a1;
  v14 = 0;
  v8 = 0;
  v9 = *a2;
  if ( v6 )
  {
    if ( (int)MinAsn1ExtractContent(v3, v6, &v14, &v15) > 0 )
    {
      v10 = v15;
      v11 = v14;
      while ( 1 )
      {
        if ( !v11 || v8 >= v9 )
        {
          v4 = (_DWORD)v10 - (_DWORD)v3;
          goto LABEL_13;
        }
        v14 = 1;
        v12 = MinAsn1ExtractValues(v10, v11, &v14, (__int64)&qword_14000D5C0, 1u, a3 + 16LL * v8);
        if ( v12 <= 0 )
        {
          break;
        }
        v11 -= v12;
        v10 += (unsigned int)v12;
        ++v8;
      }
      if ( !v12 )
      {
        v12 = -1;
      }
      v4 = v12 + (_DWORD)v3 - (_DWORD)v10;
    }
    else
    {
      v4 = -1;
    }
  }
LABEL_13:
  result = v4;
  *a2 = v8;
  return result;
}
