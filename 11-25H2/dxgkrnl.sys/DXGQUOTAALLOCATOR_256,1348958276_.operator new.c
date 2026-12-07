/*
 * XREFs of ??2?$DXGQUOTAALLOCATOR@$0BAA@$0FAGHHIEE@@@SAPEAX_K@Z
 * Callers:
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 * Callees:
 *     <none>
 */

PVOID __fastcall DXGQUOTAALLOCATOR<256,1348958276>::operator new(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, NumberOfBytes, 'PgxD');
}
