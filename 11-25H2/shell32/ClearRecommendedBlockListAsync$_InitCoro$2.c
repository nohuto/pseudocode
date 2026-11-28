/*
 * XREFs of ClearRecommendedBlockListAsync$_InitCoro$2 @ 0x1804D12F4
 * Callers:
 *     ?ClearRecommendedBlockListAsync@@YA?AUfire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@2@@Z @ 0x1804D1414 (-ClearRecommendedBlockListAsync@@YA-AUfire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerEx.c)
 * Callees:
 *     ClearRecommendedBlockListAsync$_ResumeCoro$1 @ 0x1804D1350 (ClearRecommendedBlockListAsync$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ClearRecommendedBlockListAsync__InitCoro_2(_BYTE *a1, _DWORD *a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rax

  v4 = *a4;
  *a4 = 0LL;
  *(_QWORD *)(a3 + 17) = v4;
  *(_QWORD *)a3 = ClearRecommendedBlockListAsync__ResumeCoro_1;
  *(_DWORD *)(a3 + 8) = *a2 != 0 ? 2 : 65538;
  *a1 = 0;
  *(_BYTE *)(a3 + 16) = 0;
  return ClearRecommendedBlockListAsync__ResumeCoro_1(a3);
}
