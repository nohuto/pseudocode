/*
 * XREFs of EditionPostMouseMoveToQ
 * Callers:
 *     <none>
 * Callees:
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     AdjustPwndPtiPqForDelegation
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     PostInputMessage
 */

__int64 __fastcall EditionPostMouseMoveToQ(
        struct tagQ *a1,
        __int64 a2,
        int a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7)
{
  __int64 result; // rax
  ULONG *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // [rsp+50h] [rbp-49h]
  int v15; // [rsp+88h] [rbp-11h] BYREF
  int v16; // [rsp+8Ch] [rbp-Dh] BYREF
  __int64 v17; // [rsp+90h] [rbp-9h] BYREF
  InputTransform *v18; // [rsp+98h] [rbp-1h] BYREF
  _QWORD v19[2]; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+17h]
  __int64 v21; // [rsp+B8h] [rbp+1Fh]
  struct tagQ *v22; // [rsp+E8h] [rbp+4Fh] BYREF

  v22 = a1;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    v19[0] = 0LL;
    v19[1] = a6;
    if ( *a7 )
    {
      v20 = *(_QWORD *)(*a7 + 8);
    }
    else
    {
      v20 = 0LL;
    }
    v21 = a7[3];
    return (unsigned __int8)PostInputMessageWithSourceIdentity(
                              a1,
                              0x200u,
                              0LL,
                              a2,
                              a3,
                              a4,
                              (LARGE_INTEGER)a5,
                              0,
                              a7[4],
                              v14,
                              (struct PostInputOptions *)v19);
  }
  else
  {
    v12 = (ULONG *)a6;
    v18 = 0LL;
    v17 = 0LL;
    v16 = 0;
    v15 = 0;
    result = AdjustPwndPtiPqForDelegation((__int64 *)&v22, (__int64 *)&v18, &v17, 0x200u, (_DWORD *)a6, &v16, &v15);
    if ( (_DWORD)result )
    {
      if ( *a7 )
      {
        v13 = *(_QWORD *)(*a7 + 8);
      }
      else
      {
        v13 = 0LL;
      }
      return PostInputMessage(v22, v18, 0x200u, 0LL, a2, a3, a4, a5, 0, v12, v13, a7[1], v16, v15, v17, a7[3]);
    }
  }
  return result;
}
