/*
 * XREFs of _DxgkCheckAndUpdatePairingForNewAdapter_::_2_::AdapterArray::_AdapterArray
 * Callers:
 *     ?DxgkCheckAndUpdatePairingForNewAdapter@@YAXPEAVDXGADAPTER@@PEAE@Z
 * Callees:
 *     ??_EDXGADAPTER_REFERENCE@@QEAAPEAXI@Z
 */

char *__fastcall DxgkCheckAndUpdatePairingForNewAdapter_::_2_::AdapterArray::_AdapterArray(__int64 a1)
{
  DXGADAPTER_REFERENCE *v1; // rcx
  char *result; // rax

  v1 = *(DXGADAPTER_REFERENCE **)(a1 + 8);
  if ( v1 )
  {
    return DXGADAPTER_REFERENCE::`vector deleting destructor'(v1);
  }
  return result;
}
