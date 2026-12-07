/*
 * XREFs of ??1?$CGenericTableMap@PEAUHWND__@@VMagnifierTableElement@CMagnifierControl@@@@QEAA@XZ
 * Callers:
 *     _CMagnifierControl::CMagnifierControl_::_1_::dtor$1
 * Callees:
 *     ?RemoveElement@?$CGenericTableMap@PEAUHWND__@@VMagnifierTableElement@CMagnifierControl@@@@QEAAHPEAVMagnifierTableElement@CMagnifierControl@@@Z
 */

CMagnifierControl::MagnifierTableElement *__fastcall CGenericTableMap<HWND__ *,CMagnifierControl::MagnifierTableElement>::~CGenericTableMap<HWND__ *,CMagnifierControl::MagnifierTableElement>(
        PRTL_GENERIC_TABLE Table)
{
  _RTL_GENERIC_TABLE *i; // rbx
  CMagnifierControl::MagnifierTableElement *result; // rax
  PVOID RestartKey; // [rsp+38h] [rbp+10h] BYREF

  for ( i = Table; ; Table = i )
  {
    RestartKey = 0LL;
    result = (CMagnifierControl::MagnifierTableElement *)RtlEnumerateGenericTableWithoutSplaying(Table, &RestartKey);
    if ( !result )
    {
      break;
    }
    CGenericTableMap<HWND__ *,CMagnifierControl::MagnifierTableElement>::RemoveElement(i, result);
  }
  return result;
}
