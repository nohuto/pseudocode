/*
 * XREFs of CreateIndexedFileForWrite @ 0x1802ED858
 * Callers:
 *     ExtractZippedFileToDirectoryEx @ 0x1802EDC8C (ExtractZippedFileToDirectoryEx.c)
 * Callees:
 *     free @ 0x18019B2EC (free.c)
 *     _o_malloc_0 @ 0x18019B304 (_o_malloc_0.c)
 *     _snwprintf_s @ 0x18019B56C (_snwprintf_s.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     CreateFileForWrite @ 0x1802ED75C (CreateFileForWrite.c)
 *     StringDuplicate @ 0x1802EECF4 (StringDuplicate.c)
 *     StringFindChar @ 0x1802EEE88 (StringFindChar.c)
 *     StringLength @ 0x1802EEF38 (StringLength.c)
 *     StringReplaceChars @ 0x1802EEF94 (StringReplaceChars.c)
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 */

__int64 __fastcall CreateIndexedFileForWrite(const WCHAR *Src, __int64 *a2)
{
  __int64 v2; // rdi
  _WORD *v5; // rsi
  void *v6; // r12
  int Char; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r14
  size_t v11; // rcx
  _WORD *v12; // rax
  int v13; // r9d
  int v14; // r9d
  int v15; // eax
  _WORD *v16; // r14
  int v17; // eax
  __int64 v18; // rcx
  int v19; // r14d
  size_t v20; // r15
  int v21; // eax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v26; // [rsp+28h] [rbp-38h]
  int v27; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v28; // [rsp+44h] [rbp-1Ch] BYREF
  __int64 v29; // [rsp+48h] [rbp-18h] BYREF
  void *Block; // [rsp+50h] [rbp-10h]
  void *v31; // [rsp+58h] [rbp-8h]
  size_t BufferCount; // [rsp+A0h] [rbp+40h] BYREF
  int v33; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v34; // [rsp+B8h] [rbp+58h] BYREF

  v2 = -1LL;
  v29 = -1LL;
  v31 = 0LL;
  Block = 0LL;
  v5 = 0LL;
  LODWORD(BufferCount) = 0;
  v6 = 0LL;
  v34 = 0;
  v33 = 0;
  v28 = 0;
  v27 = 0;
  if ( !Src || !a2 )
  {
    v8 = -2147024809;
    goto LABEL_36;
  }
  Char = CreateFileForWrite(Src, a2);
  v8 = Char;
  if ( Char >= 0 )
    goto LABEL_38;
  if ( Char != -2147024816 )
    goto LABEL_5;
  Char = StringLength(Src, &BufferCount);
  v8 = Char;
  if ( Char < 0 )
    goto LABEL_5;
  v10 = (unsigned int)BufferCount;
  if ( (unsigned int)BufferCount > 0xFFFF4 )
  {
    v8 = -2147024690;
LABEL_36:
    v9 = v8;
    goto LABEL_37;
  }
  v11 = 2LL * (unsigned int)(BufferCount + 12);
  LODWORD(BufferCount) = BufferCount + 12;
  v12 = o_malloc_0(v11);
  v5 = v12;
  if ( !v12 )
  {
    v8 = -2147024882;
    goto LABEL_36;
  }
  memcpy_0(v12, Src, 2 * v10);
  v5[v10] = 0;
  Char = StringReplaceChars(v5, 47LL, 92LL);
  v8 = Char;
  if ( Char < 0 )
    goto LABEL_5;
  Char = StringFindChar((_DWORD)v5, 46, v10, v13, (__int64)&v34, (__int64)&v33);
  v8 = Char;
  if ( Char < 0 )
    goto LABEL_5;
  Char = StringFindChar((_DWORD)v5, 92, v10, v14, (__int64)&v28, (__int64)&v27);
  v8 = Char;
  if ( Char < 0 )
    goto LABEL_5;
  v15 = v33;
  if ( v33 )
  {
    if ( v27 && v28 > v34 )
      v15 = 0;
    if ( v15 )
    {
      v16 = &v5[v34];
      Char = StringDuplicate(v16);
      v8 = Char;
      if ( Char >= 0 )
      {
        *v16 = 0;
        goto LABEL_22;
      }
LABEL_5:
      v9 = (unsigned int)Char;
LABEL_37:
      LogErrorFxn(Src, v9);
      goto LABEL_38;
    }
  }
  Char = StringDuplicate((void *)&LocaleName);
  v8 = Char;
  if ( Char < 0 )
    goto LABEL_5;
LABEL_22:
  v17 = StringDuplicate(v5);
  v8 = v17;
  if ( v17 >= 0 )
  {
    v6 = v31;
    v19 = 0;
    v20 = (unsigned int)BufferCount;
    while ( v19 != -1 )
    {
      LODWORD(v26) = v19;
      v21 = snwprintf_s(v5, v20, (unsigned int)(v20 - 1), L"%s_%u%s", v6, v26, Block);
      if ( v21 < 0 || v21 >= (unsigned int)v20 )
      {
        v8 = -2147024774;
        v24 = 2147942522LL;
        goto LABEL_33;
      }
      v23 = CreateFileForWrite(v5, &v29);
      v22 = 0LL;
      v8 = v23;
      if ( v23 >= 0 )
        break;
      if ( v23 != -2147024816 )
      {
        v24 = (unsigned int)v23;
LABEL_33:
        LogErrorFxn(v22, v24);
        v2 = v29;
        goto LABEL_38;
      }
      ++v19;
    }
    v8 = 0;
    *a2 = v29;
  }
  else
  {
    LogErrorFxn(v18, (unsigned int)v17);
    v6 = v31;
  }
LABEL_38:
  free(v5);
  free(v6);
  free(Block);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v2);
  return v8;
}
