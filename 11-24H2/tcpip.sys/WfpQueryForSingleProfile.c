/*
 * XREFs of WfpQueryForSingleProfile
 * Callers:
 *     AlepFillEdgeInterfaceRelatedFields
 *     WfpGetProfileIdFromInterface
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     WfpAcquireSmallReadLock
 *     WfpReleaseSmallReadLock
 */

__int64 __fastcall WfpQueryForSingleProfile(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  int v3; // esi
  int v4; // ebp
  PVOID *i; // rcx
  _DWORD *v6; // rdx
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  memset(v8, 0, 32);
  WfpAcquireSmallReadLock(a1, (__int64)v8);
  for ( i = (PVOID *)gWfpNexthopIfMap; i != &gWfpNexthopIfMap; i = (PVOID *)*i )
  {
    v6 = i[5];
    if ( *(_DWORD *)(*((_QWORD *)v6 + 6) + 12LL) != 131 && v6[2] != 1 && v6[10] )
    {
      if ( v3 )
      {
        if ( v2 != v6[14] )
        {
          v2 = v6[14];
          v4 = 1;
          break;
        }
      }
      else
      {
        v3 = 1;
        v2 = v6[14];
      }
    }
  }
  WfpReleaseSmallReadLock((__int64)i, (__int64)v8);
  if ( !v3 )
  {
    return 0LL;
  }
  if ( !v4 )
  {
    return v2;
  }
  return v1;
}
