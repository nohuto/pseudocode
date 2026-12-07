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
        unsigned int a3,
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
  unsigned int v21; // r14d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 *v24; // rax
  __int64 UserSessionState; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  int (*v30)(void); // rax
  __int64 v31; // xmm0_8
  __int64 v33; // [rsp+90h] [rbp-18h] BYREF
  int v34; // [rsp+98h] [rbp-10h]

  v17 = 0;
  v33 = 0LL;
  v21 = a1;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064) )
  {
    v24 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v23, v22) + 20064) + 136LL);
    if ( v24 || (v23 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 20064), (v24 = *(__int64 **)(v23 + 144)) != 0LL) )
    {
      v33 = *v24;
    }
  }
  UserSessionState = W32GetUserSessionState(v23, v22);
  InputExtensibilityCallout::CoreMsgSendMessage(*(_QWORD *)(UserSessionState + 17432), 3, &v33, 8u);
  v30 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v27, v26, v28, v29) + 48) + 5800LL);
  if ( v30 && v30() >= 0 )
  {
    v31 = *(_QWORD *)a2;
    v34 = *(_DWORD *)(a2 + 8);
    v33 = v31;
    return (unsigned int)EditionHandleAndPostKeyEvent(
                           v21,
                           &v33,
                           a3,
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
