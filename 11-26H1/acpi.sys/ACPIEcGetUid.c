/*
 * XREFs of ACPIEcGetUid
 * Callers:
 *     ACPIEcStartDeviceWorker
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIFreeDataBuffs
 *     AMLIGetNamedChild
 */

void __fastcall ACPIEcGetUid(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 *v3; // rsi
  int v4; // ebx
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+40h] [rbp-18h]

  *(_DWORD *)(a1 + 16) = 0;
  v2 = *(__int64 **)(a1 + 56);
  v5 = 0LL;
  v7 = 0LL;
  v6 = 0LL;
  v3 = AMLIGetNamedChild(v2, 1145656671);
  if ( v3 )
  {
    v7 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
    v4 = AMLIEvalNameSpaceObject(v3, (__int64)&v5, 0, 0LL);
    AMLIDereferenceHandleEx((volatile signed __int32 *)v3);
    if ( v4 >= 0 )
    {
      if ( WORD1(v5) == 1 )
      {
        *(_DWORD *)(a1 + 16) = (unsigned __int8)v6;
      }
      AMLIFreeDataBuffs((__int64)&v5);
    }
  }
}
