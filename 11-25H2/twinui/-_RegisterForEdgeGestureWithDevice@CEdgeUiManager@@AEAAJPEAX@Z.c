/*
 * XREFs of ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x18000E188
 * Callers:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x18000D240 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000F4D4 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18006F5CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@.c)
 *     ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ @ 0x18010582C (-_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108BAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ @ 0x1801D54E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeUiManager::_RegisterForEdgeGestureWithDevice(CEdgeUiManager *this, void *a2, __int64 a3)
{
  void *v3; // rbp
  unsigned int v5; // ebx
  CEdgeUiManager *v6; // rcx
  __int64 v7; // rcx
  const char *v8; // r9
  __int64 v9; // rdx
  const enum tagEDGY_LOCATION *EdgyLocationFromIndexArray; // r12
  unsigned __int64 v12; // rsi
  char *v13; // r14
  _QWORD *v14; // r15
  int v15; // eax
  __int64 v16; // rax
  _QWORD v17[2]; // [rsp+20h] [rbp-D8h] BYREF
  int v18; // [rsp+30h] [rbp-C8h]
  __int64 v19; // [rsp+34h] [rbp-C4h]
  int v20; // [rsp+3Ch] [rbp-BCh]
  _BYTE v21[16]; // [rsp+40h] [rbp-B8h] BYREF
  char v22; // [rsp+50h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v3 = a2;
  v5 = 0;
  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    a2,
    a3);
  if ( *((_QWORD *)this + 75) || !*((_QWORD *)this + 84) )
  {
    EdgyLocationFromIndexArray = CEdgeUiManager::_GetEdgyLocationFromIndexArray(v6);
    memset_0(v21, 0, 0x80uLL);
    v12 = 0LL;
    v13 = &v22;
    v14 = (_QWORD *)((char *)this + 368);
    do
    {
      v15 = *((_DWORD *)this + 62);
      *((_QWORD *)v13 - 2) = v3;
      *(_DWORD *)v13 = *((_DWORD *)EdgyLocationFromIndexArray + v12);
      if ( v15 == 1 || v15 == 2 && v12 - 2 > 1 )
        v16 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 24LL))(*v14);
      else
        v16 = 0LL;
      *((_QWORD *)v13 - 1) = v16;
      ++v12;
      v13 += 32;
      ++v14;
    }
    while ( v12 < 4 );
    if ( !(unsigned int)RegisterEdgy(4LL, v21) )
      return (unsigned int)ResultFromKnownLastError();
  }
  else if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
  {
    v7 = *((_QWORD *)this + 48);
    v19 = 0LL;
    v20 = 0;
    v17[0] = v3;
    v18 = 1;
    v17[1] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
    if ( *((_DWORD *)this + 62) == 1 )
    {
      if ( !(unsigned int)RegisterEdgy(1LL, v17) )
      {
        v9 = 352LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v9,
                 (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
                 v8);
      }
    }
    else if ( !(unsigned int)UnregisterEdgy(1LL, v17) )
    {
      v9 = 356LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
               v8);
    }
  }
  return v5;
}
