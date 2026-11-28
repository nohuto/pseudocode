/*
 * XREFs of ?Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z @ 0x180191050
 * Callers:
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x180191A28 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 * Callees:
 *     ?BinarySearch@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K@Z @ 0x180190F0C (-BinarySearch@-$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@.c)
 */

bool __fastcall CTemplateDownloadTask::Contains(CTemplateDownloadTask *this, const WCHAR *a2)
{
  unsigned __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  return (unsigned int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearch(
                         (_QWORD *)this + 2,
                         a2,
                         &v3) != -2147319765;
}
