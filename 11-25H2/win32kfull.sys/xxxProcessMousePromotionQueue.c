/*
 * XREFs of ?xxxProcessMousePromotionQueue@@YAXXZ
 * Callers:
 *     ?xxxCleanupThreadPointerData@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxCompletePendingPromotion@PointerPromotion@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 *     ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 * Callees:
 *     ?DequeueMousePromotionEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@AEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSendMousePromotion@@YAXAEBUtagMOUSE_PROMOTION_ENTRY@@W4MouseInputDataProcessingOptions@@PEBUtagUIPI_INFO_INT@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxWaitForDITMouseInjectionFlush
 */

void __fastcall xxxProcessMousePromotionQueue(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rdi
  struct tagMOUSE_PROMOTION_QUEUE *v7; // r14
  __int64 v8; // rbx
  struct tagTHREADINFO *v9; // rax
  __int128 *v10; // r12
  __int64 v11; // rdx
  _BOOL8 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  char v17; // di
  unsigned __int8 v18; // si
  __int64 v19; // rax
  __int64 v20; // xmm0_8
  struct tagTHREADINFO *v21; // rax
  int v22; // r15d
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // [rsp+38h] [rbp-29h] BYREF
  int v30; // [rsp+40h] [rbp-21h]
  _QWORD v31[3]; // [rsp+48h] [rbp-19h] BYREF
  __int128 v32; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v33[24]; // [rsp+70h] [rbp+Fh] BYREF

  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 17720) )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    v7 = (struct tagMOUSE_PROMOTION_QUEUE *)(UserSessionState + 17568);
    if ( *(_QWORD *)(UserSessionState + 17568) )
    {
      v8 = W32GetUserSessionState(v5, v4);
      v9 = PtiCurrent();
      *(_DWORD *)(v8 + 17728) &= ~1u;
      *(_QWORD *)(v8 + 17720) = v9;
      v10 = 0LL;
      v32 = 0LL;
      if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        v13 = HMValidateHandleNoSecure(*(_QWORD *)(UserSessionState + 17712), 1);
        if ( v13 )
        {
          v14 = *(_QWORD *)(v13 + 16);
          v10 = &v32;
          v15 = *(_QWORD *)(v14 + 464);
          *(_QWORD *)&v32 = *(_QWORD *)(v15 + 296);
          DWORD2(v32) = *(_DWORD *)(v15 + 304);
          v16 = *(_QWORD *)(v14 + 464);
          v12 = *(int *)(v16 + 12) < 0;
          HIDWORD(v32) = *(int *)(v16 + 12) < 0;
        }
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v12, v11) + 19936) || (v17 = 1, (unsigned __int8)IsInputThread()) )
      {
        v17 = 0;
      }
      while ( 1 )
      {
        v26 = DequeueMousePromotionEntry(v7);
        if ( !v26 )
        {
          break;
        }
        v18 = 0;
        if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
          && (*((_DWORD *)v26 + 16) & 0x20) != 0 )
        {
          if ( (unsigned __int8)HasCapture() )
          {
            v19 = *((_QWORD *)PtiCurrent() + 58);
            v20 = *(_QWORD *)(v19 + 296);
            LODWORD(v19) = *(_DWORD *)(v19 + 304);
            v29 = v20;
            v30 = v19;
            if ( !(unsigned int)CheckIntegrityAccessToCapture(&v29) )
            {
              v18 = 1;
              v17 = 1;
            }
          }
        }
        v21 = PtiCurrent();
        v31[0] = *((_QWORD *)v21 + 48);
        *((_QWORD *)v21 + 48) = v31;
        v31[2] = SpbApcRundown;
        v31[1] = v26;
        UserSessionSwitchLeaveCrit();
        v22 = v18 | 0x100;
        if ( !v17 )
        {
          v22 = v18;
        }
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize((__int64)v26 + 44, (__int64)v33);
          v23 = 0LL;
        }
        else
        {
          v23 = (__int64)v10;
          if ( v18 )
          {
            v23 = 0LL;
          }
        }
        xxxSendMousePromotion((__int64)v26, v22, v23);
        EnterCrit(1LL, 0LL);
        *((_QWORD *)PtiCurrent() + 48) = v31[0];
        Win32FreePool(v26);
      }
      if ( v17 )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v25, v24) + 19936) )
        {
          if ( (unsigned __int8)IsInputThread() )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1756);
          }
          xxxWaitForDITMouseInjectionFlush();
        }
      }
      else
      {
        xxxProcessMouseEvent();
      }
      *(_QWORD *)(W32GetUserSessionState(v28, v27) + 17720) = 0LL;
    }
  }
}
