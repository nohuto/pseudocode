/*
 * XREFs of PostIAMShellHookMessageEx
 * Callers:
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     HandleDisplayChangeForInactiveDesktops
 * Callees:
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     _PostMessage
 *     Feature_HSHELL_IAM_Delivery__private_GetVariant
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

char __fastcall PostIAMShellHookMessageEx(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v6; // rax
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  struct tagWND *CompositeAppFrameWindowOrSelf; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  char v15; // si
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax
  unsigned __int8 v20; // [rsp+68h] [rbp+20h]

  v3 = a2;
  if ( a2 == 17 || a2 == 21 )
  {
    v6 = _HMObjectFromHandle(a3);
    *(_DWORD *)(v6 + 384) |= 2u;
  }
  LODWORD(UserSessionState) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 2120LL);
  if ( (UserSessionState & 8) != 0 )
  {
    if ( *(_QWORD *)(a1 + 5432) )
    {
      if ( (_DWORD)v3 != 39
        || (LOBYTE(UserSessionState) = ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)0x400, v8),
            (_BYTE)UserSessionState) )
      {
        CompositeAppFrameWindowOrSelf = 0LL;
        if ( (_DWORD)v3 != 35 )
        {
          CompositeAppFrameWindowOrSelf = (struct tagWND *)_HMObjectFromHandle(a3);
          UserSessionState = _HMPheFromObject((__int64)CompositeAppFrameWindowOrSelf);
          if ( (*(_BYTE *)(UserSessionState + 25) & 1) != 0 )
          {
            return UserSessionState;
          }
          if ( (_DWORD)v3 == 23 || (_DWORD)v3 == 19 )
          {
            UserSessionState = W32GetUserSessionState(v11);
            if ( !*(_QWORD *)(UserSessionState + 20064) )
            {
              return UserSessionState;
            }
            UserSessionState = W32GetUserSessionState(v12);
            if ( *(struct tagWND **)(*(_QWORD *)(UserSessionState + 20064) + 144LL) != CompositeAppFrameWindowOrSelf )
            {
              return UserSessionState;
            }
            *((_DWORD *)CompositeAppFrameWindowOrSelf + 96) |= 2u;
            if ( (_DWORD)v3 == 19 )
            {
              CompositeAppFrameWindowOrSelf = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(CompositeAppFrameWindowOrSelf);
            }
          }
          else if ( (_DWORD)v3 != 39 )
          {
            LODWORD(UserSessionState) = *((_DWORD *)CompositeAppFrameWindowOrSelf + 96);
            if ( (UserSessionState & 2) == 0 )
            {
              return UserSessionState;
            }
          }
        }
        v13 = (unsigned int)Feature_HSHELL_IAM_Delivery__private_featureState;
        if ( (Feature_HSHELL_IAM_Delivery__private_featureState & 0x10) == 0 )
        {
          v20 = Feature_HSHELL_IAM_Delivery__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_HSHELL_IAM_Delivery__private_descriptor,
            Feature_HSHELL_IAM_Delivery__private_featureState | 1,
            3,
            1LL);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v20,
            3,
            (__int64)&Feature_HSHELL_IAM_Delivery__private_descriptor);
        }
        LOBYTE(UserSessionState) = Feature_HSHELL_IAM_Delivery__private_GetVariant(v13, v8, v9);
        v15 = UserSessionState;
        if ( (UserSessionState & 3) == 0 )
        {
          goto LABEL_28;
        }
        if ( (UserSessionState & 2) != 0 )
        {
          if ( CompositeAppFrameWindowOrSelf )
          {
            v16 = *(_QWORD *)CompositeAppFrameWindowOrSelf;
          }
          else
          {
            v16 = 0LL;
          }
          LOBYTE(UserSessionState) = anonymous_namespace_::NotifyShellSimplePayload(v16, 12, v3, 0LL, 0);
        }
        if ( (v15 & 1) != 0 )
        {
LABEL_28:
          UserSessionState = *(_QWORD *)(a1 + 8);
          v17 = *(_QWORD *)(UserSessionState + 184);
          if ( v17 )
          {
            v18 = W32GetUserSessionState(v14);
            LOBYTE(UserSessionState) = PostMessage(v17, *(unsigned int *)(*(_QWORD *)(v18 + 21056) + 928LL), v3);
          }
        }
      }
    }
  }
  return UserSessionState;
}
