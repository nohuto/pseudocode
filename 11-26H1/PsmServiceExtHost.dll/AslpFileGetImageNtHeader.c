/*
 * XREFs of AslpFileGetImageNtHeader
 * Callers:
 *     AslFileMappingGetImageTypeEx
 *     AslpFileGetClrVersion
 *     AslpFileGetExeWrapper
 *     AslpFileGetImageResourceDirectoryRoot
 *     AslpFileGetNtHeaderAttributes
 *     AslpFileGetVersionBlockFromResourceRoot
 *     AslpFileIsArm64XBinary
 *     AslpFileQueryExportName
 *     AslpImageRvaToVa
 * Callees:
 *     AslLogCallPrintf
 */

__int64 __fastcall AslpFileGetImageNtHeader(_QWORD *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( *(_DWORD *)(a2 + 56) == 6 )
  {
    v4 = *(_QWORD *)(a2 + 32);
    v5 = *(int *)(v4 + 60);
    if ( *(_QWORD *)(a2 + 24) < (unsigned __int64)(v5 + 264) || *(_QWORD *)(a2 + 40) < (unsigned __int64)(v5 + 264) )
    {
      v3 = -1073741701;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetImageNtHeader",
        3920LL,
        (__int64)"File mapping invalid [%x]",
        -1073741701);
    }
    else
    {
      *a1 = v4 + v5;
      return 0;
    }
  }
  else
  {
    v3 = -1073741637;
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetImageNtHeader",
      3901LL,
      (__int64)"File mapping not a PE [%x]",
      -1073741637);
  }
  return v3;
}
