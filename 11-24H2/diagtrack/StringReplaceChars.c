/*
 * XREFs of StringReplaceChars @ 0x1802F0674
 * Callers:
 *     CreateIndexedFileForWrite @ 0x1802EEF38 (CreateIndexedFileForWrite.c)
 *     ExtractZippedFileToDirectoryEx @ 0x1802EF36C (ExtractZippedFileToDirectoryEx.c)
 *     GetZipRelativeFileName @ 0x1802EF908 (GetZipRelativeFileName.c)
 * Callees:
 *     StringLength @ 0x1802F0618 (StringLength.c)
 *     LogErrorFxn @ 0x180350E08 (LogErrorFxn.c)
 */

__int64 __fastcall StringReplaceChars(__int64 a1, __int16 a2, __int16 a3)
{
  _WORD *v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // r11d
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0;
  v5 = (_WORD *)a1;
  if ( !a1 )
  {
    v7 = 2147942487LL;
    goto LABEL_11;
  }
  v6 = StringLength(a1, &v11);
  if ( v6 < 0 )
  {
    v7 = (unsigned int)v6;
LABEL_11:
    LogErrorFxn(a1, v7);
    return v9;
  }
  if ( v11 )
  {
    v8 = v11;
    do
    {
      if ( *v5 == a2 )
        *v5 = a3;
      ++v5;
      --v8;
    }
    while ( v8 );
  }
  return 0;
}
