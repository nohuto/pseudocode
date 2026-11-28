/*
 * XREFs of _lambda_39dab218442facafdc832f69bfd8c780_::_lambda_39dab218442facafdc832f69bfd8c780_ @ 0x1804A46C8
 * Callers:
 *     ?SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x1804A9850 (-SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FL.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_39dab218442facafdc832f69bfd8c780_::_lambda_39dab218442facafdc832f69bfd8c780_(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _QWORD *a5)
{
  __int64 result; // rax

  *(_DWORD *)a1 = *a2;
  *(_DWORD *)(a1 + 4) = *a3;
  *(_DWORD *)(a1 + 8) = *a4;
  result = a1;
  *(_QWORD *)(a1 + 16) = *a5;
  return result;
}
