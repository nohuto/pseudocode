/*
 * XREFs of ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18018FBB0
 * Callers:
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x180190CD8 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?BinarySearch@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K@Z @ 0x180190F0C (-BinarySearch@-$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
        _QWORD *a1,
        __int64 a2,
        LPCWCH *a3,
        unsigned __int64 *a4)
{
  __int64 v4; // r15
  int v8; // esi
  int v9; // edx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r15

  *a4 = 0LL;
  v4 = a1[1];
  v8 = -2147319765;
  if ( v4 )
  {
    v9 = 0;
    v10 = 0LL;
    v11 = 0LL;
    v12 = v4 - 1;
    v8 = 0;
    while ( v8 >= 0 )
    {
      v11 = (v12 + v10) >> 1;
      v9 = CompareStringOrdinal(*(LPCWCH *)(*a1 + 8 * v11), -1, *a3, -1, 1) - 2;
      if ( v9 <= 0 )
      {
        if ( v9 >= 0 )
        {
          for ( ; v11; --v11 )
          {
            if ( CompareStringOrdinal(*(LPCWCH *)(*a1 + 8 * v11 - 8), -1, *a3, -1, 1) != 2 )
              break;
          }
          *a4 = v11;
          return (unsigned int)v8;
        }
        v10 = v11 + 1;
      }
      else if ( v11 )
      {
        v12 = v11 - 1;
      }
      else
      {
        v8 = -2147319765;
      }
      if ( v12 < v10 )
        v8 = -2147319765;
    }
    if ( v9 >= 0 )
      v10 = v11;
    *a4 = v10;
  }
  return (unsigned int)v8;
}
