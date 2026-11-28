/*
 * XREFs of ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x180192F50
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x180190698 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x180191178 (-CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x18019152C (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 *     ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z @ 0x180192DBC (-RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z.c)
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x180193784 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ.c)
 * Callees:
 *     ?BinarySearch@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K@Z @ 0x180190F0C (-BinarySearch@-$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@.c)
 *     memmove_0 @ 0x1803B5AE4 (memmove_0.c)
 */

__int64 __fastcall TemplateDownloadHelpers::RemoveTemplateFromArray(
        TemplateDownloadHelpers *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v5; // r8
  void *v6; // rsi
  unsigned __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v8 = 0LL;
  if ( (int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearch(this, a2, &v8) >= 0 )
  {
    v5 = *((_QWORD *)this + 1);
    if ( v8 >= v5 )
    {
      return (unsigned int)-2147316575;
    }
    else
    {
      v6 = *(void **)(*(_QWORD *)this + 8 * v8);
      if ( v8 != v5 - 1 )
        memmove_0((void *)(*(_QWORD *)this + 8 * v8), (const void *)(*(_QWORD *)this + 8 * v8 + 8), 8 * (v5 - v8) - 8);
      --*((_QWORD *)this + 1);
      CoTaskMemFree(v6);
    }
  }
  return v3;
}
