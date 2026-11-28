/*
 * XREFs of ?NotifyTraySearchBoxVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x1800FA110
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CEdgeUiManager::NotifyTraySearchBoxVisibilityChanged(CEdgeUiManager *this, int a2)
{
  NTSTATUS v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BOOL Buffer; // [rsp+48h] [rbp+10h] BYREF

  *((_DWORD *)this + 123) = a2;
  Buffer = a2 != 0;
  v2 = RtlPublishWnfStateData(WNF_SHEL_TRAY_SEARCHBOX_VISIBILITY_CHANGED, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5E5,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v2);
  return 0LL;
}
