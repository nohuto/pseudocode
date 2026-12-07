/*
 * XREFs of ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?EnterDesktopMode@BackTracker@@AEAAJXZ
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall BackTracker::TabletModeChanged(__int64 a1, int a2)
{
  const char *v4; // r9
  int v5; // ecx
  unsigned int v6; // ebx
  int v8; // eax
  BackTracker *v9; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      403LL,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      v4);
  }
  v5 = *(_DWORD *)(a1 + 440);
  if ( v5 == 1 )
  {
    v6 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      404LL,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
    return v6;
  }
  v8 = (a2 != 1) + 2;
  if ( v5 != v8 )
  {
    *(_DWORD *)(a1 + 440) = v8;
    v9 = (BackTracker *)(a1 - 104);
    if ( a2 == 1 )
    {
      if ( *((_DWORD *)v9 + 136) == 1 )
      {
        v6 = -2147019873;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          540LL,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
          (const char *)0x8007139FLL);
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          415LL,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
          (const char *)v6);
        BackTracker::Reset((__int64)v9, 0);
        return v6;
      }
      BackTracker::Reset((__int64)v9, 2);
      v6 = 0;
    }
    else
    {
      v6 = BackTracker::EnterDesktopMode(v9);
    }
    if ( (v6 & 0x80000000) != 0 )
    {
      goto LABEL_13;
    }
  }
  return 0LL;
}
