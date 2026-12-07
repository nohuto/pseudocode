/*
 * XREFs of VmFreePreallocationForRangeCreate
 * Callers:
 *     <none>
 * Callees:
 *     VmpDecodePreallocationRangeHandle
 *     VmpFreeMemoryRanges
 */

void __fastcall VmFreePreallocationForRangeCreate(__int64 a1)
{
  struct _LIST_ENTRY *Blink; // rcx
  struct _PRIVILEGE_SET **v3; // rax

  Blink = KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink;
  if ( !Blink )
  {
    NT_ASSERT("0");
  }
  v3 = (struct _PRIVILEGE_SET **)VmpDecodePreallocationRangeHandle((__int64)Blink, a1);
  VmpFreeMemoryRanges(v3);
}
