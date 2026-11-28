/*
 * XREFs of ?_GetIconColumnWidth@CLibraryPropHandler@@AEAAIXZ @ 0x18051A474
 * Callers:
 *     ?v_ApplyViewSettings@CLibraryPropHandler@@EEAAJXZ @ 0x18051CC80 (-v_ApplyViewSettings@CLibraryPropHandler@@EEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibraryPropHandler::_GetIconColumnWidth(CLibraryPropHandler *this)
{
  unsigned int v1; // edi
  HDC DC; // rax
  HDC v3; // rsi
  int DeviceCaps; // ebx
  int v5; // edi

  v1 = 22;
  DC = GetDC(0LL);
  v3 = DC;
  if ( DC )
  {
    DeviceCaps = GetDeviceCaps(DC, 88);
    v5 = MulDiv(8, 96, DeviceCaps);
    v1 = MulDiv(16, DeviceCaps, 96) + v5;
    ReleaseDC(0LL, v3);
  }
  return v1;
}
