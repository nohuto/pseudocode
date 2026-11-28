/*
 * XREFs of PathDecompose @ 0x1802F0EF4
 * Callers:
 *     CreateFileForWrite @ 0x1802EEE3C (CreateFileForWrite.c)
 * Callees:
 *     free @ 0x18019B44C (free.c)
 *     StringDuplicate @ 0x1802F03D4 (StringDuplicate.c)
 *     StringEndsWith @ 0x1802F04A4 (StringEndsWith.c)
 *     StringEquals @ 0x1802F052C (StringEquals.c)
 *     StringFindChar @ 0x1802F0568 (StringFindChar.c)
 */

__int64 __fastcall PathDecompose(void *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  void *v4; // rsi
  void *v5; // r12
  int Char; // ebx
  int v7; // eax
  __int64 v8; // r9
  _WORD *v9; // rdi
  unsigned int v10; // r13d
  __int64 v11; // rdx
  __int64 v12; // r14
  wchar_t *v13; // r15
  unsigned int v14; // ebx
  __int64 v15; // r9
  wchar_t *v16; // r12
  wchar_t *v17; // rcx
  int v18; // eax
  int v20; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+34h] [rbp-34h] BYREF
  void *v22; // [rsp+38h] [rbp-30h] BYREF
  void *v23; // [rsp+40h] [rbp-28h] BYREF
  void *Block; // [rsp+48h] [rbp-20h] BYREF
  void *v25; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v26; // [rsp+B0h] [rbp+48h] BYREF
  _QWORD *v27; // [rsp+B8h] [rbp+50h]
  unsigned int v28; // [rsp+C0h] [rbp+58h] BYREF
  int v29; // [rsp+C4h] [rbp+5Ch]
  int v30; // [rsp+C8h] [rbp+60h] BYREF
  int v31; // [rsp+CCh] [rbp+64h]

  v31 = HIDWORD(a4);
  v29 = HIDWORD(a3);
  v27 = a2;
  Block = 0LL;
  v4 = 0LL;
  v22 = 0LL;
  v5 = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  v28 = 0;
  v21 = 0;
  v20 = 0;
  v26 = 0;
  v30 = 0;
  if ( !a1 )
    return (unsigned int)-2147024809;
  v7 = StringDuplicate(a1, &Block, &v28);
  v9 = Block;
  Char = v7;
  if ( v7 < 0 )
    goto LABEL_31;
  v10 = v28;
  StringFindChar((__int64)Block, 92, v28, v8, &v26, &v30);
  v12 = v26;
  if ( v30 )
  {
    v13 = &v9[v26 + 1];
    v14 = v10 - v26 - 1;
  }
  else
  {
    if ( (unsigned int)StringEndsWith((__int64)v9, v11) )
    {
LABEL_24:
      if ( (_DWORD)v12 && (unsigned int)v12 < v10 )
        v9[v12] = 0;
      v4 = v9;
      v9 = 0LL;
      goto LABEL_28;
    }
    v13 = v9;
    v14 = v10;
  }
  if ( !v13
    || (unsigned int)StringEquals(v13, (const wchar_t *)L".")
    || (unsigned int)StringEquals(v13, L"..")
    || (unsigned int)StringEquals(v13, (const wchar_t *)&LocaleName) )
  {
    goto LABEL_24;
  }
  Char = StringFindChar((__int64)v13, 46, v14, v15, &v21, &v20);
  if ( Char >= 0 )
  {
    if ( v20 )
    {
      v16 = &v13[v21];
      Char = StringDuplicate(v16, &v23, 0LL);
      if ( Char < 0 )
      {
        v5 = v23;
        goto LABEL_31;
      }
      *v16 = 0;
      v5 = v23;
    }
    Char = StringDuplicate(v13, &v25, 0LL);
    if ( Char >= 0 )
    {
      if ( !v30
        || ((_DWORD)v12 ? (v9[v12] = 0, v17 = v9) : (v17 = L"\\"),
            v18 = StringDuplicate(v17, &v22, 0LL),
            v4 = v22,
            Char = v18,
            v18 >= 0) )
      {
LABEL_28:
        if ( v27 )
        {
          *v27 = v4;
          v4 = 0LL;
        }
        Char = 0;
      }
    }
  }
LABEL_31:
  if ( v9 )
    free(v9);
  if ( v5 )
    free(v5);
  if ( v4 )
    free(v4);
  if ( v25 )
    free(v25);
  return (unsigned int)Char;
}
