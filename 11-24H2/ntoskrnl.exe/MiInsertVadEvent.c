/*
 * XREFs of MiInsertVadEvent
 * Callers:
 *     MiAddSecureEntry
 *     MiApplyImageHotPatchRequest
 *     MiCreateLargePageVad
 *     MiCreatePlaceholderStorage
 *     MiCreateRotateView
 *     MiCreateUserPhysicalView
 *     MiCreateVadEventBitmap
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiSecureVad
 *     MiWaitForVadDeletion
 * Callees:
 *     MiLockVadCore
 *     MiUnlockVadCore
 */

__int64 __fastcall MiInsertVadEvent(__int64 a1, _SLIST_ENTRY *a2, int a3)
{
  unsigned __int8 v5; // dl
  __int64 result; // rax

  if ( a3 )
  {
    v5 = MiLockVadCore(a1, 0);
  }
  else
  {
    v5 = 17;
  }
  a2->Next = (_SLIST_ENTRY *)(*(_QWORD *)(a1 + 56) & 0xFFFFFFFFFFFFFFF0uLL);
  result = (unsigned __int64)a2 | *(_QWORD *)(a1 + 56) & 0xFLL;
  *(_QWORD *)(a1 + 56) = result;
  if ( v5 != 17 )
  {
    return MiUnlockVadCore(a1, v5);
  }
  return result;
}
