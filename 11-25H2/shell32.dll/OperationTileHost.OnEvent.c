/*
 * XREFs of ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_BroadcastThemeChange@OperationTileHost@@AEAAXXZ
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 */

void __fastcall OperationTileHost::OnEvent(OperationTileHost *this, struct DirectUI::Event *a2)
{
  enum DEVICE_SCALE_FACTOR v4; // edx
  struct DirectUI::DUIXmlParser *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_DWORD *)a2 + 5) )
  {
    v5 = (struct DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v5) )
    {
      v5 = 0LL;
      if ( (int)CDUIResourceManager::ReloadParser((CDUIResourceManager *)g_resmgrOperationStatusMgrDUI, v4, &v5) >= 0 )
      {
        DirectUI::DUIXmlParser::UpdateSheets((__int64)v5, (__int64)this);
        OperationTileHost::_BroadcastThemeChange(this);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
  DirectUI::HWNDElement::OnEvent((__int64)this, (__int64)a2);
}
