/*
 * XREFs of AslpFileMappingGetFileKind
 * Callers:
 *     AslFileMappingCreate
 *     AslFileMappingCreateFromImageView
 *     AslFileMappingEnsure
 *     AslFileMappingEnsureMappedAs
 *     AslpFileLargeEnsureLargeFileMapping
 * Callees:
 *     AslLogCallPrintf
 *     Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall AslpFileMappingGetFileKind(_QWORD *a1, int *a2)
{
  unsigned __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // r15
  int v7; // edi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  _WORD *v11; // rax

  v4 = a1[2];
  v5 = 0;
  if ( !v4 || !a1[4] )
  {
    *a2 = 1;
    return 0LL;
  }
  if ( v4 >= 0x40 )
  {
    v6 = a1[3];
    v7 = 3;
    if ( (unsigned __int64)(v6 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      v5 = -1073741811;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileMappingGetFileKind",
        1261LL,
        (__int64)"File mapping invalid [%x]",
        -1073741811);
    }
    else if ( *(_WORD *)v6 == 23117 )
    {
      v7 = 4;
      if ( (unsigned int)Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( *(int *)(v6 + 60) <= 0 )
        {
          goto LABEL_22;
        }
        v8 = *(int *)(v6 + 60);
        if ( v8 > 0xFFFFFFFF )
        {
          goto LABEL_22;
        }
        v9 = a1[4];
        if ( v9 < 4 )
        {
          goto LABEL_22;
        }
        if ( v8 > v9 - 4 )
        {
          goto LABEL_22;
        }
        v10 = a1[2];
        if ( v10 < 4 || v8 > v10 - 4 )
        {
          goto LABEL_22;
        }
        goto LABEL_16;
      }
      v8 = *(unsigned int *)(v6 + 60);
      if ( a1[2] >= v8 + 4 )
      {
LABEL_16:
        v11 = (_WORD *)(a1[3] + (unsigned int)v8);
        if ( *(_DWORD *)v11 == 17744 )
        {
          v7 = 6;
        }
        else if ( *v11 == 17742 )
        {
          v7 = 5;
        }
      }
    }
LABEL_22:
    *a2 = v7;
    return v5;
  }
  *a2 = 3;
  return 0LL;
}
