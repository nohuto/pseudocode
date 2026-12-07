/*
 * XREFs of ViThunkApplyWdmThunksCurrentSession
 * Callers:
 *     VfSuspectApplyDifVolatileVerification
 * Callees:
 *     memset_0
 *     MmApplyVerifierToRunningImage
 *     VfTargetDriversGetNode
 *     VfUtilPrintCheckinString
 *     ViIsDriverSuspectForVerifier
 *     ViThunkFindAllSharedExports
 *     ViThunkFindAllThunkedImports
 */

__int64 __fastcall ViThunkApplyWdmThunksCurrentSession(ULONG_PTR BugCheckParameter2)
{
  int v2; // ebx
  __int64 *Node; // rax
  __int64 *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rdx
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  v2 = 0;
  Node = (__int64 *)VfTargetDriversGetNode(*(_QWORD *)(BugCheckParameter2 + 48));
  v4 = Node;
  if ( Node && (Node[2] & 1) == 0 && (unsigned int)ViIsDriverSuspectForVerifier(BugCheckParameter2) )
  {
    if ( ViWdmThunksWithIatIndex )
    {
      memset_0(ViWdmThunksWithIatIndex, 0, 24LL * (unsigned int)ViNumberOfWdmThunks);
      ViThunkFindAllThunkedImports(BugCheckParameter2, v5, &v8);
      if ( v8 )
      {
        ViThunkFindAllSharedExports(v4, v6, &v8);
        v2 = MmApplyVerifierToRunningImage(BugCheckParameter2, (struct _MDL *)ViWdmThunksWithIatIndex, v8);
        if ( v2 >= 0 )
        {
          VfUtilPrintCheckinString((unsigned __int16 *)(BugCheckParameter2 + 88), 0);
        }
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v2;
}
