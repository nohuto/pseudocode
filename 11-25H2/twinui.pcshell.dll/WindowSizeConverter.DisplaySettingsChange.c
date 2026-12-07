/*
 * XREFs of ?DisplaySettingsChange@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?EnsurePosition@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationFrame@@@Z
 *     ?GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ApplicationFrameHostPerformanceImprovements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::ResultFromException__lambda_5053f9d2b5f05b91476ca909f4f2555a___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowSizeConverter::DisplaySettingsChange(__int64 a1, struct IImmersiveMonitor *a2, char a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  WindowSizeConverter *v9; // rcx
  unsigned int *v10[2]; // [rsp+20h] [rbp-10h] BYREF
  struct IApplicationFrame *v11; // [rsp+50h] [rbp+20h] BYREF
  int v12; // [rsp+68h] [rbp+38h] BYREF

  if ( !(unsigned int)SHIsSameObject((struct IUnknown *)a2, *(struct IUnknown **)(a1 + 24)) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ApplicationFrameHostPerformanceImprovements>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ApplicationFrameHostPerformanceImprovements>::GetImpl'::`2'::impl,
      1u,
      v6,
      v7);
    if ( *(_QWORD *)(a1 + 48) )
    {
      if ( *(_DWORD *)(a1 + 56) )
      {
        if ( (a3 & 0x20) != 0 )
        {
          LODWORD(v11) = 0;
          if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, struct IApplicationFrame **))(*(_QWORD *)a2 + 48LL))(
                 a2,
                 &v11) >= 0 )
          {
            if ( (_DWORD)v11 )
            {
              WindowSizeConverter::EnsureEntry((struct IImmersiveMonitor **)(a1 - 96), a2);
            }
            else
            {
              v12 = 0;
              if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v12) >= 0 )
              {
                v10[0] = (unsigned int *)(a1 - 96);
                v10[1] = (unsigned int *)&v12;
                wil::ResultFromException__lambda_5053f9d2b5f05b91476ca909f4f2555a___(v10);
              }
            }
          }
        }
        if ( (a3 & 0x10) != 0 )
        {
          v11 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
          if ( (int)WindowSizeConverter::GetFrameForMonitor((WindowSizeConverter *)(a1 - 96), a2, &v11) >= 0 )
          {
            WindowSizeConverter::EnsurePosition(v9, a2, v11);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        }
      }
    }
  }
  return 0LL;
}
