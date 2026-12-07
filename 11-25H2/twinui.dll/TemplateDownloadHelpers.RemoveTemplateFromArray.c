/*
 * XREFs of ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z
 * Callers:
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z
 *     ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator()
 * Callees:
 *     ?BinarySearch@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K@Z
 *     memmove_0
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
      {
        memmove_0((void *)(*(_QWORD *)this + 8 * v8), (const void *)(*(_QWORD *)this + 8 * v8 + 8), 8 * (v5 - v8) - 8);
      }
      --*((_QWORD *)this + 1);
      CoTaskMemFree(v6);
    }
  }
  return v3;
}
