/*
 * XREFs of DxgkRemoveAdapter
 * Callers:
 *     DpiRemoveAdapter
 * Callees:
 *     ?Stop@DXGADAPTER@@QEAAXEE@Z
 */

void __fastcall DxgkRemoveAdapter(DXGADAPTER *a1, unsigned __int8 a2, char a3)
{
  if ( a1 && *((_DWORD *)a1 + 50) != 2 && *((_DWORD *)a1 + 50) != 4 )
  {
    DXGADAPTER::Stop(a1, a2, a3);
  }
}
