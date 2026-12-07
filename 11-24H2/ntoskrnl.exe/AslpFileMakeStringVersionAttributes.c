/*
 * XREFs of AslpFileMakeStringVersionAttributes
 * Callers:
 *     AslpFileGetVersionAttributes
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileQueryVersionString
 *     AslpFileVerBlockGetValueOffset
 *     AslpFileVerQueryBlock
 *     AslStringXmlSanitize
 */

__int64 __fastcall AslpFileMakeStringVersionAttributes(__int64 a1, unsigned __int16 *a2)
{
  _DWORD *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // edi
  int VersionString; // eax
  unsigned __int16 *v9; // rsi
  unsigned int v10; // r11d
  const char *v11; // r9
  __int64 v12; // r8
  unsigned __int16 *v13; // rdi
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // r15
  __int64 v17; // r13
  __int64 v18; // r11
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-20h]
  int v23[2]; // [rsp+30h] [rbp-10h] BYREF
  int v24[2]; // [rsp+38h] [rbp-8h] BYREF
  __int64 v25; // [rsp+88h] [rbp+48h] BYREF
  unsigned __int16 *v26; // [rsp+90h] [rbp+50h] BYREF
  unsigned __int64 v27; // [rsp+98h] [rbp+58h] BYREF

  *(_QWORD *)v23 = 0LL;
  *(_QWORD *)v24 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  if ( !a2 )
  {
    v4 = (_DWORD *)(a1 + 184);
    v5 = 8LL;
    do
    {
      *v4 |= 2u;
      v4 += 8;
      --v5;
    }
    while ( v5 );
    goto LABEL_4;
  }
  VersionString = AslpFileVerQueryBlock(a2, L"\\VarFileInfo\\Translation", &v26, &v25);
  v6 = VersionString;
  if ( VersionString == -1073741275 )
  {
    v9 = 0LL;
    v10 = 0;
LABEL_15:
    v15 = 0LL;
    v16 = (unsigned __int64)v10 >> 2;
    while ( v15 < 0x80 )
    {
      v17 = *(int *)&byte_14000BFD0[v15];
      VersionString = AslpFileQueryVersionString(v23, v24, a2, v9, v16, *(NTSTRSAFE_PCWSTR *)&byte_14000BFD0[v15 + 8]);
      v6 = VersionString;
      if ( VersionString < 0 )
      {
        if ( VersionString != -1073741275 )
        {
          v11 = "AslpFileQueryVersionString failed [%x]";
          v12 = 2788LL;
          goto LABEL_11;
        }
        *(_DWORD *)(32 * v17 + a1 + 24) |= 2u;
      }
      else
      {
        VersionString = AslStringXmlSanitize(*(_WORD **)v23);
        v6 = VersionString;
        if ( VersionString < 0 )
        {
          v11 = "AslStringXmlSanitize failed [%x]";
          v12 = 2775LL;
          goto LABEL_11;
        }
        v19 = -1LL;
        v20 = 32 * v17;
        *(_DWORD *)(32 * v17 + a1) = 4;
        do
        {
          ++v19;
        }
        while ( *(_WORD *)(v18 + 2 * v19) );
        *(_DWORD *)(v20 + a1 + 24) |= 1u;
        *(_QWORD *)(v20 + a1 + 8) = v19;
        *(_QWORD *)(v20 + a1 + 16) = v18;
      }
      v15 += 16LL;
    }
    if ( v9 && v16 == 1 )
    {
      *(_DWORD *)(a1 + 768) = 2;
      *(_QWORD *)(a1 + 776) = 4LL;
      v21 = *v9;
      *(_DWORD *)(a1 + 792) |= 1u;
      *(_QWORD *)(a1 + 784) = v21;
      return 0;
    }
LABEL_4:
    *(_DWORD *)(a1 + 792) |= 2u;
    return 0;
  }
  if ( VersionString >= 0 )
  {
    v13 = v26;
    v9 = 0LL;
    if ( (int)AslpFileVerBlockGetValueOffset(&v27, (__int64)v26, v25) >= 0 && v27 < v14 )
    {
      v9 = (unsigned __int16 *)((char *)v13 + v27);
      v10 = v14 - v27;
    }
    goto LABEL_15;
  }
  v11 = "AslpFileVerQueryBlock failed [%x]";
  v12 = 2733LL;
LABEL_11:
  LODWORD(v22) = VersionString;
  AslLogCallPrintf(1LL, (__int64)"AslpFileMakeStringVersionAttributes", v12, (__int64)v11, v22);
  return v6;
}
