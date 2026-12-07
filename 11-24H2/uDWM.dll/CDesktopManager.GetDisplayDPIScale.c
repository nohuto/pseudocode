/*
 * XREFs of ?GetDisplayDPIScale@CDesktopManager@@QEAAJPEAUHMONITOR__@@PEAM@Z
 * Callers:
 *     ?_AddProjectionBorderForDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 * Callees:
 *     ??0CBitmapSourceArray@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?GetAllDisplaysNoRef@CDWMDisplaySet@@QEBAJPEAV?$DynArray@PEAVCDWMDisplay@@$0A@@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopManager::GetDisplayDPIScale(CDesktopManager *this, HMONITOR a2, float *a3)
{
  __int64 v5; // r9
  int AllDisplaysNoRef; // eax
  unsigned int v7; // edi
  __int64 i; // rcx
  __int64 v10; // rdi
  void *v11[3]; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v14; // [rsp+68h] [rbp+28h] BYREF
  int v15; // [rsp+70h] [rbp+30h] BYREF

  *a3 = 1.0;
  if ( a2 )
  {
    CBitmapSourceArray::CBitmapSourceArray((CBitmapSourceArray *)v11);
    AllDisplaysNoRef = CDWMDisplaySet::GetAllDisplaysNoRef(*(_QWORD *)(v5 + 144), (__int64)v11);
    v7 = AllDisplaysNoRef;
    if ( AllDisplaysNoRef < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3730LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\desktopmanager.cpp",
        (const char *)(unsigned int)AllDisplaysNoRef);
      DynArrayImpl<0>::~DynArrayImpl<0>(v11);
      return v7;
    }
    for ( i = 0LL; (unsigned int)i < v12; i = (unsigned int)(i + 1) )
    {
      v10 = (unsigned int)i;
      if ( *(HMONITOR *)(*((_QWORD *)v11[0] + i) + 16LL) == a2 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl) )
        {
          _mm_lfence();
          *a3 = *(float *)(*((_QWORD *)v11[0] + v10) + 260LL);
        }
        else
        {
          v14 = 0;
          v15 = 96;
          if ( (unsigned int)GetDpiForMonitorInternal((__int64)a2, 0LL, (__int64)&v14, (__int64)&v15) )
          {
            *a3 = (float)v14 / 96.0;
          }
        }
        break;
      }
    }
    DynArrayImpl<0>::~DynArrayImpl<0>(v11);
  }
  else
  {
    *a3 = *((double *)CDesktopManager::s_pDesktopManagerInstance + 52);
  }
  return 0LL;
}
