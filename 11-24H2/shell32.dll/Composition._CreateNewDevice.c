/*
 * XREFs of ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 * Callers:
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 *     ?GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 * Callees:
 *     ??$?0AEAU_LUID@@@?$_Ref_count_obj2@VCompositionDevice@@@std@@QEAA@AEAU_LUID@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@@@Z
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Composition::_CreateNewDevice(__int64 *a1, __int64 a2, _QWORD *a3)
{
  LPVOID v5; // rax
  __int64 **v6; // rsi
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 *v11; // rax
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  std::_Ref_count_base *v14; // [rsp+30h] [rbp-20h]
  __int64 **v15; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v16; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v13 = a2;
  v5 = operator new(0x60uLL);
  v12 = (__int64)v5;
  if ( v5 )
  {
    v6 = (__int64 **)std::_Ref_count_obj2<CompositionDevice>::_Ref_count_obj2<CompositionDevice>((__int64)v5, &v13);
  }
  else
  {
    v6 = 0LL;
  }
  v15 = v6 + 2;
  v16 = (std::_Ref_count_base *)v6;
  v7 = a1[8];
  v12 = a1[2];
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(&v12);
  v8 = CompositionDevice::Initialize(
         (__int64)(v6 + 2),
         (winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v12,
         v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = (__int64 *)Composition::_AddNewDevice(a1, (__int64)&v13, &v15);
    std::shared_ptr<Composition>::operator=(a3, v11);
    if ( v14 )
    {
      std::_Ref_count_base::_Decref(v14);
    }
    if ( v16 )
    {
      std::_Ref_count_base::_Decref(v16);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      370LL,
      (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v8);
    if ( v6 )
    {
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
    }
    return v9;
  }
}
