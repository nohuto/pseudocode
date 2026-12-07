/*
 * XREFs of AslpFileIsArm64XBinary
 * Callers:
 *     AslFileAllocAndGetAttributes
 * Callees:
 *     AslFileMappingGetFileKindDetail
 *     AslLogCallPrintf
 *     AslpFileGetImageNtHeader
 *     AslpImageRvaToVa
 */

__int64 __fastcall AslpFileIsArm64XBinary(bool *a1, __int64 a2)
{
  unsigned int v4; // ebx
  int FileKindDetail; // eax
  const char *v6; // r9
  __int64 v7; // r8
  unsigned int v8; // ebx
  unsigned __int64 v9; // rbp
  __int64 v10; // r15
  const char *v11; // r14
  __int64 v12; // rax
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  v14 = 0;
  v15 = 0LL;
  v4 = -1073741584;
  if ( a1 )
  {
    *a1 = 0;
    FileKindDetail = AslFileMappingGetFileKindDetail((int *)&v14, a2);
    v4 = FileKindDetail;
    if ( FileKindDetail < 0 )
    {
      v6 = "AslFileMappingGetFileKindDetails failed [%x]";
      v7 = 5644LL;
LABEL_4:
      AslLogCallPrintf(1LL, (__int64)"AslpFileIsArm64XBinary", v7, (__int64)v6, FileKindDetail);
      return v4;
    }
    if ( v14 <= 4 )
    {
      return (unsigned int)-2147483614;
    }
    if ( v14 == 8 || v14 == 9 || v14 == 10 || v14 == 15 )
    {
      FileKindDetail = AslpFileGetImageNtHeader(&v15, a2);
      v4 = FileKindDetail;
      if ( FileKindDetail < 0 )
      {
        v6 = "AslpFileGetImageNtHeader failed [%x]";
        v7 = 5676LL;
        goto LABEL_4;
      }
      v8 = *(_DWORD *)(v15 + 216);
      if ( v8 )
      {
        v9 = 0LL;
        v10 = v15;
        v11 = (const char *)(*(unsigned __int16 *)(v15 + 20) + v15 + 24);
        if ( *(_WORD *)(v15 + 6) )
        {
          while ( strncmp(".a64xrm", v11, 8uLL) )
          {
            ++v9;
            v11 += 40;
            if ( v9 >= *(unsigned __int16 *)(v10 + 6) )
            {
              goto LABEL_17;
            }
          }
          *a1 = 1;
        }
        else
        {
LABEL_17:
          v12 = AslpImageRvaToVa(v10, a2 + 8, v8);
          if ( !v12 )
          {
            v4 = -1073741275;
            AslLogCallPrintf(
              1LL,
              (__int64)"AslpFileIsArm64XBinary",
              5707LL,
              (__int64)"AslpImageRvaToVa failed to find LoadConfigTableDirectory RVA");
            return v4;
          }
          if ( *(_DWORD *)v12 >= 0xD0u )
          {
            *a1 = *(_QWORD *)(v12 + 200) != 0LL;
          }
        }
      }
    }
    return 0;
  }
  return v4;
}
