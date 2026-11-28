/*
 * XREFs of EfspValidateStreamTransitionMetadata @ 0x14012DE9C
 * Callers:
 *     EfspLocateStreamTransitionMetadata @ 0x14012DD0C (EfspLocateStreamTransitionMetadata.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidateStreamTransitionMetadata(__int64 a1, _DWORD *a2, unsigned int a3)
{
  unsigned __int16 v3; // di
  unsigned __int64 v5; // rsi
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // r8
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  int v12; // r8d
  _DWORD *v13; // rbx
  _DWORD v15[4]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_WORD *)(a1 + 28);
  v5 = a3;
  if ( RtlCompareMemory((const void *)a1, "EFSSTRAN", 8uLL) != 8 )
    goto LABEL_26;
  if ( *(_DWORD *)(a1 + 8) != 1 )
    goto LABEL_26;
  if ( *(_WORD *)(a1 + 30) )
    goto LABEL_26;
  if ( *(_DWORD *)(a1 + 32) )
    goto LABEL_26;
  if ( *(_DWORD *)(a1 + 36) )
    goto LABEL_26;
  v8 = *(_DWORD *)(a1 + 24);
  if ( v8 < 0x30 )
    goto LABEL_26;
  v9 = v8;
  if ( v8 != v5 - 24 )
    goto LABEL_26;
  v10 = 0;
  v7 = v3;
  LOWORD(v7) = v3 - 8;
  if ( v3 >= 8u )
    v10 = v3 - 8;
  if ( (unsigned __int64)v10 + 72 > v5 )
  {
LABEL_26:
    v12 = 8817;
    goto LABEL_27;
  }
  if ( (*(_BYTE *)(a1 + 12) & 1) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 16);
    if ( v11 != -1 )
    {
      if ( v11 < 0 || (v7 = 511LL, ((((v11 >> 63) & 0x1FF) + v11) & 0x1FF) != ((v11 >> 63) & 0x1FF)) )
      {
        v15[0] = 62820364;
        v15[1] = 1;
        v15[2] = -1073739509;
        RtlLogUnexpectedCodepath(v15);
        v12 = 8828;
        goto LABEL_27;
      }
    }
  }
  else if ( *(_WORD *)(a1 + 28) )
  {
    v12 = 8839;
    goto LABEL_27;
  }
  v13 = (_DWORD *)(v9 + a1);
  if ( v13 == a2 )
  {
    if ( RtlCompareMemory(v13, "EFSSTRFT", 8uLL) == 8 && v13[2] == 1 && !v13[4] && !v13[5] )
      return 0LL;
    v12 = 8863;
  }
  else
  {
    v12 = 8850;
  }
LABEL_27:
  EfspTraceLogAssert(v7, 6, v12, -1073739509);
  return 3221227787LL;
}
