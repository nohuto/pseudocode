/*
 * XREFs of HamRpcSrvGetStateSnapshotForAumid
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvGetStateSnapshotForAumid@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAT_HAM_STATE_SNAPSHOT@@@Z
 */

__int64 __fastcall HamRpcSrvGetStateSnapshotForAumid(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *a6)
{
  __int64 result; // rax
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF

  v7[0] = 0;
  result = HamSrvGetStateSnapshotForAumid(
             (struct _HOST_ACTIVITY_MANAGER *)((char *)RmSvcGlobals + 2360),
             a2,
             a3,
             a4,
             a5,
             (union _HAM_STATE_SNAPSHOT *)v7);
  if ( (int)result >= 0 )
  {
    *a6 = v7[0];
    return 0LL;
  }
  return result;
}
