/*
 * XREFs of ?_Invoke@CDefViewSink@@AEAAJI_K_J@Z @ 0x18014C210
 * Callers:
 *     ?OnGetCountDone@CDefViewSink@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x1801C5E90 (-OnGetCountDone@CDefViewSink@@UEAAJIW4COUNT_TYPE@@J@Z.c)
 *     ?OnSearchQueryStateChanged@CDefViewSink@@UEAAJIW4SEARCH_QUERY_STATE@@@Z @ 0x1802E55D0 (-OnSearchQueryStateChanged@CDefViewSink@@UEAAJIW4SEARCH_QUERY_STATE@@@Z.c)
 *     ?OnUniqueLeafCountChanged@CDefViewSink@@UEAAJXZ @ 0x1802E57D0 (-OnUniqueLeafCountChanged@CDefViewSink@@UEAAJXZ.c)
 * Callees:
 *     McTemplateU0qpxxxq_EtwEventWriteTransfer @ 0x18021E394 (McTemplateU0qpxxxq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CDefViewSink::_Invoke(CDefViewSink *this, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rbx
  char v5; // di
  char v6; // si
  BOOL v8; // r14d
  char LastError; // al
  int v11; // edx
  int v12; // ecx

  v4 = *((_QWORD *)this + 4);
  v5 = a4;
  v6 = a3;
  if ( v4 )
  {
    v8 = PostMessageW(*((HWND *)this + 4), a2, a3, a4);
    if ( a2 == 1200 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      LastError = GetLastError();
      McTemplateU0qpxxxq_EtwEventWriteTransfer(v12, v11, v8, v4, 176, v6, v5, LastError);
    }
  }
  return 0LL;
}
