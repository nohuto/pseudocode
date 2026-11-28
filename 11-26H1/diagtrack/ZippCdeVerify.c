/*
 * XREFs of ZippCdeVerify @ 0x18036459C
 * Callers:
 *     ZipCdeRead @ 0x180363818 (ZipCdeRead.c)
 * Callees:
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     ZipCdeGetCompressedSize @ 0x1803637C0 (ZipCdeGetCompressedSize.c)
 *     ZipCdeGetFileName @ 0x1803637D8 (ZipCdeGetFileName.c)
 *     ZippCdeGetOffsetToLfh @ 0x180363F3C (ZippCdeGetOffsetToLfh.c)
 */

__int64 __fastcall ZippCdeVerify(__int64 a1)
{
  unsigned int v1; // ebx
  bool v2; // zf
  int v3; // eax
  int v4; // edx
  __int64 v5; // rcx
  unsigned __int64 CompressedSize; // rax
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  const char *FileName; // rax
  char *v10; // rdi
  char *v11; // rax
  char *v12; // rax
  char *v13; // rax
  char *v14; // rax
  char *v15; // rax
  unsigned __int16 v17; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (*(_BYTE *)(a1 + 116) & 8) == 0;
  v17 = 0;
  if ( v2 )
    v3 = *(unsigned __int16 *)(a1 + 66);
  else
    v3 = *(_DWORD *)(a1 + 112);
  if ( v3 )
  {
    v1 = -2147467263;
    v4 = -2147467263;
LABEL_37:
    LogErrorFxn(a1, v4);
    return v1;
  }
  ZippCdeGetOffsetToLfh(a1);
  CompressedSize = ZipCdeGetCompressedSize(v5);
  if ( v8 > v7 || CompressedSize > v7 || ~v8 < CompressedSize || v8 + CompressedSize > v7 )
    goto LABEL_36;
  FileName = (const char *)ZipCdeGetFileName(a1, &v17);
  v10 = (char *)FileName;
  if ( FileName )
  {
    a1 = -1LL;
    do
      ++a1;
    while ( FileName[a1] );
    if ( !v17 || !a1 || v17 != a1 || strpbrk(FileName, "\\<>:\"|?*") )
      goto LABEL_36;
    a1 = (unsigned int)(unsigned __int8)*v10 - 46;
    if ( *v10 == 46 )
    {
      a1 = (unsigned int)(unsigned __int8)v10[1] - 46;
      if ( v10[1] == 46 )
        a1 = (unsigned __int8)v10[2];
    }
    if ( !(_DWORD)a1 )
      goto LABEL_36;
    v11 = strstr(v10, "../");
    if ( v11 )
    {
      if ( v10 == v11 )
        goto LABEL_36;
    }
    v12 = strstr(v10, "/..");
    if ( v12 )
    {
      if ( !v12[3] )
        goto LABEL_36;
    }
    if ( strstr(v10, "/../") )
      goto LABEL_36;
    a1 = (unsigned int)(unsigned __int8)*v10 - 46;
    if ( *v10 == 46 )
      a1 = (unsigned __int8)v10[1];
    if ( !(_DWORD)a1
      || (v13 = strstr(v10, "./")) != 0LL && v10 == v13
      || (v14 = strstr(v10, "/.")) != 0LL && !v14[2]
      || strstr(v10, "/./")
      || (v15 = strstr(v10, "//")) != 0LL && v10 == v15 )
    {
LABEL_36:
      v4 = -2147024883;
      v1 = -2147024883;
      goto LABEL_37;
    }
  }
  return v1;
}
