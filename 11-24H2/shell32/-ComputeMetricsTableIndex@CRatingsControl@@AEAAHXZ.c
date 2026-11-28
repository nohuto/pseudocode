/*
 * XREFs of ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ @ 0x1800C9750
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x1800C7C14 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800CA950 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CRatingsControl::ComputeMetricsTableIndex(CRatingsControl *this)
{
  HWND v1; // rcx
  unsigned int v2; // ebx
  const WCHAR *v3; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (HWND)*((_QWORD *)this + 22);
  v2 = 0;
  v5 = 0;
  SHComputeDPI(v1, &v5, 0LL);
  v3 = (const WCHAR *)&unk_180661360;
  do
  {
    if ( v5 < *(_DWORD *)v3 )
      break;
    ++v2;
    v3 += 2;
  }
  while ( v3 != L"FolderView" );
  return v2;
}
