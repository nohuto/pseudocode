/*
 * XREFs of ??8DMMVIDPNSOURCEMODE@@QEBA_NAEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 * Callers:
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@AEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 * Callees:
 *     ??0DMMVIDPNSOURCEMODE@@QEAA@I@Z
 *     ??8DMMVIDPNSOURCEMODE@@QEBA_NAEBV0@@Z
 *     ?Initialize@DMMVIDPNSOURCEMODE@@QEAAJAEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@W4_D3DKMDT_VIDPN_SOURCE_MODE_TYPE@@@Z
 */

bool __fastcall DMMVIDPNSOURCEMODE::operator==(_DWORD *a1, __int64 a2)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rax
  _DWORD v10[28]; // [rsp+20h] [rbp-78h] BYREF

  if ( a1[18] != *(_DWORD *)(a2 + 4) )
  {
    return 0;
  }
  DMMVIDPNSOURCEMODE::DMMVIDPNSOURCEMODE((DMMVIDPNSOURCEMODE *)v10, 0);
  v5 = DMMVIDPNSOURCEMODE::Initialize(
         (DMMVIDPNSOURCEMODE *)v10,
         (const struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *)(a2 + 8),
         (enum _D3DKMDT_VIDPN_SOURCE_MODE_TYPE)*(_DWORD *)(a2 + 4));
  v8 = v5;
  if ( v5 < 0 )
  {
    v9 = WdLogNewEntry5_WdTrace(v7, v6);
    *(_QWORD *)(v9 + 24) = a2;
    *(_QWORD *)(v9 + 32) = v8;
    WdLogGlobalForLineNumber = 289;
    return 0;
  }
  return DMMVIDPNSOURCEMODE::operator==(a1, v10);
}
