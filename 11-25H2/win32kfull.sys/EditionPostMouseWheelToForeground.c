/*
 * XREFs of EditionPostMouseWheelToForeground
 * Callers:
 *     <none>
 * Callees:
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     AdjustPwndPtiPqForDelegation
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     PostInputMessage
 */

char __fastcall EditionPostMouseWheelToForeground(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int64 a5,
        LARGE_INTEGER a6,
        char a7,
        ULONG *a8,
        __int64 *a9)
{
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 UserSessionState; // rax
  int v18; // eax
  __int64 v20; // [rsp+50h] [rbp-59h]
  int v21; // [rsp+88h] [rbp-21h] BYREF
  int v22; // [rsp+8Ch] [rbp-1Dh] BYREF
  __int64 v23; // [rsp+90h] [rbp-19h] BYREF
  struct tagQ *v24; // [rsp+98h] [rbp-11h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-9h] BYREF
  _QWORD v26[2]; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+Fh]
  __int64 v28; // [rsp+C0h] [rbp+17h]

  v15 = 0LL;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    v26[1] = a8;
    v26[0] = 0LL;
    if ( *a9 )
    {
      v27 = *(_QWORD *)(*a9 + 8);
    }
    else
    {
      v27 = 0LL;
    }
    v16 = a9[4];
    v28 = a9[3];
    UserSessionState = W32GetUserSessionState(v14, a9);
    LOBYTE(v18) = PostInputMessageWithSourceIdentity(
                    *(struct tagQ **)(UserSessionState + 20064),
                    a1,
                    a2,
                    a3,
                    a4,
                    a5,
                    a6,
                    a7,
                    v16,
                    v20,
                    (struct PostInputOptions *)v26);
  }
  else
  {
    v25 = 0LL;
    v23 = 0LL;
    v24 = *(struct tagQ **)(W32GetUserSessionState(v14, v13) + 20064);
    v22 = 0;
    v21 = 0;
    v18 = AdjustPwndPtiPqForDelegation((__int64 *)&v24, &v25, &v23, a1, a8, &v22, &v21);
    if ( v18 )
    {
      if ( *a9 )
      {
        v15 = *(_QWORD *)(*a9 + 8);
      }
      LOBYTE(v18) = PostInputMessage(
                      v24,
                      0LL,
                      a1,
                      a2,
                      a3,
                      a4,
                      a5,
                      a6.QuadPart,
                      a7,
                      a8,
                      v15,
                      a9[1],
                      v22,
                      v21,
                      v23,
                      a9[3]);
    }
  }
  return v18;
}
