/*
 * XREFs of VfTargetDriversGetVerifierData
 * Callers:
 *     CarGetDriverInfoFromViolationStack
 *     DifDllInitializeWrapper
 *     DifDllUnloadWrapper
 *     DifGetPluginPerDriverData
 *     VfHandlePoolAlloc
 *     VfTargetDriversIsEnabled
 *     VfUtilCheckRuleEnforcement
 *     VfUtilGetDriverFullName
 *     VfUtilGetDriverName
 *     VfUtilGetSigningLevel
 *     VfUtilIsBootDriver
 * Callees:
 *     VfDriverIsKernelImageAddress
 *     VfTargetDriversGetNode
 */

__int64 __fastcall VfTargetDriversGetVerifierData(unsigned __int64 a1)
{
  int v1; // eax
  unsigned __int64 v2; // rcx
  bool v4; // zf
  _QWORD *Node; // rax

  LOBYTE(v1) = VfDriverIsKernelImageAddress(a1);
  if ( v1 )
  {
    v4 = KernelVerifier == 0;
    goto LABEL_6;
  }
  if ( !KernelVerifier )
  {
    v4 = dword_140F04CC0 == 0;
LABEL_6:
    if ( v4 )
    {
      return 0LL;
    }
    goto LABEL_7;
  }
  if ( dword_140F04CC0 < 2 )
  {
    return 0LL;
  }
LABEL_7:
  Node = VfTargetDriversGetNode(v2);
  if ( !Node )
  {
    return 0LL;
  }
  return Node[8];
}
