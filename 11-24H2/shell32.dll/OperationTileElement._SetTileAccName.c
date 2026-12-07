/*
 * XREFs of ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z
 * Callers:
 *     ?OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z
 * Callees:
 *     __security_check_cookie
 *     SHFormatResMessageArgAlloc
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OperationTileElement::_SetTileAccName(
        OperationTileElement *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v6; // ebx
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF

  hMem = 0LL;
  LocalFree(0LL);
  if ( !a3 )
  {
    a3 = &pszStart;
  }
  if ( !a2 )
  {
    a2 = &pszStart;
  }
  v6 = SHFormatResMessageArgAlloc(g_hinst, 0x818Cu, (WCHAR *)&hMem, a2, a3);
  if ( v6 >= 0 )
  {
    v6 = DirectUI::Element::SetAccName((__int64)this, (__int64)hMem);
  }
  LocalFree(hMem);
  return (unsigned int)v6;
}
