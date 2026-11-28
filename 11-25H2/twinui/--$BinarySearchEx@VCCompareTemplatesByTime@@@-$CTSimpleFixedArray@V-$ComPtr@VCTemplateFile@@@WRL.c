/*
 * XREFs of ??$BinarySearchEx@VCCompareTemplatesByTime@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareTemplatesByTime@@AEBV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@PEA_K@Z @ 0x18018FAAC
 * Callers:
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x180193784 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateFile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::BinarySearchEx<CCompareTemplatesByTime>(
        _QWORD *a1,
        __int64 a2,
        const FILETIME **a3,
        unsigned __int64 *a4)
{
  __int64 v4; // r14
  int v8; // esi
  int v9; // edx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r14
  LONG v13; // eax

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
      v13 = CompareFileTime(*a3 + 5, (const FILETIME *)(*(_QWORD *)(*a1 + 8 * v11) + 40LL));
      v9 = v13;
      if ( v13 <= 0 )
      {
        if ( v13 >= 0 )
        {
          for ( ; v11; --v11 )
          {
            if ( CompareFileTime(*a3 + 5, (const FILETIME *)(*(_QWORD *)(*a1 + 8 * v11 - 8) + 40LL)) )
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
