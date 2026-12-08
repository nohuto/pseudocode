/*
 * XREFs of ?MakeThreadPointerHookData@@YAHPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 * Callers:
 *     xxxPointerCallHook
 * Callees:
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     HMValidateHandleNoSecure
 *     memset_0
 */

struct tagTHREADPOINTERDATA *__fastcall MakeThreadPointerHookData(struct _LIST_ENTRY *a1, __int64 a2)
{
  unsigned __int16 v2; // si
  struct tagTHREADPOINTERDATA *result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 v9; // rdi
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // [rsp+30h] [rbp-D8h]
  _OWORD v14[5]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v15; // [rsp+98h] [rbp-70h]
  __int128 v16; // [rsp+A8h] [rbp-60h]
  _OWORD v17[7]; // [rsp+B8h] [rbp-50h] BYREF

  v2 = a2;
  result = FindThreadPointerData(a1, a2);
  v7 = (__int64)result;
  if ( result )
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 3256);
    v9 = HMValidateHandleNoSecure(*(_QWORD *)(v7 + 40), 1);
    memset_0(v14, 0, 0x70uLL);
    if ( v9 )
    {
      LODWORD(v14[0]) = 4;
      *(_QWORD *)&v15 = v9;
      HIDWORD(v15) = 2;
    }
    v10 = *(_QWORD *)(v7 + 24);
    v11 = *(_DWORD *)(v7 + 32);
    v12 = *(unsigned int *)(v7 + 20);
    v17[0] = v14[0];
    v17[1] = v14[1];
    LODWORD(v13) = v11;
    v17[2] = v14[2];
    v17[3] = v14[3];
    v17[4] = v14[4];
    v17[5] = v15;
    v17[6] = v16;
    return (struct tagTHREADPOINTERDATA *)CTouchProcessor::AddThreadPointerHookData(
                                            v8,
                                            (__int64)a1,
                                            v2,
                                            v12,
                                            v10,
                                            v13,
                                            (__int64)v17);
  }
  return result;
}
