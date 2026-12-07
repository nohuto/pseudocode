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

void __fastcall xxxProcessMousePromotionQueue(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 UserSessionState; // rdi
  struct tagMOUSE_PROMOTION_QUEUE *v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagTHREADINFO *v8; // rax
  __int128 *v9; // r12
  __int64 v10; // rdx
  _BOOL8 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  char v16; // di
  unsigned __int8 v17; // si
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // xmm0_8
  struct tagTHREADINFO *v22; // rax
  int v23; // r15d
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  struct tagTHREADINFO *v27; // rax
  __int64 v28; // rcx
  unsigned int *v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // [rsp+38h] [rbp-29h] BYREF
  int v32; // [rsp+40h] [rbp-21h]
  _QWORD v33[3]; // [rsp+48h] [rbp-19h] BYREF
  __int128 v34; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v35[24]; // [rsp+70h] [rbp+Fh] BYREF

  if ( !*(_QWORD *)(W32GetUserSessionState(a1) + 17720) )
  {
    UserSessionState = W32GetUserSessionState(v1);
    v4 = (struct tagMOUSE_PROMOTION_QUEUE *)(UserSessionState + 17568);
    if ( *(_QWORD *)(UserSessionState + 17568) )
    {
      v5 = W32GetUserSessionState(v2);
      v8 = PtiCurrent(v7, v6);
      *(_DWORD *)(v5 + 17728) &= ~1u;
      *(_QWORD *)(v5 + 17720) = v8;
      v9 = 0LL;
      v34 = 0LL;
      if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        LOBYTE(v10) = 1;
        v12 = HMValidateHandleNoSecure(*(_QWORD *)(UserSessionState + 17712), v10);
        if ( v12 )
        {
          v13 = *(_QWORD *)(v12 + 16);
          v9 = &v34;
          v14 = *(_QWORD *)(v13 + 464);
          *(_QWORD *)&v34 = *(_QWORD *)(v14 + 296);
          DWORD2(v34) = *(_DWORD *)(v14 + 304);
          v15 = *(_QWORD *)(v13 + 464);
          v11 = *(int *)(v15 + 12) < 0;
          HIDWORD(v34) = *(int *)(v15 + 12) < 0;
        }
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v11) + 19936) || (v16 = 1, (unsigned __int8)IsInputThread()) )
      {
        v16 = 0;
      }
      while ( 1 )
      {
        v29 = (unsigned int *)DequeueMousePromotionEntry(v4);
        if ( !v29 )
        {
          break;
        }
        v17 = 0;
        if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          v19 = v29[16];
          if ( (v19 & 0x20) != 0 )
          {
            if ( (unsigned __int8)HasCapture() )
            {
              v20 = *((_QWORD *)PtiCurrent(v19, v18) + 58);
              v21 = *(_QWORD *)(v20 + 296);
              LODWORD(v20) = *(_DWORD *)(v20 + 304);
              v31 = v21;
              v32 = v20;
              if ( !(unsigned int)CheckIntegrityAccessToCapture(&v31) )
              {
                v17 = 1;
                v16 = 1;
              }
            }
          }
        }
        v22 = PtiCurrent(v19, v18);
        v33[0] = *((_QWORD *)v22 + 48);
        *((_QWORD *)v22 + 48) = v33;
        v33[2] = SpbApcRundown;
        v33[1] = v29;
        UserSessionSwitchLeaveCrit();
        v23 = v17 | 0x100;
        if ( !v16 )
        {
          v23 = v17;
        }
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize((__int64)(v29 + 11), (__int64)v35);
          v24 = 0LL;
        }
        else
        {
          v24 = (__int64)v9;
          if ( v17 )
          {
            v24 = 0LL;
          }
        }
        xxxSendMousePromotion((__int64)v29, v23, v24);
        EnterCrit(1LL, 0LL);
        v27 = PtiCurrent(v26, v25);
        *((_QWORD *)v27 + 48) = v33[0];
        Win32FreePool(v29);
      }
      if ( v16 )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v28) + 19936) )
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
      *(_QWORD *)(W32GetUserSessionState(v30) + 17720) = 0LL;
    }
  }
}
