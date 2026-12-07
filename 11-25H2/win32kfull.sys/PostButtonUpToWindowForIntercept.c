/*
 * XREFs of ?PostButtonUpToWindowForIntercept@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?DelegateMoveSizeToShell@@YA_NPEAUtagWND@@I@Z
 * Callees:
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     __security_check_cookie
 *     AdjustPwndPtiPqForDelegation
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     PostInputMessage
 */

void __fastcall PostButtonUpToWindowForIntercept(struct tagWND *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  struct tagQ *v4; // rcx
  __int64 v5; // [rsp+48h] [rbp-61h]
  int v6; // [rsp+80h] [rbp-29h] BYREF
  int v7; // [rsp+84h] [rbp-25h] BYREF
  __int64 v8; // [rsp+88h] [rbp-21h] BYREF
  __int64 v9; // [rsp+90h] [rbp-19h] BYREF
  InputTransform *v10; // [rsp+98h] [rbp-11h] BYREF
  __int64 v11; // [rsp+A0h] [rbp-9h] BYREF
  _QWORD v12[4]; // [rsp+A8h] [rbp-1h] BYREF
  _BYTE v13[24]; // [rsp+C8h] [rbp+1Fh] BYREF

  v1 = *((_QWORD *)a1 + 2);
  v10 = a1;
  v9 = v1;
  v8 = 0LL;
  SetSystemInputSource((__int64)&v8);
  v3 = *(unsigned __int16 *)(v1 + 804) | (*(unsigned __int16 *)(v1 + 808) << 16);
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((__int64)v13);
    v12[3] = -1LL;
    v4 = *(struct tagQ **)(v1 + 472);
    v12[1] = &v8;
    v12[0] = a1;
    v12[2] = 0LL;
    PostInputMessageWithSourceIdentity(
      v4,
      0x202u,
      0LL,
      v3,
      0,
      0LL,
      0LL,
      0,
      (__int64)v13,
      v5,
      (struct PostInputOptions *)v12);
  }
  else
  {
    v11 = *(_QWORD *)(v1 + 472);
    v7 = 0;
    v6 = 0;
    if ( (unsigned int)AdjustPwndPtiPqForDelegation(&v11, (__int64 *)&v10, &v9, 0x202u, &v8, &v7, &v6) )
    {
      PostInputMessage(
        *(struct tagQ **)(v9 + 472),
        v10,
        0x202u,
        0LL,
        v3,
        0,
        0LL,
        0LL,
        0,
        (ULONG *)&v8,
        0LL,
        0LL,
        v7,
        v6,
        v9,
        -1LL);
    }
  }
}
