/*
 * XREFs of AslFileMappingCreateFromImageView
 * Callers:
 *     SdbGetDatabaseMatch
 * Callees:
 *     AslAlloc
 *     AslFileMappingDelete
 *     AslLogCallPrintf
 *     AslpFileMappingGetFileKind
 *     AslStringDuplicate
 */

__int64 __fastcall AslFileMappingCreateFromImageView(__int64 *a1, const wchar_t *a2, __int64 a3, __int64 a4)
{
  wchar_t **v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // edi
  int v11; // eax
  _DWORD *v12; // rdi
  int FileKind; // eax

  if ( !a2 || !*a2 || !a1 || !a3 )
  {
    return 3221225485LL;
  }
  *a1 = 0LL;
  v8 = (wchar_t **)AslAlloc((__int64)a1, 0x58uLL);
  v9 = (__int64)v8;
  if ( v8 )
  {
    v11 = AslStringDuplicate(v8, a2);
    v10 = v11;
    if ( v11 >= 0 )
    {
      *(_DWORD *)(v9 + 80) = 1;
      *(_QWORD *)(v9 + 48) = 0LL;
      v12 = (_DWORD *)(v9 + 64);
      *(_QWORD *)(v9 + 56) = 0x1000000LL;
      *(_QWORD *)(v9 + 8) = 0LL;
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = a4;
      *(_QWORD *)(v9 + 32) = a3;
      *(_QWORD *)(v9 + 40) = a4;
      if ( a4 )
      {
        FileKind = AslpFileMappingGetFileKind((_QWORD *)(v9 + 8), (int *)(v9 + 64));
        if ( FileKind < 0 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"AslFileMappingCreateFromImageView",
            357LL,
            (__int64)"AslpFileMappingGetFileKind failed %S [%x]",
            *(const wchar_t **)v9,
            FileKind);
          *v12 = 3;
        }
      }
      else
      {
        *v12 = 1;
      }
      *a1 = v9;
      return 0;
    }
    else
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslFileMappingCreateFromImageView",
        324LL,
        (__int64)"AslStringDuplicate failed [%x]",
        v11);
      AslFileMappingDelete(v9);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v10;
}
