/*
 * XREFs of ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x1801915C8
 * Callers:
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x180191EBC (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x1801923B8 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 * Callees:
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x180191668 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?BinarySearch@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K@Z @ 0x18019189C (-BinarySearch@-$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@.c)
 */

__int64 __fastcall CTemplateDownloadTask::AddTemplate(
        CTemplateDownloadTask *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2)
{
  int v3; // edi
  const unsigned __int16 *v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v9 = 0LL;
  if ( (unsigned int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearch(
                       (char *)this + 16,
                       a2,
                       &v9) == -2147319765 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *((_WORD *)a2 + v6) );
    v7 = v6 + 1;
    if ( (unsigned __int64)(v7 + *((_QWORD *)this + 9)) <= 0x800 )
    {
      v3 = TemplateDownloadHelpers::AddTemplateToArray((CTemplateDownloadTask *)((char *)this + 16), a2, v5);
      if ( v3 >= 0 )
        *((_QWORD *)this + 9) += v7;
    }
    else
    {
      return (unsigned int)-2147024774;
    }
  }
  return (unsigned int)v3;
}
