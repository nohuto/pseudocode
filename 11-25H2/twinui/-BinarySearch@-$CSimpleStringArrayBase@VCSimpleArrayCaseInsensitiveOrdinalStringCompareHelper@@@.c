/*
 * XREFs of ?BinarySearch@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K@Z @ 0x180190F0C
 * Callers:
 *     ?IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x180185CB0 (-IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z.c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x180190C38 (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x180190CD8 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z @ 0x180191050 (-Contains@CTemplateDownloadTask@@QEAA_NPEBG@Z.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x18019152C (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x180192214 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x180192F50 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 * Callees:
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18018FBB0 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 */

__int64 __fastcall CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearch(
        _QWORD *a1,
        const WCHAR *a2,
        unsigned __int64 *a3)
{
  LPCWCH v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  return CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
           a1,
           (__int64)a2,
           &v4,
           a3);
}
