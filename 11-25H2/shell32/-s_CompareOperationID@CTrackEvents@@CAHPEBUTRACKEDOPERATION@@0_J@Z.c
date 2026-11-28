/*
 * XREFs of ?s_CompareOperationID@CTrackEvents@@CAHPEBUTRACKEDOPERATION@@0_J@Z @ 0x18001B858
 * Callers:
 *     ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18001B5F0 (-OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTrackEvents::s_CompareOperationID(LPCWSTR *a1, const WCHAR **a2)
{
  const WCHAR *v2; // rdx

  v2 = *a2;
  if ( *a1 == v2 )
    return 0;
  else
    return StrCmpICW(*a1, v2);
}
