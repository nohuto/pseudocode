/*
 * XREFs of ACPIEcGetGpeVector
 * Callers:
 *     ACPIEcStartDeviceWorker
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIFreeDataBuffs
 *     AMLIGetNamedChild
 */

__int64 __fastcall ACPIEcGetGpeVector(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 *v3; // rsi
  int v5; // edi
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v2 = *(__int64 **)(a1 + 56);
  v8 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v3 = AMLIGetNamedChild(v2, 1162889055);
  if ( !v3 )
  {
    return 3221225524LL;
  }
  v8 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v5 = AMLIEvalNameSpaceObject(v3, (__int64)&v6, 0, 0LL);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v3);
  if ( v5 >= 0 )
  {
    if ( WORD1(v6) != 1 )
    {
      AMLIFreeDataBuffs((__int64)&v6);
      return 3222536207LL;
    }
    *(_DWORD *)(a1 + 48) = (unsigned __int8)v7;
    AMLIFreeDataBuffs((__int64)&v6);
  }
  return (unsigned int)v5;
}
