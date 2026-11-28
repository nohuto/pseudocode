/*
 * XREFs of ?_GetAppIdAndVisibility@PrivacyFlyoutHelper@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z @ 0x18035E1F0
 * Callers:
 *     ?_OnCameraStateChangeWithLock@PrivacyFlyoutHelper@@AEAAXPEBXK@Z @ 0x1800BC0A8 (-_OnCameraStateChangeWithLock@PrivacyFlyoutHelper@@AEAAXPEBXK@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF40 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF40.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x180389110 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PrivacyFlyoutHelper::_GetAppIdAndVisibility(
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a1,
        struct IImmersiveApplicationArrayService *a2,
        unsigned __int16 **a3,
        enum PrivacyFlyoutHelper::_AppUsingCameraVisibility *a4)
{
  unsigned __int16 **v6; // r8
  int AppIdFromProcessId; // eax
  int v8; // edi
  int v9; // eax
  unsigned int v10; // ebx
  unsigned __int16 *v11; // rax
  unsigned __int16 *v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  *(_DWORD *)a4 = 2;
  *a3 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  AppIdFromProcessId = CallerIdentity::GetAppIdFromProcessId(a1->ProcessId, &v13, v6);
  v8 = AppIdFromProcessId;
  if ( AppIdFromProcessId >= 0 )
    goto LABEL_5;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x265,
    (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
    (const char *)(unsigned int)AppIdFromProcessId);
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)&v13,
         L"%lu",
         a1->ProcessId);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = v13;
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    *a3 = v11;
LABEL_5:
    v10 = v8;
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x269,
    (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
    (const char *)(unsigned int)v9);
LABEL_6:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return v10;
}
