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
  __int64 v7; // rcx
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-30h]
  __int64 v13; // [rsp+28h] [rbp-28h]
  _WORD v14[2]; // [rsp+30h] [rbp-20h] BYREF
  int v15; // [rsp+34h] [rbp-1Ch]
  __int64 v16; // [rsp+38h] [rbp-18h]
  _WORD v17[2]; // [rsp+40h] [rbp-10h] BYREF
  int v18; // [rsp+44h] [rbp-Ch]
  __int64 v19; // [rsp+48h] [rbp-8h]

  if ( (a3 & 0x240) != 0 )
  {
    UserSessionState = W32GetUserSessionState(this);
    LODWORD(v13) = 2;
    LODWORD(v12) = 0;
    CInputGlobals::UpdateInputGlobals(
      *(_QWORD *)(UserSessionState + 3056),
      (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
      4LL,
      0LL,
      v12,
      v13);
  }
  InteractiveControlDevice::DetectPressAndHoldGesture(this, a2, a3);
  if ( (a3 & 0x40) != 0 )
  {
    v14[0] = *((_WORD *)this + 196);
    v14[1] = 0;
    v15 = 0;
    v16 = 1LL;
    InteractiveControlDevice::SendHapticFeedbackOutput(this, (const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *)v14);
  }
  if ( (a3 & 0x80u) != 0
    && !*((_DWORD *)this + 15)
    && *((_DWORD *)InteractiveControlManager::Instance(v7) + 21)
    && !*((_DWORD *)this + 16) )
  {
    v17[0] = *((_WORD *)this + 197);
    v17[1] = 0;
    v18 = 0;
    v19 = 1LL;
    InteractiveControlDevice::SendHapticFeedbackOutput(this, (const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *)v17);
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
      v8 = (_QWORD *)((char *)this + 240);
      v9 = *((_QWORD *)this + 30);
      if ( v9 )
      {
        v10 = *((_QWORD *)this + 43);
        if ( v10 != -1 )
        {
          RIMUpdatePointerDeviceDeadzoneOrigin(v9 + 72, v10, *((_QWORD *)a2 + 8));
        }
      }
      if ( (a3 & 0x400) != 0 )
      {
LABEL_21:
        if ( *v8 )
        {
          v11 = *((_QWORD *)this + 43);
          if ( v11 != -1 )
          {
            RIMActivatePointerDeviceDeadzone(*v8 + 72LL, v11, (*((_DWORD *)a2 + 18) >> 1) & 1);
          }
        }
        return;
      }
    }
    else
    {
      v8 = (_QWORD *)((char *)this + 240);
    }
    if ( (a3 & 0x800) == 0 )
    {
      return;
    }
    goto LABEL_21;
  }
}
