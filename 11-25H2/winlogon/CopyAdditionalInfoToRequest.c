/*
 * XREFs of CopyAdditionalInfoToRequest @ 0x1400A2000
 * Callers:
 *     WlSecureDesktoppValidatePromptingInfo @ 0x1400A3034 (WlSecureDesktoppValidatePromptingInfo.c)
 * Callees:
 *     CredpValidateString @ 0x1400A2188 (CredpValidateString.c)
 *     memcpy_0 @ 0x1400AC3E4 (memcpy_0.c)
 */

__int64 __fastcall CopyAdditionalInfoToRequest(__int64 a1, _QWORD *a2, __int64 *a3)
{
  char *v4; // rbp
  int v5; // edi
  __int64 *v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // rbx
  size_t v10; // r8
  __int64 v11; // rbx
  __int64 result; // rax
  size_t Size; // [rsp+40h] [rbp+8h] BYREF
  size_t v14; // [rsp+48h] [rbp+10h] BYREF

  v4 = (char *)(a1 + 32);
  v5 = 0;
  v6 = a3;
  LODWORD(Size) = 0;
  LOBYTE(a3) = 1;
  LODWORD(v14) = 0;
  if ( (unsigned __int8)CredpValidateString(*a2, 128LL, a3, &Size) && (_DWORD)Size )
  {
    v8 = *v6;
    v9 = (unsigned int)Size;
    v10 = (unsigned int)Size;
    *(_QWORD *)v8 = v4;
    memcpy_0(v4, (const void *)*a2, v10);
    v4 += v9;
  }
  else
  {
    v8 = *v6;
    *(_QWORD *)v8 = 0LL;
  }
  LOBYTE(v7) = 1;
  if ( (unsigned __int8)CredpValidateString(a2[1], 128LL, v7, &v14) && (_DWORD)v14 )
  {
    v11 = (unsigned int)v14;
    *(_QWORD *)(v8 + 8) = v4;
    memcpy_0(v4, (const void *)a2[1], (unsigned int)v11);
    v4 += v11;
  }
  else
  {
    *(_QWORD *)(v8 + 8) = 0LL;
  }
  if ( a2[2] && *((_DWORD *)a2 + 6) )
  {
    *(_QWORD *)(v8 + 16) = v4;
    memcpy_0(v4, (const void *)a2[2], *((unsigned int *)a2 + 6));
    v5 = *((_DWORD *)a2 + 6);
  }
  else
  {
    *(_QWORD *)(v8 + 16) = 0LL;
  }
  *(_DWORD *)(v8 + 24) = v5;
  result = *((unsigned int *)a2 + 7);
  *(_DWORD *)(v8 + 28) = result;
  return result;
}
