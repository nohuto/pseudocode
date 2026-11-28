/*
 * XREFs of FlIfpFindVirtualInterfaceUnderLock @ 0x14019E678
 * Callers:
 *     FlGetAllVirtualInterfaceParameters @ 0x14019C8C0 (FlGetAllVirtualInterfaceParameters.c)
 *     FlIfCreateVirtualInterface @ 0x14019CB90 (FlIfCreateVirtualInterface.c)
 *     FlIfDeleteVirtualInterface @ 0x14019D30C (FlIfDeleteVirtualInterface.c)
 *     FlIfDeleteVirtualInterfaceHelper @ 0x14019D60C (FlIfDeleteVirtualInterfaceHelper.c)
 *     FlIfDisableVirtualInterface @ 0x14019D724 (FlIfDisableVirtualInterface.c)
 *     FlIfUpdateVirtualInterface @ 0x14019E310 (FlIfUpdateVirtualInterface.c)
 *     FlpSetVirtualInterfaceHelper @ 0x14019F140 (FlpSetVirtualInterfaceHelper.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall FlIfpFindVirtualInterfaceUnderLock(PVOID a1, int a2)
{
  PVOID *i; // r8
  PVOID *result; // rax

  for ( i = (PVOID *)qword_14022F068; ; i = (PVOID *)*i )
  {
    result = 0LL;
    if ( i == &qword_14022F068 )
      break;
    result = i;
    if ( i[2] == a1 && *((_DWORD *)i + 14) == a2 )
      break;
  }
  return result;
}
