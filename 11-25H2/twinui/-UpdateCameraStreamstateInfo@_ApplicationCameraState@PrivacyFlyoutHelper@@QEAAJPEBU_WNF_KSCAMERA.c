/*
 * XREFs of ?UpdateCameraStreamstateInfo@_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x18035E020
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x18035E3F0 (-_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEB.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$FindEx@V_WnfKSCameraStreamstateInfoProcessFinder@@@?$CTSimpleFixedArray@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@V?$CSimpleArrayStandardCompareHelper@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@@@@@QEBAJAEBV_WnfKSCameraStreamstateInfoProcessFinder@@AEBQEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_K_K@Z @ 0x18035D4A4 (--$FindEx@V_WnfKSCameraStreamstateInfoProcessFinder@@@-$CTSimpleFixedArray@PEAU_WNF_KSCAMERA_STR.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18035E108 (-_AddWnfCameraStreamState@_ApplicationCameraState@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_ST.c)
 */

__int64 __fastcall PrivacyFlyoutHelper::_ApplicationCameraState::UpdateCameraStreamstateInfo(
        PrivacyFlyoutHelper::_ApplicationCameraState *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  const struct _WNF_KSCAMERA_STREAMSTATE_INFO *v13; // [rsp+48h] [rbp+10h] BYREF

  v12 = 0LL;
  *a3 = 0;
  v13 = a2;
  if ( (unsigned int)CTSimpleFixedArray<_WNF_KSCAMERA_STREAMSTATE_INFO *,CSimpleArrayStandardCompareHelper<_WNF_KSCAMERA_STREAMSTATE_INFO *>>::FindEx<_WnfKSCameraStreamstateInfoProcessFinder>(
                       this,
                       (__int64)a2,
                       (_DWORD **)&v13,
                       &v12) == -2147319765 )
  {
    *a3 = 1;
    v6 = PrivacyFlyoutHelper::_ApplicationCameraState::_AddWnfCameraStreamState(this, a2);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    return 0LL;
  }
  if ( v12 < *((_QWORD *)this + 1) )
  {
    v9 = *(_QWORD *)(*(_QWORD *)this + 8 * v12);
    if ( v9 )
    {
      *a3 = *(_DWORD *)(v9 + 8) != a2->StreamState;
      *(_DWORD *)(v9 + 8) = a2->StreamState;
      if ( *a3 )
      {
        v10 = 1;
        if ( a2->StreamState != 1 )
          v10 = -1;
        *((_DWORD *)this + 14) += v10;
      }
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x41,
    (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
    (const char *)0x80028CA1LL);
  return 2147650721LL;
}
