/*
 * XREFs of _FreeGestureInfo
 * Callers:
 *     ?CleanInputMessage@@YAXIPEAUtagQMSG@@@Z
 *     fnHkINLPMSG
 *     NtUserGetGestureExtArgs
 *     NtUserGetGestureInfo
 *     NtUserInjectGesture
 *     SendGestureMessage
 *     UnlinkSendListSms
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ??$vInitAndLock@$$V@?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAAXXZ
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     __security_check_cookie
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall FreeGestureInfo(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rbx
  _BYTE v8[48]; // [rsp+20h] [rbp-48h] BYREF
  char v9; // [rsp+50h] [rbp-18h]

  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)v8);
  v9 = 0;
  if ( IS_USERCRIT_OWNED_SHAREDONLY(v3, v2) )
  {
    v9 = 1;
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)v8);
  }
  LOBYTE(v4) = 21;
  v5 = HMValidateHandleNoSecure(a1, v4);
  v6 = v5;
  if ( v5 && *(_BYTE *)(_HMPheFromObject(v5) + 24) == 21 )
  {
    HMDestroyObject(v6);
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v8);
    return 1LL;
  }
  else
  {
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v8);
    return 0LL;
  }
}
