/*
 * XREFs of EditionPostInputMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     AdjustPwndPtiPqForDelegation
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     PostInputMessage
 */

__int64 __fastcall EditionPostInputMessage(
        __int64 a1,
        InputTransform *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        unsigned __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        _QWORD *a11)
{
  _QWORD *v11; // r15
  __int64 v16; // rdi
  __int64 *v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rax
  struct tagQ *v20; // r12
  ULONG *v22; // r14
  __int64 v23; // [rsp+48h] [rbp-61h]
  __int64 v24; // [rsp+80h] [rbp-29h] BYREF
  struct tagQ *v25; // [rsp+88h] [rbp-21h] BYREF
  _QWORD v26[2]; // [rsp+90h] [rbp-19h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-9h]
  __int64 v28; // [rsp+A8h] [rbp-1h]
  int v29; // [rsp+F0h] [rbp+47h] BYREF
  InputTransform *v30; // [rsp+F8h] [rbp+4Fh] BYREF

  v11 = a11;
  v16 = *a11;
  a11 = (_QWORD *)a11[4];
  Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
  v17 = *(__int64 **)(a1 + 80);
  v18 = 0LL;
  if ( *(char *)(v17[5] + 19) < 0 )
  {
    return 0LL;
  }
  v19 = v17[2];
  v24 = v19;
  if ( a3 - 581 <= 0x12 )
  {
    a2 = (InputTransform *)v17;
  }
  v30 = a2;
  v20 = *(struct tagQ **)(v19 + 472);
  v25 = v20;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() && a3 - 512 <= 0xE )
  {
    v26[1] = a10;
    v26[0] = a2;
    if ( v16 )
    {
      v27 = *(_QWORD *)(v16 + 8);
    }
    else
    {
      v27 = 0LL;
    }
    v28 = v11[3];
    return (unsigned __int8)PostInputMessageWithSourceIdentity(
                              v20,
                              a3,
                              a4,
                              a5,
                              a6,
                              a7,
                              (LARGE_INTEGER)a8,
                              a9,
                              (__int64)a11,
                              v23,
                              (struct PostInputOptions *)v26);
  }
  v22 = (ULONG *)a10;
  v29 = 0;
  LODWORD(a11) = 0;
  if ( !(unsigned int)AdjustPwndPtiPqForDelegation(
                        (__int64 *)&v25,
                        (__int64 *)&v30,
                        &v24,
                        a3,
                        (_DWORD *)a10,
                        &v29,
                        &a11) )
  {
    return 0LL;
  }
  if ( v16 )
  {
    v18 = *(_QWORD *)(v16 + 8);
  }
  return PostInputMessage(v25, v30, a3, a4, a5, a6, a7, a8, a9, v22, v18, v11[1], v29, (int)a11, v24, v11[3]);
}
