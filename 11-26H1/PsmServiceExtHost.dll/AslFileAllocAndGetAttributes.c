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
  __int64 v6; // rdx
  __int64 i; // r8
  __int64 v8; // rcx
  unsigned int v9; // edx
  _DWORD *v10; // r8
  bool v11; // zf
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  bool v15; // zf
  unsigned int v16; // ecx
  int FileKindDetailAttribute; // eax
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // r8
  int v21; // ebp
  __int64 j; // r13
  int VersionAttributes; // eax
  __int64 v24; // rax
  int IsArm64XBinary; // eax
  _BOOL8 v26; // rax
  __int64 v27; // rax
  __int64 v29; // [rsp+20h] [rbp-48h]
  bool v31; // [rsp+88h] [rbp+20h] BYREF

  if ( a3 )
  {
    if ( *(_DWORD *)(a2 + 56) == 1 )
    {
      v6 = 0LL;
      for ( i = 0LL; ; i += 32LL )
      {
        v8 = a1 + 32 * v6;
        if ( !v6 )
        {
          *(_DWORD *)(a1 + 24) |= 1u;
          *(_QWORD *)(a1 + 16) = 0LL;
          goto LABEL_12;
        }
        if ( v6 == 17 )
        {
          break;
        }
        if ( v6 == 28 )
        {
          *(_DWORD *)(a1 + 920) |= 1u;
          *(_QWORD *)(a1 + 912) = 1LL;
LABEL_12:
          *(_DWORD *)(a1 + i) = 2;
          *(_QWORD *)(v8 + 8) = 4LL;
          goto LABEL_13;
        }
        *(_DWORD *)(v8 + 24) = *(_DWORD *)(a1 + i + 24) | 2;
LABEL_13:
        if ( ++v6 >= 36 )
        {
          return 0;
        }
      }
      *(_DWORD *)(a1 + 568) |= 1u;
      *(_QWORD *)(a1 + 560) = 0LL;
      goto LABEL_12;
    }
    if ( *(_DWORD *)(a2 + 72) )
    {
      v9 = 0;
      v10 = (_DWORD *)(a1 + 24);
      do
      {
        if ( v9 > 0x10 )
        {
          if ( v9 > 0x1C )
          {
            if ( v9 != 29 && v9 != 30 && v9 != 31 )
            {
              v16 = v9 - 33;
              v15 = v9 == 33;
              goto LABEL_38;
            }
          }
          else if ( v9 != 28 && v9 != 17 && v9 != 18 && v9 != 19 )
          {
            v16 = v9 - 22;
            v15 = v9 == 22;
            goto LABEL_38;
          }
        }
        else if ( v9 != 16 )
        {
          if ( v9 > 9 )
          {
            v11 = v9 == 10;
            v12 = v9 - 10;
          }
          else
          {
            if ( v9 == 9 || v9 == 1 )
            {
              goto LABEL_41;
            }
            v12 = v9 - 3;
            v11 = v9 == 3;
          }
          if ( !v11 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              v14 = v13 - 1;
              if ( v14 )
              {
                v16 = v14 - 1;
                v15 = v16 == 0;
LABEL_38:
                if ( !v15 && v16 - 1 >= 2 )
                {
                  *v10 |= 2u;
                }
              }
            }
          }
        }
LABEL_41:
        ++v9;
        v10 += 8;
      }
      while ( (int)v9 < 36 );
    }
    FileKindDetailAttribute = AslFileMappingEnsure(a2);
    v5 = FileKindDetailAttribute;
    if ( FileKindDetailAttribute == -1073741801 )
    {
      if ( !*(_DWORD *)(a2 + 72) )
      {
        FileKindDetailAttribute = AslpFileLargeEnsureLargeFileMapping(a1, a2);
        v5 = FileKindDetailAttribute;
        if ( FileKindDetailAttribute < 0 )
        {
          v19 = "AslpFileLargeEnsureLargeFileMapping failed [%x]";
          v20 = 714LL;
LABEL_46:
          LODWORD(v29) = FileKindDetailAttribute;
          AslLogCallPrintf(1LL, (__int64)"AslFileAllocAndGetAttributes", v20, (__int64)v19, v29);
          return v5;
        }
        goto LABEL_49;
      }
    }
    else if ( FileKindDetailAttribute >= 0 )
    {
LABEL_49:
      v21 = 0;
      for ( j = 0LL; ; j += 32LL )
      {
        if ( v21 >= 36 )
        {
          return 0;
        }
        if ( ((a3 >> v21) & 1) != 0 && (*(_BYTE *)(a1 + j + 24) & 3) == 0 )
        {
          if ( v21 > 18 )
          {
            if ( v21 > 27 )
            {
              switch ( v21 )
              {
                case 28:
                  FileKindDetailAttribute = AslpFileGetFileKindDetailAttribute(a1, a2);
                  v5 = FileKindDetailAttribute;
                  if ( FileKindDetailAttribute < 0 )
                  {
                    v19 = "AslpFileGetFileKindDetailAttribute failed [%x]";
                    v20 = 809LL;
                    goto LABEL_46;
                  }
                  break;
                case 29:
                case 30:
                case 31:
                  goto LABEL_116;
                case 32:
LABEL_115:
                  v27 = *(_QWORD *)(a2 + 24);
                  *(_DWORD *)(a1 + 1048) |= 1u;
                  *(_DWORD *)(a1 + 24) |= 1u;
                  *(_QWORD *)(a1 + 16) = (unsigned int)v27;
                  *(_DWORD *)(a1 + 1024) = 3;
                  *(_QWORD *)(a1 + 1032) = 8LL;
                  *(_QWORD *)(a1 + 1040) = v27;
                  *(_DWORD *)a1 = 2;
                  *(_QWORD *)(a1 + 8) = 4LL;
                  break;
                case 33:
                  goto LABEL_116;
                case 34:
                  goto LABEL_92;
                default:
                  if ( !(unsigned int)Feature_Arm64XMatching__private_IsEnabledDeviceUsageNoInline() )
                  {
                    goto LABEL_110;
                  }
                  v31 = 0;
                  IsArm64XBinary = AslpFileIsArm64XBinary(&v31, a2);
                  if ( IsArm64XBinary < 0 )
                  {
                    if ( IsArm64XBinary != -2147483614 )
                    {
                      AslLogCallPrintf(
                        1LL,
                        (__int64)"AslFileAllocAndGetAttributes",
                        845LL,
                        (__int64)"AslpFileIsArm64XBinary failed [%x]",
                        IsArm64XBinary);
                    }
LABEL_110:
                    *(_DWORD *)(a1 + 1144) |= 2u;
                    break;
                  }
                  v26 = v31;
                  *(_DWORD *)(a1 + 1144) |= 1u;
                  *(_QWORD *)(a1 + 1136) = v26;
                  *(_DWORD *)(a1 + 1120) = 0;
                  *(_QWORD *)(a1 + 1128) = 1LL;
                  break;
              }
            }
            else
            {
              switch ( v21 )
              {
                case 27:
                  FileKindDetailAttribute = AslpFileGetClrVersionAttribute(a1, a2);
                  v5 = FileKindDetailAttribute;
                  if ( FileKindDetailAttribute < 0 )
                  {
                    v19 = "AslpFileGetClrVersionAttribute failed [%x]";
                    v20 = 880LL;
                    goto LABEL_46;
                  }
                  break;
                case 19:
                  goto LABEL_116;
                case 20:
                case 21:
                  FileKindDetailAttribute = AslpFileGetHeaderAttributesNE(a1, a2);
                  v5 = FileKindDetailAttribute;
                  if ( FileKindDetailAttribute < 0 )
                  {
                    v19 = "AslpFileGetHeaderAttributesNE failed [%x]";
                    v20 = 890LL;
                    goto LABEL_46;
                  }
                  break;
                case 22:
                  goto LABEL_116;
                case 23:
                  FileKindDetailAttribute = AslpFileGetPeExportNameAttribute(a1, a2);
                  v5 = FileKindDetailAttribute;
                  if ( FileKindDetailAttribute < 0 )
                  {
                    v19 = "AslpFileGetPeExportNameAttribute failed [%x]";
                    v20 = 871LL;
                    goto LABEL_46;
                  }
                  break;
                case 24:
                  goto LABEL_65;
                case 25:
                  FileKindDetailAttribute = AslpFileGetExeWrapperAttribute(a1, a2);
                  v5 = FileKindDetailAttribute;
                  if ( FileKindDetailAttribute < 0 )
                  {
                    v19 = "AslpFileGetExeWrapperAttribute failed [%x]";
                    v20 = 862LL;
                    goto LABEL_46;
                  }
                  break;
                default:
                  goto LABEL_92;
              }
            }
          }
          else
          {
            if ( v21 == 18 )
            {
              goto LABEL_116;
            }
            if ( v21 <= 9 )
            {
              if ( v21 == 9 )
              {
                goto LABEL_65;
              }
              if ( !v21 )
              {
                goto LABEL_115;
              }
              if ( v21 != 1 )
              {
                if ( v21 != 2 )
                {
                  if ( v21 != 3 && v21 != 4 && v21 != 5 && v21 != 6 && (unsigned int)(v21 - 7) > 1 )
                  {
                    return (unsigned int)-1073741595;
                  }
LABEL_65:
                  VersionAttributes = AslpFileGetVersionAttributes(a1, a2, v18);
                  if ( VersionAttributes <= -1073741688 || (unsigned int)(VersionAttributes + 1073741684) <= 0x3FFFFF73 )
                  {
                    AslLogCallPrintf(
                      1LL,
                      (__int64)"AslFileAllocAndGetAttributes",
                      781LL,
                      (__int64)"AslpFileGetVersionAttributes failed [%x]",
                      VersionAttributes);
                  }
                  goto LABEL_119;
                }
LABEL_92:
                FileKindDetailAttribute = AslpFileGetChecksumAttributes(a1, a2);
                v5 = FileKindDetailAttribute;
                if ( FileKindDetailAttribute < 0 )
                {
                  v19 = "AslpFileGetChecksumAttributes failed [%x]";
                  v20 = 901LL;
                  goto LABEL_46;
                }
                goto LABEL_119;
              }
LABEL_116:
              FileKindDetailAttribute = AslpFileGetHeaderAttributesPE(a1, a2);
              v5 = FileKindDetailAttribute;
              if ( FileKindDetailAttribute < 0 )
              {
                v19 = "AslpFileGetHeaderAttributesPE failed [%x]";
                v20 = 825LL;
                goto LABEL_46;
              }
              goto LABEL_119;
            }
            if ( v21 == 10 || v21 == 11 || v21 == 12 || v21 == 13 || v21 == 14 || v21 == 15 || v21 == 16 )
            {
              goto LABEL_65;
            }
            switch ( *(_DWORD *)(a2 + 56) )
            {
              case 4:
                v24 = 1LL;
                break;
              case 5:
                v24 = 2LL;
                break;
              case 6:
                v24 = 3LL;
                break;
              default:
                v24 = 0LL;
                break;
            }
            *(_DWORD *)(a1 + 568) |= 1u;
            *(_DWORD *)(a1 + 544) = 2;
            *(_QWORD *)(a1 + 552) = 4LL;
            *(_QWORD *)(a1 + 560) = v24;
          }
        }
LABEL_119:
        ++v21;
      }
    }
    v19 = "AslFileMappingEnsure failed [%x]";
    v20 = 718LL;
    goto LABEL_46;
  }
  return 0;
}
