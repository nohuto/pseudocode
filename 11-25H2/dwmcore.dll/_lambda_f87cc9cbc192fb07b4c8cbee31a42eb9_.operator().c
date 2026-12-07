/*
 * XREFs of _lambda_f87cc9cbc192fb07b4c8cbee31a42eb9_::operator()
 * Callers:
 *     ?ReconfigureAllManipulations@InteractionSourceManager@@QEAAXXZ
 * Callees:
 *     ?BoundaryFromValue@CInteractionTracker@@QEBA?AW4Boundary@@MW4ScrollAxis@@@Z
 *     ?ChainToParent@CChainingHelper@@QEAAXW4ScrollAxis@@W4Boundary@@_N@Z
 *     ?GetCurrentValue@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?ShouldChainAllForAxis@CInteractionTracker@@QEBA_NW4ScrollAxis@@PEBVCManipulation@@@Z
 *     ?ShouldChainForAxis@CInteractionTracker@@QEBA_NW4ScrollAxis@@PEBVCManipulation@@_N@Z
 */

__int64 __fastcall lambda_f87cc9cbc192fb07b4c8cbee31a42eb9_::operator()(__int64 a1, int a2)
{
  __int64 v3; // rdi
  float *v4; // rbx
  double CurrentValue; // xmm0_8
  int v6; // eax
  __int64 v7; // rbx
  int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 result; // rax
  __int64 *v12; // rcx
  __int64 v13; // rbp
  __int64 v14; // rcx
  char ShouldChainAllForAxis; // al

  v3 = a2;
  v4 = **(float ***)a1;
  CurrentValue = CInteractionTracker::GetCurrentValue((__int64)v4, a2);
  v6 = CInteractionTracker::BoundaryFromValue(v4, *(float *)&CurrentValue, v3);
  v7 = *(_QWORD *)(a1 + 8);
  v8 = v6;
  if ( v6
    && (v12 = *(__int64 **)(a1 + 16), v13 = *v12, CInteractionTracker::ShouldChainForAxis((__int64)v12, v3, *v12, 1u)) )
  {
    ShouldChainAllForAxis = CInteractionTracker::ShouldChainAllForAxis(v14, v3, v13);
    CChainingHelper::ChainToParent(v7, v3, v8, ShouldChainAllForAxis);
  }
  else
  {
    v9 = 3 * v3;
    *(_BYTE *)(v7 + 4 * v9) &= 0xFCu;
    *(_DWORD *)(v7 + 4 * v9 + 4) = 0;
    *(_BYTE *)(v7 + 36) |= 1u;
  }
  v10 = *(_QWORD *)(a1 + 8);
  result = 3 * v3;
  *(_BYTE *)(v10 + 4 * result) &= 0xFAu;
  *(_DWORD *)(v10 + 4 * result + 8) = 0;
  *(_BYTE *)(v10 + 36) |= 2u;
  return result;
}
