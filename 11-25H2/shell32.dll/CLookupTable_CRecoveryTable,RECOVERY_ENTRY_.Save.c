/*
 * XREFs of ?Save@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@@Z
 * Callers:
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z
 * Callees:
 *     ?Save@RECOVERY_ENTRY@@QEAAJPEAUIStream@@@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 */

HRESULT __fastcall CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Save(HDSA *a1, IStream *a2)
{
  HDSA v2; // rax
  HRESULT result; // eax
  int i; // ebx
  RECOVERY_ENTRY *ItemPtr; // rax
  int pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  if ( *a1 )
  {
    LODWORD(v2) = *(_DWORD *)v2;
  }
  pv = (int)v2;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0 && i < pv; ++i )
  {
    ItemPtr = (RECOVERY_ENTRY *)DSA_GetItemPtr(*a1, i);
    result = RECOVERY_ENTRY::Save(ItemPtr, a2);
  }
  return result;
}
