/*
 * XREFs of ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ @ 0x180406300
 * Callers:
 *     ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAKXZ @ 0x180406350 (-Release@-$CComObject@VCTransferConfirmationProxy@@@ATL@@W7EAAKXZ.c)
 * Callees:
 *     ??_G?$CComObject@VCTransferConfirmationProxy@@@ATL@@QEAAPEAXI@Z @ 0x180405798 (--_G-$CComObject@VCTransferConfirmationProxy@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComObject<CTransferConfirmationProxy>::Release(_DWORD *a1)
{
  int v1; // ebx
  unsigned int v2; // ebx

  v1 = a1[4];
  if ( v1 == 0x7FFFFFFF )
  {
    return 2147483646;
  }
  else
  {
    v2 = v1 - 1;
    a1[4] = v2;
    if ( !v2 )
    {
      _InterlockedIncrement(&dword_18075FF48);
      if ( a1 )
        ATL::CComObject<CTransferConfirmationProxy>::`scalar deleting destructor'(a1);
      _InterlockedDecrement(&dword_18075FF48);
    }
  }
  return v2;
}
