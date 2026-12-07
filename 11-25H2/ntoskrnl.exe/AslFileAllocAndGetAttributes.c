/*
 * XREFs of AslFileAllocAndGetAttributes
 * Callers:
 *     SdbpCheckAllAttributes
 * Callees:
 *     AslFileMappingEnsure
 *     AslLogCallPrintf
 *     AslpFileGetChecksumAttributes
 *     AslpFileGetClrVersionAttribute
 *     AslpFileGetExeWrapperAttribute
 *     AslpFileGetFileKindDetailAttribute
 *     AslpFileGetHeaderAttributesNE
 *     AslpFileGetHeaderAttributesPE
 *     AslpFileGetPeExportNameAttribute
 *     AslpFileGetVersionAttributes
 *     AslpFileIsArm64XBinary
 *     AslpFileLargeEnsureLargeFileMapping
 *     Feature_Arm64XMatching__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall AslFileAllocAndGetAttributes(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v5; // ebx
  int v6; // edx
  int *i; // rax
  int v8; // ecx
  int v9; // ecx
  unsigned int v10; // edx
  _DWORD *v11; // r8
  bool v12; // zf
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  bool v16; // zf
  unsigned int v17; // ecx
  int FileKindDetailAttribute; // eax
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // r8
  int v22; // ebp
  __int64 j; // r13
  int VersionAttributes; // eax
  __int64 v25; // rax
  int IsArm64XBinary; // eax
  _BOOL8 v27; // rax
  __int64 v28; // rax
  __int64 v30; // [rsp+20h] [rbp-48h]
  bool v32; // [rsp+88h] [rbp+20h] BYREF

  if ( a3 )
  {
    if ( *(_DWORD *)(a2 + 64) == 1 )
    {
      v6 = 0;
      for ( i = (int *)(a1 + 24); ; i += 8 )
      {
        v8 = *i;
        if ( !v6 || v6 == 17 )
        {
          break;
        }
        if ( v6 == 28 )
        {
          *((_QWORD *)i - 1) = 1LL;
LABEL_11:
          *(i - 6) = 2;
          v9 = v8 | 1;
          *((_QWORD *)i - 2) = 4LL;
          goto LABEL_12;
        }
        v9 = v8 | 2;
LABEL_12:
        *i = v9;
        if ( ++v6 >= 36 )
        {
          return 0;
        }
      }
      *((_QWORD *)i - 1) = 0LL;
      goto LABEL_11;
    }
    if ( *(_DWORD *)(a2 + 80) )
    {
      v10 = 0;
      v11 = (_DWORD *)(a1 + 24);
      do
      {
        if ( v10 > 0x10 )
        {
          if ( v10 > 0x1C )
          {
            if ( v10 != 29 && v10 != 30 && v10 != 31 )
            {
              v17 = v10 - 33;
              v16 = v10 == 33;
              goto LABEL_37;
            }
          }
          else if ( v10 != 28 && v10 != 17 && v10 != 18 && v10 != 19 )
          {
            v17 = v10 - 22;
            v16 = v10 == 22;
            goto LABEL_37;
          }
        }
        else if ( v10 != 16 )
        {
          if ( v10 > 9 )
          {
            v12 = v10 == 10;
            v13 = v10 - 10;
          }
          else
          {
            if ( v10 == 9 || v10 == 1 )
            {
              goto LABEL_40;
            }
            v13 = v10 - 3;
            v12 = v10 == 3;
          }
          if ( !v12 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 1;
              if ( v15 )
              {
                v17 = v15 - 1;
                v16 = v17 == 0;
LABEL_37:
                if ( !v16 && v17 - 1 >= 2 )
                {
                  *v11 |= 2u;
                }
              }
            }
          }
        }
LABEL_40:
        ++v10;
        v11 += 8;
      }
      while ( (int)v10 < 36 );
    }
    FileKindDetailAttribute = AslFileMappingEnsure(a2);
    v5 = FileKindDetailAttribute;
    if ( FileKindDetailAttribute == -1073741801 )
    {
      if ( !*(_DWORD *)(a2 + 80) )
      {
        FileKindDetailAttribute = AslpFileLargeEnsureLargeFileMapping(a1, a2);
        v5 = FileKindDetailAttribute;
        if ( FileKindDetailAttribute < 0 )
        {
          v20 = "AslpFileLargeEnsureLargeFileMapping failed [%x]";
          v21 = 793LL;
LABEL_45:
          LODWORD(v30) = FileKindDetailAttribute;
          AslLogCallPrintf(1LL, (__int64)"AslFileAllocAndGetAttributes", v21, (__int64)v20, v30);
          return v5;
        }
        goto LABEL_48;
      }
    }
    else if ( FileKindDetailAttribute >= 0 )
    {
LABEL_48:
      v22 = 0;
      for ( j = 0LL; ; j += 32LL )
      {
        if ( v22 >= 36 )
        {
          return 0;
        }
        if ( ((a3 >> v22) & 1) != 0 && (*(_DWORD *)(a1 + j + 24) & 3) == 0 )
        {
          if ( v22 > 18 )
          {
            if ( v22 > 27 )
            {
              switch ( v22 )
              {
                case 28:
                  FileKindDetailAttribute = AslpFileGetFileKindDetailAttribute(a1, a2);
                  v5 = FileKindDetailAttribute;
                  if ( FileKindDetailAttribute < 0 )
                  {
                    v20 = "AslpFileGetFileKindDetailAttribute failed [%x]";
                    v21 = 888LL;
                    goto LABEL_45;
                  }
                  break;
                case 29:
                case 30:
                case 31:
                  goto LABEL_115;
                case 32:
LABEL_114:
                  v28 = *(_QWORD *)(a2 + 24);
                  *(_DWORD *)(a1 + 1048) |= 1u;
                  *(_DWORD *)(a1 + 24) |= 1u;
                  *(_QWORD *)(a1 + 16) = (unsigned int)v28;
                  *(_DWORD *)(a1 + 1024) = 3;
                  *(_QWORD *)(a1 + 1032) = 8LL;
                  *(_QWORD *)(a1 + 1040) = v28;
                  *(_DWORD *)a1 = 2;
                  *(_QWORD *)(a1 + 8) = 4LL;
                  break;
                case 33:
                  goto LABEL_115;
                case 34:
                  goto LABEL_91;
                default:
                  if ( !(unsigned int)Feature_Arm64XMatching__private_IsEnabledDeviceUsageNoInline() )
                  {
                    goto LABEL_109;
                  }
                  v32 = 0;
                  IsArm64XBinary = AslpFileIsArm64XBinary(&v32, a2);
                  if ( IsArm64XBinary < 0 )
                  {
                    if ( IsArm64XBinary != -2147483614 )
                    {
                      AslLogCallPrintf(
                        1LL,
                        (__int64)"AslFileAllocAndGetAttributes",
                        924LL,
                        (__int64)"AslpFileIsArm64XBinary failed [%x]",
                        IsArm64XBinary);
                    }
LABEL_109:
                    *(_DWORD *)(a1 + 1144) |= 2u;
                    break;
                  }
                  *(_DWORD *)(a1 + 1120) = 0;
                  v27 = v32;
                  *(_DWORD *)(a1 + 1144) |= 1u;
                  *(_QWORD *)(a1 + 1136) = v27;
                  *(_QWORD *)(a1 + 1128) = 1LL;
                  break;
              }
            }
            else
            {
              switch ( v22 )
              {
                case 27:
                  FileKindDetailAttribute = AslpFileGetClrVersionAttribute(a1, a2);
                  v5 = FileKindDetailAttribute;
                  if ( FileKindDetailAttribute < 0 )
                  {
                    v20 = "AslpFileGetClrVersionAttribute failed [%x]";
                    v21 = 959LL;
                    goto LABEL_45;
                  }
                  break;
                case 19:
                  goto LABEL_115;
                case 20:
                case 21:
                  FileKindDetailAttribute = AslpFileGetHeaderAttributesNE(a1, a2);
                  v5 = FileKindDetailAttribute;
                  if ( FileKindDetailAttribute < 0 )
                  {
                    v20 = "AslpFileGetHeaderAttributesNE failed [%x]";
                    v21 = 969LL;
                    goto LABEL_45;
                  }
                  break;
                case 22:
                  goto LABEL_115;
                case 23:
                  FileKindDetailAttribute = AslpFileGetPeExportNameAttribute(a1, a2);
                  v5 = FileKindDetailAttribute;
                  if ( FileKindDetailAttribute < 0 )
                  {
                    v20 = "AslpFileGetPeExportNameAttribute failed [%x]";
                    v21 = 950LL;
                    goto LABEL_45;
                  }
                  break;
                case 24:
                  goto LABEL_64;
                case 25:
                  FileKindDetailAttribute = AslpFileGetExeWrapperAttribute(a1, a2);
                  v5 = FileKindDetailAttribute;
                  if ( FileKindDetailAttribute < 0 )
                  {
                    v20 = "AslpFileGetExeWrapperAttribute failed [%x]";
                    v21 = 941LL;
                    goto LABEL_45;
                  }
                  break;
                default:
                  goto LABEL_91;
              }
            }
          }
          else
          {
            if ( v22 == 18 )
            {
              goto LABEL_115;
            }
            if ( v22 <= 9 )
            {
              if ( v22 == 9 )
              {
                goto LABEL_64;
              }
              if ( !v22 )
              {
                goto LABEL_114;
              }
              if ( v22 != 1 )
              {
                if ( v22 != 2 )
                {
                  if ( v22 != 3 && v22 != 4 && v22 != 5 && v22 != 6 && (unsigned int)(v22 - 7) > 1 )
                  {
                    return (unsigned int)-1073741595;
                  }
LABEL_64:
                  VersionAttributes = AslpFileGetVersionAttributes(a1, a2, v19);
                  if ( VersionAttributes <= -1073741688 || (unsigned int)(VersionAttributes + 1073741684) <= 0x3FFFFF73 )
                  {
                    AslLogCallPrintf(
                      1LL,
                      (__int64)"AslFileAllocAndGetAttributes",
                      860LL,
                      (__int64)"AslpFileGetVersionAttributes failed [%x]",
                      VersionAttributes);
                  }
                  goto LABEL_118;
                }
LABEL_91:
                FileKindDetailAttribute = AslpFileGetChecksumAttributes(a1, a2);
                v5 = FileKindDetailAttribute;
                if ( FileKindDetailAttribute < 0 )
                {
                  v20 = "AslpFileGetChecksumAttributes failed [%x]";
                  v21 = 980LL;
                  goto LABEL_45;
                }
                goto LABEL_118;
              }
LABEL_115:
              FileKindDetailAttribute = AslpFileGetHeaderAttributesPE(a1, a2);
              v5 = FileKindDetailAttribute;
              if ( FileKindDetailAttribute < 0 )
              {
                v20 = "AslpFileGetHeaderAttributesPE failed [%x]";
                v21 = 904LL;
                goto LABEL_45;
              }
              goto LABEL_118;
            }
            if ( v22 == 10 || v22 == 11 || v22 == 12 || v22 == 13 || v22 == 14 || v22 == 15 || v22 == 16 )
            {
              goto LABEL_64;
            }
            switch ( *(_DWORD *)(a2 + 64) )
            {
              case 4:
                v25 = 1LL;
                break;
              case 5:
                v25 = 2LL;
                break;
              case 6:
                v25 = 3LL;
                break;
              default:
                v25 = 0LL;
                break;
            }
            *(_DWORD *)(a1 + 568) |= 1u;
            *(_DWORD *)(a1 + 544) = 2;
            *(_QWORD *)(a1 + 552) = 4LL;
            *(_QWORD *)(a1 + 560) = v25;
          }
        }
LABEL_118:
        ++v22;
      }
    }
    v20 = "AslFileMappingEnsure failed [%x]";
    v21 = 797LL;
    goto LABEL_45;
  }
  return 0;
}
