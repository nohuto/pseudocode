/*
 * XREFs of xxxPointerCallHook
 * Callers:
 *     ?xxxCallHook@@YAHH_K_JH@Z
 * Callees:
 *     ?MakeThreadPointerHookData@@YAHPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 *     ?PointerMsgIdFromHookCall@@YA_KPEAUtagTHREADINFO@@I_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveThreadPointerHookData@@YAXPEAUtagTHREADINPUTPOINTERLIST@@@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     PhkFirstValid
 *     PrepareSentPointerMessageForClient
 */

__int64 __fastcall xxxPointerCallHook(__int64 a1, __int64 a2, __int128 *a3, int a4)
{
  unsigned int v4; // ebx
  unsigned int v8; // r12d
  struct tagTHREADINFO *v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 UserSessionState; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  void **v16; // rdx
  __int64 *v17; // r8
  unsigned int *v18; // rcx
  __int64 Valid; // rax
  int v20; // [rsp+30h] [rbp-58h] BYREF
  __int128 v21; // [rsp+38h] [rbp-50h] BYREF
  __int128 v22; // [rsp+48h] [rbp-40h]
  __int128 v23; // [rsp+58h] [rbp-30h]

  v4 = 0;
  v21 = 0LL;
  v20 = 0;
  v22 = 0LL;
  v23 = 0LL;
  v8 = a1;
  v9 = PtiCurrent(a1, a2);
  v11 = PointerMsgIdFromHookCall(v9, a4, (__int64)a3);
  if ( !v11 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v10);
  if ( (unsigned int)CTouchProcessor::IsPointerMsgRedirected(*(_QWORD *)(UserSessionState + 3256), v11, (__int64)&v20) )
  {
    if ( !v20 )
    {
      return 0LL;
    }
  }
  if ( a4 == 3 )
  {
    if ( (unsigned int)MakeThreadPointerHookData((struct _LIST_ENTRY *)((char *)v9 + 1224), *((_WORD *)a3 + 8)) )
    {
      v14 = a3[1];
      v21 = *a3;
      v15 = a3[2];
      a3 = &v21;
      v22 = v14;
      v23 = v15;
LABEL_11:
      Valid = PhkFirstValid((__int64)v9, a4);
      v4 = xxxCallHook2(Valid, v8, a2, (unsigned int *)a3, 1u);
      RemoveThreadPointerHookData((struct tagTHREADINFO *)((char *)v9 + 1224));
    }
  }
  else
  {
    if ( a4 == 4 )
    {
      v16 = (void **)a3 + 1;
      v17 = (__int64 *)a3;
      v18 = (unsigned int *)(a3 + 1);
    }
    else
    {
      if ( a4 != 12 )
      {
        return v4;
      }
      v17 = (__int64 *)a3 + 1;
      v16 = (void **)(a3 + 1);
      v18 = (unsigned int *)a3 + 6;
    }
    if ( (unsigned int)PrepareSentPointerMessageForClient(v18, v16, v17, 1) )
    {
      goto LABEL_11;
    }
  }
  return v4;
}
