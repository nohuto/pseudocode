/*
 * XREFs of ??1CPickerParameters@@QEAA@XZ @ 0x1802B43F4
 * Callers:
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180356690 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 *     __lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator()_::_1_::dtor$0 @ 0x1803BFE23 (__lambda_cef3ba3aafd407a2f9e0d318707d4b0d_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x1802B51D8 (-Clear@CPickerParameters@@QEAAXXZ.c)
 */

void __fastcall CPickerParameters::~CPickerParameters(CPickerParameters *this)
{
  CPickerParameters::Clear(this);
}
