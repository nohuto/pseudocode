/*
 * XREFs of ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x180227560
 * Callers:
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x1801B6C18 (-_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x18022A6E0 (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 *     ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z @ 0x1803C2A9C (-_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z.c)
 *     ?_ShowCore@COperationStatusTileProgressTimer@@AEAAJW4ShowOptions@1@@Z @ 0x1803C8B38 (-_ShowCore@COperationStatusTileProgressTimer@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 */

signed int __fastcall COperationStatusTileProgressTimer::_SetCalculatingMessage(DirectUI::Element **this)
{
  const unsigned __int16 *v1; // rdi
  signed int result; // eax

  v1 = (const unsigned __int16 *)(this + 20);
  if ( LoadStringW(g_hinst, 0x8088u, (LPWSTR)this + 80, 260) )
    return DirectUI::Element::SetContentString(*this, v1);
  result = ResultFromKnownLastError();
  if ( result >= 0 )
    return DirectUI::Element::SetContentString(*this, v1);
  return result;
}
