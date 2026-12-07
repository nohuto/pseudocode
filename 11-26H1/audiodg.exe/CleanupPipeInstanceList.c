/*
 * XREFs of ?CleanupPipeInstanceList@@YAXAEAV?$CAtlList@PEAVCPipeInstance@@V?$CElementTraits@PEAVCPipeInstance@@@ATL@@@ATL@@@Z
 * Callers:
 *     ?Cleanup@CAudioDeviceGraph@@AEAAXXZ
 * Callees:
 *     ??_GCPipeInstance@@QEAAPEAXI@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeNode@?$CAtlList@PEAVCPipeInstance@@V?$CElementTraits@PEAVCPipeInstance@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 */

void __fastcall CleanupPipeInstanceList(__int64 **a1)
{
  __int64 *v2; // rdx
  __int64 v3; // rax
  CPipeInstance *v4; // rdi

  while ( a1[2] )
  {
    v2 = *a1;
    if ( !*a1 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    v3 = *v2;
    v4 = (CPipeInstance *)v2[2];
    *a1 = (__int64 *)*v2;
    if ( v3 )
    {
      *(_QWORD *)(v3 + 8) = 0LL;
    }
    else
    {
      a1[1] = 0LL;
    }
    ATL::CAtlList<CPipeInstance *,ATL::CElementTraits<CPipeInstance *>>::FreeNode((__int64)a1, v2);
    if ( v4 )
    {
      CPipeInstance::`scalar deleting destructor'(v4);
    }
  }
}
