/*
 * XREFs of ?FreeHidPageOnlyRequest@@YAXPEAUtagHID_PAGEONLY_REQUEST@@@Z
 * Callers:
 *     ?CleanupFreedTLCInfo@@YAXXZ
 *     ?ClearTransforms@InputTransform@@YAXPEAUtagWND@@@Z
 *     ?DerefPageOnlyRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@H@Z
 *     ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 *     CleanupHidRequestList
 * Callees:
 *     <none>
 */

void __fastcall FreeHidPageOnlyRequest(struct tagHID_PAGEONLY_REQUEST ***a1)
{
  struct tagHID_PAGEONLY_REQUEST **v1; // rdx
  struct tagHID_PAGEONLY_REQUEST **v2; // rax

  v1 = *a1;
  if ( (*a1)[1] != (struct tagHID_PAGEONLY_REQUEST *)a1 || (v2 = a1[1], *v2 != (struct tagHID_PAGEONLY_REQUEST *)a1) )
  {
    __fastfail(3u);
  }
  *v2 = (struct tagHID_PAGEONLY_REQUEST *)v1;
  v1[1] = (struct tagHID_PAGEONLY_REQUEST *)v2;
  Win32FreePool(a1);
}
