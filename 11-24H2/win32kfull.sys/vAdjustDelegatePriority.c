/*
 * XREFs of ?vAdjustDelegatePriority@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PostHidNotification@@YAHPEAUtagPROCESS_HID_REQUEST@@PEAUDEVICEINFO@@I_K@Z
 *     AdjustPwndPtiPqForDelegation
 * Callees:
 *     <none>
 */

void __fastcall vAdjustDelegatePriority(struct tagTHREADINFO *a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx

  v1 = *((_QWORD *)a1 + 172);
  if ( (v1 & 0x2000) != 0 && (v1 & 0x4000) == 0 )
  {
    v3 = *(_QWORD *)(W32GetUserGdiSessionState() + 40);
    if ( PsGetCurrentProcess(v5, v4, v6, v7) == v3
      || (unsigned __int8)IsInputThread()
      || a1 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v8) + 20000) )
    {
      if ( (unsigned __int8)SetThreadBasePriority(*(_QWORD *)a1, 13LL) )
      {
        *((_QWORD *)a1 + 172) |= 0x4000uLL;
      }
    }
  }
}
