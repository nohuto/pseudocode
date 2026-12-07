/*
 * XREFs of CmpFreePostBlock
 * Callers:
 *     CmNotifyRunDown
 *     CmpDeleteKeyObject
 *     CmpFreeSubordinatePost
 *     CmpNotifyChangeKey
 *     CmpPostApc
 *     CmpPostApcRunDown
 *     CmpPostNotify
 *     CmpSignalDeferredPosts
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     ExFreePoolWithTag
 *     ObDereferenceObjectDeferDelete
 */

void __fastcall CmpFreePostBlock(PVOID P)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)P + 6);
  if ( v2 )
  {
    ObDereferenceObjectDeferDelete(*(PVOID *)(v2 + 16));
    ExFreePoolWithTag(*((PVOID *)P + 6), 0);
  }
  if ( (*((_DWORD *)P + 14) & 0x10000) != 0 )
  {
    ExFreePoolWithTag(*((PVOID *)P + 8), 0);
  }
  ExFreePoolWithTag(P, 0);
}
