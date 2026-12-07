/*
 * XREFs of DrvDbOpenDriverInfFileRegKey
 * Callers:
 *     DrvDbDispatchDriverInfFile
 *     DrvDbGetDriverInfFileMappedPropertyKeys
 *     DrvDbSetDriverInfFileMappedProperty
 * Callees:
 *     DrvDbOpenObjectRegKey
 */

__int64 __fastcall DrvDbOpenDriverInfFileRegKey(
        __int64 *a1,
        __int64 a2,
        ACCESS_MASK a3,
        char a4,
        HANDLE *a5,
        ULONG *a6)
{
  return DrvDbOpenObjectRegKey(a1, 0LL, 3u, a2, a3, a4, a5, a6, 0LL);
}
