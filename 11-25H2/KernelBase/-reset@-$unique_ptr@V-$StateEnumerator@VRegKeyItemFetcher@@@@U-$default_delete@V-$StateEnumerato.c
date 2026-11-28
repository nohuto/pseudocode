/*
 * XREFs of ?reset@?$unique_ptr@V?$StateEnumerator@VRegKeyItemFetcher@@@@U?$default_delete@V?$StateEnumerator@VRegKeyItemFetcher@@@@@wistd@@@wistd@@QEAAXPEAV?$StateEnumerator@VRegKeyItemFetcher@@@@@Z @ 0x1800FAE08
 * Callers:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800AB7FC (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800FA8D8 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall wistd::unique_ptr<StateEnumerator<RegKeyItemFetcher>,wistd::default_delete<StateEnumerator<RegKeyItemFetcher>>>::reset(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rbx
  BOOLEAN result; // al

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v2 + 48));
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v2);
  }
  return result;
}
