/*
 * XREFs of ?swap@?$__compressed_pair@PEAVElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXAEAV12@@Z @ 0x1802AA228
 * Callers:
 *     ?swap@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXAEAV12@@Z @ 0x1802AA23C (-swap@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXAEAV12@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__compressed_pair<DirectUI::Element *,SafeElementDeleter>::swap(__int64 *a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = *a2;
  v3 = *a1;
  *a1 = *a2;
  *a2 = v3;
  return result;
}
