/*
 * XREFs of ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ
 * Callers:
 *     ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z
 *     ?_ShowCore@COperationStatusTileProgressTimer@@AEAAJW4ShowOptions@1@@Z
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z
 * Callees:
 *     ResultFromKnownLastError
 */

signed int __fastcall COperationStatusTileProgressTimer::_SetCalculatingMessage(
        COperationStatusTileProgressTimer *this)
{
  char *v1; // rdi
  signed int result; // eax

  v1 = (char *)this + 160;
  if ( LoadStringW(g_hinst, 0x8088u, (LPWSTR)this + 80, 260) )
  {
    return DirectUI::Element::SetContentString(*(_QWORD *)this, (__int64)v1);
  }
  result = ResultFromKnownLastError();
  if ( result >= 0 )
  {
    return DirectUI::Element::SetContentString(*(_QWORD *)this, (__int64)v1);
  }
  return result;
}
