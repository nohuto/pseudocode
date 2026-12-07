/*
 * XREFs of AslpFileMappingGetFileKind
 * Callers:
 *     AslFileMappingEnsure
 *     AslFileMappingEnsureMappedAs
 *     AslpFileLargeEnsureLargeFileMapping
 * Callees:
 *     AslLogCallPrintf
 *     Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall AslpFileMappingGetFileKind(_QWORD *a1, int *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r15
  int v6; // edi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  _WORD *v10; // rax

  v4 = 0;
  if ( !a1[2] || !a1[4] )
  {
    *a2 = 1;
    return 0LL;
  }
  if ( a1[2] >= 0x40uLL )
  {
    v5 = a1[3];
    v6 = 3;
    if ( (unsigned __int64)(v5 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      v4 = -1073741811;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileMappingGetFileKind",
        1261LL,
        (__int64)"File mapping invalid [%x]",
        -1073741811);
    }
    else if ( *(_WORD *)v5 == 23117 )
    {
      v6 = 4;
      if ( (unsigned int)Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( *(int *)(v5 + 60) <= 0 )
        {
          goto LABEL_22;
        }
        v7 = *(int *)(v5 + 60);
        if ( v7 > 0xFFFFFFFF )
        {
          goto LABEL_22;
        }
        v8 = a1[4];
        if ( v8 < 4 )
        {
          goto LABEL_22;
        }
        if ( v7 > v8 - 4 )
        {
          goto LABEL_22;
        }
        v9 = a1[2];
        if ( v9 < 4 || v7 > v9 - 4 )
        {
          goto LABEL_22;
        }
        goto LABEL_16;
      }
      v7 = *(unsigned int *)(v5 + 60);
      if ( a1[2] >= v7 + 4 )
      {
LABEL_16:
        v10 = (_WORD *)(a1[3] + (unsigned int)v7);
        if ( *(_DWORD *)v10 == 17744 )
        {
          v6 = 6;
        }
        else if ( *v10 == 17742 )
        {
          v6 = 5;
        }
      }
    }
LABEL_22:
    *a2 = v6;
    return v4;
  }
  *a2 = 3;
  return 0LL;
}
