/*
 * XREFs of ??$BinarySearchEx@VCCompareHistoryItems@@@?$CTSimpleFixedArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareHistoryItems@@AEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@PEA_K@Z @ 0x180384A7C
 * Callers:
 *     ?CleanupHistoryItems@@YAJ_N@Z @ 0x1803850B8 (-CleanupHistoryItems@@YAJ_N@Z.c)
 * Callees:
 *     ?Compare@CCompareHistoryItems@@QEBAHAEBV?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@0@Z @ 0x1803853A4 (-Compare@CCompareHistoryItems@@QEBAHAEBV-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@0@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<CHistoryItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::BinarySearchEx<CCompareHistoryItems>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rdi
  int v7; // ebx
  int v8; // edx
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rdi
  __int64 v12; // rbp
  int v13; // eax
  __int64 v14; // r11
  __int64 v15; // r11

  *a4 = 0LL;
  v4 = a1[1];
  v7 = -2147319765;
  if ( v4 )
  {
    v8 = 0;
    v9 = 0LL;
    v10 = 0LL;
    v11 = v4 - 1;
    v7 = 0;
    while ( v7 >= 0 )
    {
      v12 = *a1 + 8 * ((v11 + v9) >> 1);
      v13 = CCompareHistoryItems::Compare(a1, v12);
      v8 = v13;
      if ( v13 <= 0 )
      {
        if ( v13 >= 0 )
        {
          if ( v10 )
          {
            v14 = v12 - 8;
            do
            {
              if ( (unsigned int)CCompareHistoryItems::Compare(a1, v14) )
                break;
              v14 = v15 - 8;
              --v10;
            }
            while ( v10 );
          }
          *a4 = v10;
          return (unsigned int)v7;
        }
        v9 = v10 + 1;
      }
      else if ( v10 )
      {
        v11 = v10 - 1;
      }
      else
      {
        v7 = -2147319765;
      }
      if ( v11 < v9 )
        v7 = -2147319765;
    }
    if ( v8 >= 0 )
      v9 = v10;
    *a4 = v9;
  }
  return (unsigned int)v7;
}
