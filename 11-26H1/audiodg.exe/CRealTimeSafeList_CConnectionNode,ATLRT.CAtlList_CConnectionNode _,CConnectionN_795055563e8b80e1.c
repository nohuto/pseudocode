/*
 * XREFs of ?InnerRemove@?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@IEAAJPEAVCConnectionNode@@I@Z
 * Callers:
 *     ?Remove@?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAAJPEAVCConnectionNode@@@Z
 * Callees:
 *     ?RemoveAll@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::InnerRemove(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 *v3; // r9
  __int64 i; // r8
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v3 = (__int64 *)(a1 + 48LL * a3);
  for ( i = *v3; ; i = *(_QWORD *)i )
  {
    if ( !i )
    {
      return (unsigned int)-2005139430;
    }
    if ( *(_QWORD *)(*(_QWORD *)(i + 16) + 16LL) == *(_QWORD *)(a2 + 16) )
    {
      break;
    }
  }
  v5 = 0;
  v6 = *(_QWORD *)i;
  if ( i == *v3 )
  {
    *v3 = v6;
  }
  else
  {
    **(_QWORD **)(i + 8) = v6;
  }
  v7 = *(_QWORD *)(i + 8);
  if ( i == v3[1] )
  {
    v3[1] = v7;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)i + 8LL) = v7;
  }
  *(_QWORD *)i = v3[4];
  v3[4] = i;
  if ( v3[2]-- == 1 )
  {
    ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::RemoveAll(v3);
  }
  return v5;
}
