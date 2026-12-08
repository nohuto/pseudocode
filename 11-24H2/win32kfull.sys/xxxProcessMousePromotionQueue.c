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
  __int64 v16; // rdx
  __int64 v17; // rcx
  char v18; // di
  unsigned __int8 v19; // si
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // xmm0_8
  struct tagTHREADINFO *v24; // rax
  __int64 v25; // rdx
  int v26; // r15d
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  struct tagTHREADINFO *v30; // rax
  __int64 v31; // rcx
  unsigned int *v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // [rsp+38h] [rbp-29h] BYREF
  int v36; // [rsp+40h] [rbp-21h]
  _QWORD v37[3]; // [rsp+48h] [rbp-19h] BYREF
  __int128 v38; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v39[24]; // [rsp+70h] [rbp+Fh] BYREF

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
      v38 = 0LL;
      if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        LOBYTE(v10) = 1;
        v12 = HMValidateHandleNoSecure(*(_QWORD *)(UserSessionState + 17712), v10);
        if ( v12 )
        {
          v13 = *(_QWORD *)(v12 + 16);
          v9 = &v38;
          v14 = *(_QWORD *)(v13 + 464);
          *(_QWORD *)&v38 = *(_QWORD *)(v14 + 296);
          DWORD2(v38) = *(_DWORD *)(v14 + 304);
          v15 = *(_QWORD *)(v13 + 464);
          v11 = *(int *)(v15 + 12) < 0;
          HIDWORD(v38) = *(int *)(v15 + 12) < 0;
        }
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v11) + 19936) || (v18 = 1, (unsigned __int8)IsInputThread(v17, v16)) )
      {
        v18 = 0;
      }
      while ( 1 )
      {
        v32 = (unsigned int *)DequeueMousePromotionEntry(v4);
        if ( !v32 )
        {
          break;
        }
        v19 = 0;
        if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          v21 = v32[16];
          if ( (v21 & 0x20) != 0 )
          {
            if ( (unsigned __int8)HasCapture() )
            {
              v22 = *((_QWORD *)PtiCurrent(v21, v20) + 58);
              v23 = *(_QWORD *)(v22 + 296);
              LODWORD(v22) = *(_DWORD *)(v22 + 304);
              v35 = v23;
              v36 = v22;
              if ( !(unsigned int)CheckIntegrityAccessToCapture(&v35) )
              {
                v19 = 1;
                v18 = 1;
              }
            }
          }
        }
        v24 = PtiCurrent(v21, v20);
        v37[0] = *((_QWORD *)v24 + 48);
        *((_QWORD *)v24 + 48) = v37;
        v37[2] = SpbApcRundown;
        v37[1] = v32;
        UserSessionSwitchLeaveCrit(v37, v25);
        v26 = v19 | 0x100;
        if ( !v18 )
        {
          v26 = v19;
        }
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize((__int64)(v32 + 11), (__int64)v39);
          v27 = 0LL;
        }
        else
        {
          v27 = (__int64)v9;
          if ( v19 )
          {
            v27 = 0LL;
          }
        }
        xxxSendMousePromotion((__int64)v32, v26, v27);
        EnterCrit(1LL, 0LL);
        v30 = PtiCurrent(v29, v28);
        *((_QWORD *)v30 + 48) = v37[0];
        Win32FreePool(v32);
      }
      if ( v18 )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v31) + 19936) )
        {
          if ( (unsigned __int8)IsInputThread(v33, v34) )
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
      *(_QWORD *)(W32GetUserSessionState(v33) + 17720) = 0LL;
    }
  }
}
