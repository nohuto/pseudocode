/*
 * XREFs of ?s_DestroyCallback@?$CHashTable@UIUnknown@@G@@CAXPEAEIPEAX@Z @ 0x180114CC8
 * Callers:
 *     ??1CBitBucket@@AEAA@XZ @ 0x180114A9C (--1CBitBucket@@AEAA@XZ.c)
 *     ?RemoveBackReferences@CBitBucket@@UEAAJXZ @ 0x180114C00 (-RemoveBackReferences@CBitBucket@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHashTable<IUnknown,unsigned short>::s_DestroyCallback(
        _QWORD *a1,
        __int64 a2,
        __int64 (__fastcall **a3)(_QWORD))
{
  return (*a3)(*a1);
}
