/*
 * XREFs of ?PerformInputActions@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 * Callers:
 *     ?QueueAndGenerateInput@InteractiveControlDevice@@QEAAJPEAXK@Z
 * Callees:
 *     ?CreateDeadzone@InteractiveControlDevice@@QEAAJXZ
 *     ?DestroyDeadzone@InteractiveControlDevice@@QEAAJXZ
 *     ?DetectPressAndHoldGesture@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SendHapticFeedbackOutput@InteractiveControlDevice@@QEAAJAEBU_SIMPLEHAPTICCTRL_FEEDBACK_DATA@@@Z
 *     GetUserHandedness
 */

void __fastcall InteractiveControlDevice::PerformInputActions(
        InteractiveControlDevice *this,
        struct InteractiveControlInput *a2,
        unsigned int a3)
{
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-30h]
  __int64 v14; // [rsp+28h] [rbp-28h]
  _WORD v15[2]; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+34h] [rbp-1Ch]
  __int64 v17; // [rsp+38h] [rbp-18h]
  _WORD v18[2]; // [rsp+40h] [rbp-10h] BYREF
  int v19; // [rsp+44h] [rbp-Ch]
  __int64 v20; // [rsp+48h] [rbp-8h]

  if ( (a3 & 0x240) != 0 )
  {
    UserSessionState = W32GetUserSessionState(this, a2);
    LODWORD(v14) = 2;
    LODWORD(v13) = 0;
    CInputGlobals::UpdateInputGlobals(
      *(_QWORD *)(UserSessionState + 3056),
      (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
      4LL,
      0LL,
      v13,
      v14);
  }
  InteractiveControlDevice::DetectPressAndHoldGesture(this, a2, a3);
  if ( (a3 & 0x40) != 0 )
  {
    v15[0] = *((_WORD *)this + 196);
    v15[1] = 0;
    v16 = 0;
    v17 = 1LL;
    InteractiveControlDevice::SendHapticFeedbackOutput(this, (const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *)v15);
  }
  if ( (a3 & 0x80u) != 0
    && !*((_DWORD *)this + 15)
    && *((_DWORD *)InteractiveControlManager::Instance(v8, v7) + 21)
    && !*((_DWORD *)this + 16) )
  {
    v18[0] = *((_WORD *)this + 197);
    v18[1] = 0;
    v19 = 0;
    v20 = 1LL;
    InteractiveControlDevice::SendHapticFeedbackOutput(this, (const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *)v18);
  }
  if ( *((_QWORD *)this + 43) != -1LL )
  {
    if ( (unsigned int)GetUserHandedness() != *((_DWORD *)this + 84) )
    {
      InteractiveControlDevice::DestroyDeadzone(this);
      InteractiveControlDevice::CreateDeadzone(this);
    }
    if ( (a3 & 0x400) != 0 || (a3 & 0x1000) != 0 )
    {
      v9 = (_QWORD *)((char *)this + 240);
      v10 = *((_QWORD *)this + 30);
      if ( v10 )
      {
        v11 = *((_QWORD *)this + 43);
        if ( v11 != -1 )
        {
          RIMUpdatePointerDeviceDeadzoneOrigin(v10 + 72, v11, *((_QWORD *)a2 + 8));
        }
      }
      if ( (a3 & 0x400) != 0 )
      {
LABEL_21:
        if ( *v9 )
        {
          v12 = *((_QWORD *)this + 43);
          if ( v12 != -1 )
          {
            RIMActivatePointerDeviceDeadzone(*v9 + 72LL, v12, (*((_DWORD *)a2 + 18) >> 1) & 1);
          }
        }
        return;
      }
    }
    else
    {
      v9 = (_QWORD *)((char *)this + 240);
    }
    if ( (a3 & 0x800) == 0 )
    {
      return;
    }
    goto LABEL_21;
  }
}
