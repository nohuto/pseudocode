/*
 * XREFs of ?SetSubText@ConflictItemTile@@AEAAJPEBG@Z
 * Callers:
 *     ?_Initialize@ConflictItemTile@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAccessibleText@ConflictItemTile@@AEAAJXZ
 */

__int64 __fastcall ConflictItemTile::SetSubText(ConflictItemTile *this, const unsigned __int16 *a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rbp
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // rdx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v4 = StrToID((__int64)L"idTileSubText");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
    v7 = DirectUI::Element::SetLayoutPos(Descendent, 3LL);
    if ( v7 < 0 )
    {
      v8 = 1714LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
    LOBYTE(v6) = 1;
    v7 = DirectUI::Element::SetEnabled(Descendent, v6);
    if ( v7 < 0 )
    {
      v8 = 1715LL;
      goto LABEL_4;
    }
    v7 = DirectUI::Element::SetContentString(Descendent, (__int64)a2);
    if ( v7 < 0 )
    {
      v8 = 1716LL;
      goto LABEL_4;
    }
    v10 = ConflictItemTile::SetAccessibleText(this);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1717LL,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  return 0LL;
}
