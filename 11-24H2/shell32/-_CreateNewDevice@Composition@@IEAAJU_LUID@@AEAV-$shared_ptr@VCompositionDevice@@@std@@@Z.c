/*
 * XREFs of ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x1800DEED0
 * Callers:
 *     ?GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18011AD9C (-GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VCompositionDevice@@@std.c)
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18050EAE4 (-GetDefaultDevice@Composition@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DEEAC (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ?Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@@@Z @ 0x1800E00E8 (-Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801C0294 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0AEAU_LUID@@@?$_Ref_count_obj2@VCompositionDevice@@@std@@QEAA@AEAU_LUID@@@Z @ 0x180210C70 (--$-0AEAU_LUID@@@-$_Ref_count_obj2@VCompositionDevice@@@std@@QEAA@AEAU_LUID@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z @ 0x18050ECF8 (-_AddNewDevice@Composition@@IEAA-AV-$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Composition::_CreateNewDevice(__int64 a1, __int64 a2, __int64 a3)
{
  LPVOID v5; // rax
  std::_Ref_count_base *v6; // rsi
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rax
  LPVOID v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  std::_Ref_count_base *v14; // [rsp+30h] [rbp-20h]
  char *v15; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v16; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v13 = a2;
  v5 = operator new(0x60uLL);
  v12 = v5;
  if ( v5 )
    v6 = (std::_Ref_count_base *)std::_Ref_count_obj2<CompositionDevice>::_Ref_count_obj2<CompositionDevice>(v5, &v13);
  else
    v6 = 0LL;
  v15 = (char *)v6 + 16;
  v16 = v6;
  v7 = *(_QWORD *)(a1 + 64);
  v12 = *(LPVOID *)(a1 + 16);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v12);
  v8 = CompositionDevice::Initialize((char *)v6 + 16, &v12, v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = Composition::_AddNewDevice(a1, &v13, &v15);
    std::shared_ptr<Composition>::operator=(a3, v11);
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x172,
      (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v8);
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
    return v9;
  }
}
