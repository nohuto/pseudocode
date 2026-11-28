/*
 * XREFs of ?SetFormatFlags@CPropertyControlBase@@UEAAJW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x180162830
 * Callers:
 *     ?SetFormatFlags@CPropertyControlBase@@W7EAAJW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x18040D650 (-SetFormatFlags@CPropertyControlBase@@W7EAAJW4PROPDESC_FORMAT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::SetFormatFlags(CPropertyControlBase *this, enum PROPDESC_FORMAT_FLAGS a2)
{
  *((_DWORD *)this + 19) = a2;
  return 0LL;
}
