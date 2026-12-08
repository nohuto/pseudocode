/*
 * XREFs of ?MakeThreadPointerHookData@@YAHPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 * Callers:
 *     xxxPointerCallHook
 * Callees:
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     HMValidateHandleNoSecure
 *     memset_0
 */

struct tagTHREADPOINTERDATA *__fastcall MakeThreadPointerHookData(struct _LIST_ENTRY *a1, unsigned __int16 a2)
{
  struct tagTHREADPOINTERDATA *result; // rax
  __int64 v5; // rcx
  struct tagTHREADPOINTERDATA *v6; // rbx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r15
  __int64 v10; // rdi
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // [rsp+30h] [rbp-D8h]
  _OWORD v15[5]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+98h] [rbp-70h]
  __int128 v17; // [rsp+A8h] [rbp-60h]
  _OWORD v18[7]; // [rsp+B8h] [rbp-50h] BYREF

  result = FindThreadPointerData(a1, a2);
  v6 = result;
  if ( result )
  {
    UserSessionState = W32GetUserSessionState(v5);
    LOBYTE(v8) = 1;
    v9 = *(_QWORD *)(UserSessionState + 3256);
    v10 = HMValidateHandleNoSecure(*((_QWORD *)v6 + 5), v8);
    memset_0(v15, 0, 0x70uLL);
    if ( v10 )
    {
      LODWORD(v15[0]) = 4;
      *(_QWORD *)&v16 = v10;
      HIDWORD(v16) = 2;
    }
    v11 = *((_QWORD *)v6 + 3);
    v12 = *((_DWORD *)v6 + 8);
    v13 = *((unsigned int *)v6 + 5);
    v18[0] = v15[0];
    v18[1] = v15[1];
    LODWORD(v14) = v12;
    v18[2] = v15[2];
    v18[3] = v15[3];
    v18[4] = v15[4];
    v18[5] = v16;
    v18[6] = v17;
    return (struct tagTHREADPOINTERDATA *)CTouchProcessor::AddThreadPointerHookData(
                                            v9,
                                            (__int64)a1,
                                            a2,
                                            v13,
                                            v11,
                                            v14,
                                            (__int64)v18);
  }
  return result;
}
