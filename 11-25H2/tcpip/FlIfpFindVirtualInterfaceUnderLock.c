/*
 * XREFs of FlIfpFindVirtualInterfaceUnderLock @ 0x14019E4C8
 * Callers:
 *     FlGetAllVirtualInterfaceParameters @ 0x14019C710 (FlGetAllVirtualInterfaceParameters.c)
 *     FlIfCreateVirtualInterface @ 0x14019C9E0 (FlIfCreateVirtualInterface.c)
 *     FlIfDeleteVirtualInterface @ 0x14019D15C (FlIfDeleteVirtualInterface.c)
 *     FlIfDeleteVirtualInterfaceHelper @ 0x14019D45C (FlIfDeleteVirtualInterfaceHelper.c)
 *     FlIfDisableVirtualInterface @ 0x14019D574 (FlIfDisableVirtualInterface.c)
 *     FlIfUpdateVirtualInterface @ 0x14019E160 (FlIfUpdateVirtualInterface.c)
 *     FlpSetVirtualInterfaceHelper @ 0x14019EF90 (FlpSetVirtualInterfaceHelper.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall FlIfpFindVirtualInterfaceUnderLock(PVOID a1, int a2)
{
  PVOID *i; // r8
  PVOID *result; // rax

  for ( i = (PVOID *)qword_14022EF68; ; i = (PVOID *)*i )
  {
    result = 0LL;
    if ( i == &qword_14022EF68 )
      break;
    result = i;
    if ( i[2] == a1 && *((_DWORD *)i + 14) == a2 )
      break;
  }
  return result;
}
