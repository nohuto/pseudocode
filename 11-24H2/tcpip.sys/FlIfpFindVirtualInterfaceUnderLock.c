/*
 * XREFs of FlIfpFindVirtualInterfaceUnderLock
 * Callers:
 *     FlGetAllVirtualInterfaceParameters
 *     FlIfCreateVirtualInterface
 *     FlIfDeleteVirtualInterface
 *     FlIfDeleteVirtualInterfaceHelper
 *     FlIfDisableVirtualInterface
 *     FlIfUpdateVirtualInterface
 *     FlpSetVirtualInterfaceHelper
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
    {
      break;
    }
    result = i;
    if ( i[2] == a1 && *((_DWORD *)i + 14) == a2 )
    {
      break;
    }
  }
  return result;
}
