/*
 * XREFs of ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18000F870
 * Callers:
 *     CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___ @ 0x18000FAC0 (CEventSource_IImmersiveWindowMessageNotificationInternal_--s_CallSinksAdaptor__lambda_9411c54119.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18000FC60 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x18000DBA0 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 *     ?IsSessionConnected@@YA_NXZ @ 0x1800B1D70 (-IsSessionConnected@@YA_NXZ.c)
 *     ??$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z @ 0x180366A74 (--$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::OnMessage(
        CImmersiveSessionIdleDetector *this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rax
  char v7; // di
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  int v13; // eax
  CImmersiveSessionIdleDetector *v14; // rcx

  if ( a2 != 536 )
  {
    if ( a2 != 689 )
      return 0LL;
    v7 = 0;
    v8 = a3 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            v12 = v11 - 3;
            if ( v12 )
            {
              if ( v12 != 1 )
                return 0LL;
              *((_BYTE *)this + 18) = 0;
            }
            else
            {
              *((_BYTE *)this + 18) = 1;
            }
            goto LABEL_18;
          }
          *((_DWORD *)this + 6) &= ~2u;
        }
        else
        {
          *((_DWORD *)this + 6) |= 2u;
        }
      }
      else
      {
        *((_DWORD *)this + 6) &= ~1u;
      }
    }
    else
    {
      *((_DWORD *)this + 6) |= 1u;
    }
    v7 = 1;
LABEL_18:
    v13 = *((_DWORD *)this + 6);
    if ( (v13 & 3) != 0 )
    {
      v13 &= ~4u;
      *((_DWORD *)this + 6) = v13;
    }
    if ( (v13 & 3) == 3 )
      WindowMessageServiceTelemetry::OutOfOrderSessionNotificationsDetected<bool &>((char *)this + 21);
    if ( v7 )
      *((_BYTE *)this + 19) = !IsSessionConnected();
    v14 = (CImmersiveSessionIdleDetector *)((char *)this - 96);
    goto LABEL_27;
  }
  if ( a3 == 4 )
  {
    *((_BYTE *)this + 17) = 1;
    goto LABEL_26;
  }
  if ( a3 == 18 )
  {
    *((_BYTE *)this + 17) = 0;
LABEL_26:
    v14 = (CImmersiveSessionIdleDetector *)((char *)this - 96);
LABEL_27:
    CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(v14);
    return 0LL;
  }
  if ( a3 == 32787 && a4 )
  {
    v5 = *(_QWORD *)a4 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
      v5 = *(_QWORD *)(a4 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
    if ( !v5 )
    {
      *((_BYTE *)this + 20) = *(_DWORD *)(a4 + 20) == 0;
      goto LABEL_26;
    }
  }
  return 0LL;
}
