/*
 * XREFs of ACPIQueryCacheCoherencyAttribute
 * Callers:
 *     ACPIBusIrpDeviceEnumerated
 * Callees:
 *     ACPIInternalSetFlags
 *     AMLIEvalNameSpaceObject
 *     AMLIFreeDataBuffs
 *     AMLIGetNamedChild
 */

__int64 __fastcall ACPIQueryCacheCoherencyAttribute(ULONG_PTR BugCheckParameter2)
{
  int v2; // edi
  signed __int64 v4; // rax
  __int64 v5; // rdx
  __int64 *v6; // rax
  __int64 v7; // rdx
  void *v8; // r8
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  v11 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( _bittest64((const signed __int64 *)(BugCheckParameter2 + 8), 0x33u) )
  {
    return 0;
  }
  v4 = ACPIInternalSetFlags((void *)(BugCheckParameter2 + 1120), 0x1000000uLL);
  if ( (v4 & v5) != 0 )
  {
    return 0;
  }
  v6 = AMLIGetNamedChild(*(__int64 **)(BugCheckParameter2 + 760), 1094927199);
  if ( !v6 )
  {
    *(_DWORD *)(BugCheckParameter2 + 940) = 1;
    return 0;
  }
  v2 = AMLIEvalNameSpaceObject(v6, (__int64)&v9, 0, 0LL);
  if ( v2 >= 0 )
  {
    if ( WORD1(v9) != 1 )
    {
      KeBugCheckEx(0xA5u, 8uLL, BugCheckParameter2, *(_QWORD *)(BugCheckParameter2 + 760), WORD1(v9));
    }
    if ( (v10 & 1) != 0 )
    {
      *(_DWORD *)(BugCheckParameter2 + 940) = 2;
    }
    else
    {
      *(_DWORD *)(BugCheckParameter2 + 940) = 3;
      KeReportCacheIncoherentDevice();
    }
    AMLIFreeDataBuffs((__int64)&v9, v7, v8);
  }
  return (unsigned int)v2;
}
