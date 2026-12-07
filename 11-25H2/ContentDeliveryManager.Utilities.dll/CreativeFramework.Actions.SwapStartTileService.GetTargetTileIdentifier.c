/*
 * XREFs of ?GetTargetTileIdentifier@SwapStartTileService@Actions@CreativeFramework@@AEAA?AV?$com_ptr_t@UIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callers:
 *     ?SwapStartTiles@SwapStartTileService@Actions@CreativeFramework@@AEAAXXZ
 * Callees:
 *     ?CreatePackagedUnifiedTileIdentifier@Actions@CreativeFramework@@YA?AV?$com_ptr_t@UIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@PEB_W0@Z
 *     ?CreatePackagedUnifiedTileIdentifier@Actions@CreativeFramework@@YA?AV?$com_ptr_t@UIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@PEB_W@Z
 *     ?DeserializeUnifiedTileIdentifier@Actions@CreativeFramework@@YA?AV?$com_ptr_t@UIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@AEBQEB_W@Z
 */

WCHAR *__fastcall CreativeFramework::Actions::SwapStartTileService::GetTargetTileIdentifier(const WCHAR *a1, WCHAR *a2)
{
  const WCHAR *v3; // rcx
  const WCHAR *v4; // rdx
  const WCHAR *v5; // r8
  const WCHAR *v6; // rdx
  const WCHAR *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)a1 + 7) )
  {
    v3 = a1 + 20;
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
    {
      v3 = *(const WCHAR **)v3;
    }
    v8 = v3;
    CreativeFramework::Actions::DeserializeUnifiedTileIdentifier(a2, &v8);
  }
  else if ( *((_QWORD *)a1 + 11) )
  {
    v4 = a1 + 36;
    if ( *((_QWORD *)a1 + 12) >= 8uLL )
    {
      v4 = *(const WCHAR **)v4;
    }
    CreativeFramework::Actions::CreatePackagedUnifiedTileIdentifier(a2, v4);
  }
  else
  {
    v5 = a1 + 68;
    if ( *((_QWORD *)a1 + 20) >= 8uLL )
    {
      v5 = *(const WCHAR **)v5;
    }
    v6 = a1 + 52;
    if ( *((_QWORD *)a1 + 16) >= 8uLL )
    {
      v6 = *(const WCHAR **)v6;
    }
    CreativeFramework::Actions::CreatePackagedUnifiedTileIdentifier(a2, v6, v5);
  }
  return a2;
}
