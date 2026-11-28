/*
 * XREFs of MultiByteToWideChar_0 @ 0x18023443A
 * Callers:
 *     ??$to_hstring@PEBD$0A@@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x180292928 (--$to_hstring@PEBD$0A@@winrt@@YA-AUhstring@0@AEBQEBD@Z.c)
 *     ??$to_hstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$0A@@winrt@@YA?AUhstring@0@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18047E0E8 (--$to_hstring@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$0A@@winrt@@YA-AUhst.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall MultiByteToWideChar_0(
        UINT CodePage,
        DWORD dwFlags,
        LPCCH lpMultiByteStr,
        int cbMultiByte,
        LPWSTR lpWideCharStr,
        int cchWideChar)
{
  return MultiByteToWideChar(CodePage, dwFlags, lpMultiByteStr, cbMultiByte, lpWideCharStr, cchWideChar);
}
