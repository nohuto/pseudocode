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
  __int64 v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // [rsp+30h] [rbp-D8h]
  _OWORD v12[5]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v13; // [rsp+98h] [rbp-70h]
  __int128 v14; // [rsp+A8h] [rbp-60h]
  _OWORD v15[7]; // [rsp+B8h] [rbp-50h] BYREF

  result = FindThreadPointerData(a1, a2);
  v5 = (__int64)result;
  if ( result )
  {
    v6 = *(_QWORD *)(W32GetUserSessionState() + 3256);
    v7 = HMValidateHandleNoSecure(*(_QWORD *)(v5 + 40), 1);
    memset_0(v12, 0, 0x70uLL);
    if ( v7 )
    {
      LODWORD(v12[0]) = 4;
      *(_QWORD *)&v13 = v7;
      HIDWORD(v13) = 2;
    }
    v8 = *(_QWORD *)(v5 + 24);
    v9 = *(_DWORD *)(v5 + 32);
    v10 = *(unsigned int *)(v5 + 20);
    v15[0] = v12[0];
    v15[1] = v12[1];
    LODWORD(v11) = v9;
    v15[2] = v12[2];
    v15[3] = v12[3];
    v15[4] = v12[4];
    v15[5] = v13;
    v15[6] = v14;
    return (struct tagTHREADPOINTERDATA *)CTouchProcessor::AddThreadPointerHookData(
                                            v6,
                                            (__int64)a1,
                                            a2,
                                            v10,
                                            v8,
                                            v11,
                                            (__int64)v15);
  }
  return result;
}
