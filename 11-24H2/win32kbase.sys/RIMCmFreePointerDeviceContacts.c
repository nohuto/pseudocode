/*
 * XREFs of RIMCmFreePointerDeviceContacts
 * Callers:
 *     RIMCmAllocPointerDeviceContacts
 *     RIMFreePointerDevice
 *     RIMIDECreatePointerDeviceInfo
 *     RIMIDEResetPointerDeviceMaxCount
 * Callees:
 *     GreDeleteFastMutex
 */

__int64 __fastcall RIMCmFreePointerDeviceContacts(__int64 a1)
{
  char *v2; // rcx
  char *v3; // rcx
  __int64 result; // rax

  v2 = *(char **)(a1 + 1008);
  if ( v2 )
  {
    GreDeleteFastMutex(v2);
    *(_QWORD *)(a1 + 1008) = 0LL;
    *(_DWORD *)(a1 + 1016) = 0;
  }
  v3 = *(char **)(a1 + 984);
  if ( v3 )
  {
    GreDeleteFastMutex(v3);
    *(_QWORD *)(a1 + 984) = 0LL;
  }
  result = a1 + 992;
  *(_QWORD *)(a1 + 1000) = a1 + 992;
  *(_QWORD *)(a1 + 992) = a1 + 992;
  return result;
}
