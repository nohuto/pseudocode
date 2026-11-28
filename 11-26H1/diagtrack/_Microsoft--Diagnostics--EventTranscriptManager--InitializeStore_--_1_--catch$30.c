/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::catch$30 @ 0x1803781DD
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18019D85C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x1801E8334 (-reset@-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagn.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18032955C (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

void *__fastcall Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::catch_30(wil *a1, __int64 a2)
{
  int v3; // edi
  __int64 *v4; // rsi
  int v5; // eax
  int v6; // ebx

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 56) = v3;
  v4 = *(__int64 **)(a2 + 128);
  std::_Mutex_base::lock((std::_Mutex_base *)(v4 + 274));
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::reset(v4 + 284, 0LL);
  _Mtx_unlock((_Mtx_t)(v4 + 274));
  v5 = Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles((Microsoft::Diagnostics::EventTranscriptManager *)v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v3 >= 0 )
    {
      return &loc_1801AC031;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        *(wil::details::in1diag3 **)(a2 + 456),
        (void *)0x920,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v3);
      return &loc_1801AC01B;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 456),
      (void *)0x91E,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v5);
    *(_DWORD *)(a2 + 56) = v6;
    return &loc_1801AC005;
  }
}
