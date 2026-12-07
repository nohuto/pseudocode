/*
 * XREFs of ApiSetEditionHandleAndPostKeyEvent
 * Callers:
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 *     _guard_dispatch_icall
 *     EditionHandleAndPostKeyEvent
 */

__int64 __fastcall ApiSetEditionHandleAndPostKeyEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        int a6,
        __int16 a7,
        __int16 a8,
        __int16 a9,
        __int16 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14,
        __int16 a15,
        __int64 a16,
        __int64 a17)
{
  unsigned int v17; // ebx
  unsigned int v19; // ebp
  unsigned int v21; // r14d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 *v25; // rax
  __int64 UserSessionState; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  int (*v31)(void); // rax
  __int64 v32; // xmm0_8
  __int64 v34; // [rsp+90h] [rbp-18h] BYREF
  int v35; // [rsp+98h] [rbp-10h]

  v17 = 0;
  v34 = 0LL;
  v19 = a3;
  v21 = a1;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20064) )
  {
    v25 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v23, v22, v24) + 20064) + 136LL);
    if ( v25
      || (v23 = *(_QWORD *)(W32GetUserSessionState(v23, v22, v24) + 20064), (v25 = *(__int64 **)(v23 + 144)) != 0LL) )
    {
      v34 = *v25;
    }
  }
  UserSessionState = W32GetUserSessionState(v23, v22, v24);
  InputExtensibilityCallout::CoreMsgSendMessage(*(_QWORD *)(UserSessionState + 17432), 3, &v34, 8u);
  v31 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v28, v27, v29, v30) + 48) + 5800LL);
  if ( v31 && v31() >= 0 )
  {
    v32 = *(_QWORD *)a2;
    v35 = *(_DWORD *)(a2 + 8);
    v34 = v32;
    return (unsigned int)EditionHandleAndPostKeyEvent(
                           v21,
                           &v34,
                           v19,
                           a4,
                           a5,
                           a6,
                           a7,
                           a8,
                           a9,
                           a10,
                           a11,
                           a12,
                           a13,
                           a14,
                           a15,
                           a16,
                           a17);
  }
  return v17;
}
