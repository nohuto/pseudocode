/*
 * XREFs of CopyAdditionalInfoToRequest
 * Callers:
 *     WlSecureDesktoppValidatePromptingInfo
 * Callees:
 *     CredpValidateString
 *     memcpy_0
 */

__int64 __fastcall CopyAdditionalInfoToRequest(__int64 a1, __int64 a2, __int64 *a3)
{
  char *v4; // rbp
  int v5; // edi
  __int64 v7; // rsi
  __int64 v8; // rbx
  size_t v9; // r8
  __int64 v10; // rbx
  __int64 result; // rax
  size_t Size; // [rsp+40h] [rbp+8h] BYREF
  size_t v13; // [rsp+48h] [rbp+10h] BYREF

  v4 = (char *)(a1 + 32);
  v5 = 0;
  LODWORD(Size) = 0;
  LODWORD(v13) = 0;
  if ( CredpValidateString(*(_QWORD *)a2, 0x80u, 1, &Size) && (_DWORD)Size )
  {
    v7 = *a3;
    v8 = (unsigned int)Size;
    v9 = (unsigned int)Size;
    *(_QWORD *)v7 = v4;
    memcpy_0(v4, *(const void **)a2, v9);
    v4 += v8;
  }
  else
  {
    v7 = *a3;
    *(_QWORD *)v7 = 0LL;
  }
  if ( CredpValidateString(*(_QWORD *)(a2 + 8), 0x80u, 1, &v13) && (_DWORD)v13 )
  {
    v10 = (unsigned int)v13;
    *(_QWORD *)(v7 + 8) = v4;
    memcpy_0(v4, *(const void **)(a2 + 8), (unsigned int)v10);
    v4 += v10;
  }
  else
  {
    *(_QWORD *)(v7 + 8) = 0LL;
  }
  if ( *(_QWORD *)(a2 + 16) && *(_DWORD *)(a2 + 24) )
  {
    *(_QWORD *)(v7 + 16) = v4;
    memcpy_0(v4, *(const void **)(a2 + 16), *(unsigned int *)(a2 + 24));
    v5 = *(_DWORD *)(a2 + 24);
  }
  else
  {
    *(_QWORD *)(v7 + 16) = 0LL;
  }
  *(_DWORD *)(v7 + 24) = v5;
  result = *(unsigned int *)(a2 + 28);
  *(_DWORD *)(v7 + 28) = result;
  return result;
}
