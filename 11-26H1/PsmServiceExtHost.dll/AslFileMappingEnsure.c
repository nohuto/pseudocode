/*
 * XREFs of AslFileMappingEnsure
 * Callers:
 *     AslFileAllocAndGetAttributes
 *     AslFileMappingGetFileKindDetail
 *     AslFileMappingGetImageTypeEx
 *     AslpFileGetClrVersionAttribute
 *     AslpFileGetExeWrapperAttribute
 *     AslpFileGetHeaderAttributesNE
 *     AslpFileGetHeaderAttributesPE
 *     AslpFileGetPeExportNameAttribute
 *     AslpFileGetVersionBlock
 *     AslpFileGetVersionBlockImageOnly
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileMappingGetFileKind
 *     RtlFileMapMapView
 */

__int64 __fastcall AslFileMappingEnsure(__int64 a1)
{
  int v3; // edi
  int *v4; // rsi
  int FileKind; // eax

  if ( *(_DWORD *)(a1 + 72) )
  {
    if ( *(_DWORD *)(a1 + 56) != 1 )
    {
      return *(_QWORD *)(a1 + 32) == 0LL ? 0xC000046D : 0;
    }
    return 3221225758LL;
  }
  if ( *(_QWORD *)(a1 + 32) )
  {
    return 0;
  }
  else
  {
    v4 = (int *)(a1 + 56);
    if ( *(_DWORD *)(a1 + 56) == 1 )
    {
      return 3221225758LL;
    }
    v3 = RtlFileMapMapView(a1 + 8, 0);
    if ( v3 >= 0 )
    {
      if ( *(_BYTE *)(a1 + 51) )
      {
        *v4 = 6;
      }
      else
      {
        FileKind = AslpFileMappingGetFileKind((_QWORD *)(a1 + 8), v4);
        v3 = FileKind;
        if ( FileKind < 0 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"AslFileMappingEnsure",
            591LL,
            (__int64)"AslpFileMappingGetFileKind failed %S [%x]",
            *(const wchar_t **)a1,
            FileKind);
          *v4 = 3;
        }
      }
    }
  }
  return (unsigned int)v3;
}
