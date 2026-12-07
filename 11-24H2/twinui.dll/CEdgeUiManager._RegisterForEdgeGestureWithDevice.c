/*
 * XREFs of ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CEdgeUiManager::_RegisterForEdgeGestureWithDevice(
        CEdgeUiManager *this,
        void *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v6; // ebx
  CEdgeUiManager *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  const char *v11; // r9
  __int64 v12; // rdx
  const enum tagEDGY_LOCATION *EdgyLocationFromIndexArray; // r12
  unsigned __int64 v15; // rsi
  char *v16; // r14
  _QWORD *v17; // r15
  int v18; // eax
  __int64 v19; // rax
  _QWORD v20[2]; // [rsp+20h] [rbp-D8h] BYREF
  int v21; // [rsp+30h] [rbp-C8h]
  __int64 v22; // [rsp+34h] [rbp-C4h]
  int v23; // [rsp+3Ch] [rbp-BCh]
  _BYTE v24[16]; // [rsp+40h] [rbp-B8h] BYREF
  char v25; // [rsp+50h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v6 = 0;
  LOBYTE(a3) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( *((_QWORD *)this + 75) || !*((_QWORD *)this + 84) )
  {
    EdgyLocationFromIndexArray = CEdgeUiManager::_GetEdgyLocationFromIndexArray(v7);
    memset_0(v24, 0, 0x80uLL);
    v15 = 0LL;
    v16 = &v25;
    v17 = (_QWORD *)((char *)this + 368);
    do
    {
      v18 = *((_DWORD *)this + 62);
      *((_QWORD *)v16 - 2) = a2;
      *(_DWORD *)v16 = *((_DWORD *)EdgyLocationFromIndexArray + v15);
      if ( v18 == 1 || v18 == 2 && v15 - 2 > 1 )
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v17 + 24LL))(*v17);
      }
      else
      {
        v19 = 0LL;
      }
      *((_QWORD *)v16 - 1) = v19;
      ++v15;
      v16 += 32;
      ++v17;
    }
    while ( v15 < 4 );
    if ( !(unsigned int)RegisterEdgy(4LL, (__int64)v24) )
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  else if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
  {
    v8 = *((_QWORD *)this + 48);
    v22 = 0LL;
    v23 = 0;
    v20[0] = a2;
    v21 = 1;
    v20[1] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
    if ( *((_DWORD *)this + 62) == 1 )
    {
      if ( !(unsigned int)RegisterEdgy(1LL, (__int64)v20) )
      {
        v12 = 352LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v12,
                 (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
                 v11);
      }
    }
    else if ( !(unsigned int)UnregisterEdgy(1LL, (__int64)v20, v9, v10) )
    {
      v12 = 356LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v12,
               (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
               v11);
    }
  }
  return v6;
}
