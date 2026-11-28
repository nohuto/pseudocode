/*
 * XREFs of _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$6 @ 0x1803648CB
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFailureLogString@wil@@YAJPEA_W_KAEBUFailureInfo@1@@Z @ 0x18015EAF8 (-GetFailureLogString@wil@@YAJPEA_W_KAEBUFailureInfo@1@@Z.c)
 */

__int64 __fastcall wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  __int64 v5; // rbx
  wil *v7; // rcx

  v5 = *(_QWORD *)(a2 + 80);
  if ( (*(_BYTE *)(v5 + 28) & 8) != 0 )
    return 0LL;
  **(_BYTE **)(a2 + 160) = 1;
  v7 = *(wil **)(a2 + 144);
  if ( v7 )
    wil::GetFailureLogString(v7, *(wchar_t **)(a2 + 152), v5 + 24, a4);
  *(_DWORD *)(a2 + 168) = *(_DWORD *)(v5 + 32);
  return 1LL;
}
