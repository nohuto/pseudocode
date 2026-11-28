/*
 * XREFs of ?_OnCameraStateChangeWithLock@PrivacyFlyoutHelper@@AEAAXPEBXK@Z @ 0x1800BC0A8
 * Callers:
 *     _lambda_ebbe4d4d341d16e85dbc6e8cdca0a164_::operator() @ 0x1800BC038 (_lambda_ebbe4d4d341d16e85dbc6e8cdca0a164_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetAppIdAndVisibility@PrivacyFlyoutHelper@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z @ 0x18035E1F0 (-_GetAppIdAndVisibility@PrivacyFlyoutHelper@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersi.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x18035E380 (-_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ.c)
 *     ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x18035E3F0 (-_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEB.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall PrivacyFlyoutHelper::_OnCameraStateChangeWithLock(PrivacyFlyoutHelper *this, char *a2, unsigned int a3)
{
  unsigned int v3; // r14d
  char v5; // r15
  bool v6; // si
  char v7; // di
  unsigned __int64 v8; // r13
  int v9; // esi
  int v10; // r12d
  int *v11; // r12
  int v12; // r14d
  struct IImmersiveApplicationArrayService *v13; // rdx
  int AppIdAndVisibility; // eax
  int updated; // eax
  int v16; // eax
  int v17; // edx
  int v18; // [rsp+30h] [rbp-28h]
  unsigned __int16 *v19; // [rsp+38h] [rbp-20h] BYREF
  __int64 v20; // [rsp+40h] [rbp-18h]
  __int64 v21; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  int v23; // [rsp+A0h] [rbp+48h] BYREF
  int v24; // [rsp+A8h] [rbp+50h] BYREF
  unsigned int v25; // [rsp+B0h] [rbp+58h]
  int v26; // [rsp+B8h] [rbp+60h]

  v25 = a3;
  v3 = a3;
  v5 = 0;
  v6 = 0;
  v7 = 1;
  if ( !a2 || a3 < 0x10 )
    goto LABEL_42;
  v8 = (unsigned __int64)a3 >> 4;
  v9 = 0;
  v10 = 0;
  *((_BYTE *)this + 100) = 0;
  if ( !v8 )
    goto LABEL_34;
  v11 = (int *)(a2 + 8);
  v12 = 0;
  do
  {
    v18 = *v11;
    if ( v5 || *v11 == 1 )
      v5 = 1;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v24 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    AppIdAndVisibility = PrivacyFlyoutHelper::_GetAppIdAndVisibility(
                           (const struct _WNF_KSCAMERA_STREAMSTATE_INFO *)(v11 - 2),
                           v13,
                           &v19,
                           (enum PrivacyFlyoutHelper::_AppUsingCameraVisibility *)&v24);
    v26 = AppIdAndVisibility;
    if ( AppIdAndVisibility < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE9,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)AppIdAndVisibility);
      goto LABEL_22;
    }
    LOBYTE(v23) = 0;
    updated = PrivacyFlyoutHelper::_UpdateAppCameraUsageWithLock(
                this,
                (const struct _WNF_KSCAMERA_STREAMSTATE_INFO *)(v11 - 2),
                v19,
                (bool *)&v23);
    v26 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEF,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)updated);
LABEL_16:
      if ( v24 != 1 && *v11 != 1 )
        ++v12;
      goto LABEL_19;
    }
    if ( !(_BYTE)v23 )
      goto LABEL_16;
    if ( v24 != 1 )
    {
      if ( *v11 == 1 )
        ++v9;
      goto LABEL_16;
    }
LABEL_19:
    if ( v18 == 1 && v24 == 2 )
      *((_BYTE *)this + 100) = 1;
LABEL_22:
    v16 = v9 + 1;
    if ( v26 >= 0 )
      v16 = v9;
    v9 = v16;
    v11 += 4;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    --v8;
  }
  while ( v8 );
  v23 = v12;
  v3 = v25;
  if ( v5 )
  {
    if ( !*((_DWORD *)this + 36) )
      (*(void (__fastcall **)(_QWORD, PrivacyFlyoutHelper *))(**((_QWORD **)this + 19) + 24LL))(
        *((_QWORD *)this + 19),
        this);
    v10 = v23;
    goto LABEL_29;
  }
  v10 = v23;
LABEL_34:
  if ( *((_DWORD *)this + 36) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 32LL))(*((_QWORD *)this + 19));
    *((_DWORD *)this + 36) = 0;
  }
LABEL_29:
  v6 = v9 || v10 == v3 >> 4 && *((_BYTE *)this + 97);
  v17 = *((_DWORD *)this + 42);
  if ( *((_BYTE *)this + 100) )
  {
    if ( !v17 )
      (*(void (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 22) + 32LL))(
        *((_QWORD *)this + 22),
        1LL,
        ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
        (char *)this + 168);
  }
  else if ( v17 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 22) + 40LL))(*((_QWORD *)this + 22));
    *((_DWORD *)this + 42) = 0;
  }
LABEL_42:
  *((_BYTE *)this + 97) = v5;
  if ( v6 )
  {
    if ( !*((_BYTE *)this + 98) || v5 )
      v7 = 0;
    *((_BYTE *)this + 99) = v7;
    PrivacyFlyoutHelper::_TryTriggerPrivacyUINotificationWithLock(this);
  }
}
