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
 * Callees:
 *     AslLogCallPrintf
 *     Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall AslpFileGetImageNtHeader(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx

  if ( *(_DWORD *)(a2 + 56) == 6 )
  {
    v5 = *(_QWORD *)(a2 + 32);
    v4 = 0;
    if ( (unsigned int)Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline() && *(int *)(v5 + 60) <= 0 )
    {
      v6 = 3921LL;
    }
    else
    {
      v7 = *(int *)(v5 + 60);
      v8 = v7 + *(_QWORD *)(a2 + 32);
      v9 = v7 + 264;
      if ( *(_QWORD *)(a2 + 24) >= v9 && *(_QWORD *)(a2 + 40) >= v9 )
      {
        *a1 = v8;
        return v4;
      }
      v6 = 3930LL;
    }
    v4 = -1073741701;
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetImageNtHeader", v6, (__int64)"File mapping invalid [%x]", -1073741701);
    return v4;
  }
  v4 = -1073741637;
  AslLogCallPrintf(1LL, (__int64)"AslpFileGetImageNtHeader", 3910LL, (__int64)"File mapping not a PE [%x]", -1073741637);
  return v4;
}
