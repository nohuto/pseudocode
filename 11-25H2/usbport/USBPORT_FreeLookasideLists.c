/*
 * XREFs of USBPORT_FreeLookasideLists @ 0x180043F6C
 * Callers:
 *     DllUnload @ 0x18003DDB0 (DllUnload.c)
 *     USBPORT_InitLookasideLists @ 0x180043FD0 (USBPORT_InitLookasideLists.c)
 * Callees:
 *     <none>
 */

void USBPORT_FreeLookasideLists()
{
  PVOID *v0; // rbx
  __int64 v1; // rdi

  v0 = (PVOID *)g_LookasideEntries;
  v1 = 8LL;
  do
  {
    if ( *v0 )
    {
      ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)*v0 + 16));
      ExFreePoolWithTag(*v0, 0x4C627375u);
      *v0 = 0LL;
    }
    ++v0;
    --v1;
  }
  while ( v1 );
}
