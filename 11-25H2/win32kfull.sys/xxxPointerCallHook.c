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

__int64 __fastcall xxxPointerCallHook(unsigned int a1, __int64 a2, __int128 *a3, unsigned int a4)
{
  unsigned int v4; // ebx
  struct tagTHREADINFO *v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 UserSessionState; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  void **v17; // rdx
  __int64 *v18; // r8
  unsigned int *v19; // rcx
  __int64 Valid; // rax
  __int64 v21; // rdx
  int v22; // [rsp+30h] [rbp-58h] BYREF
  __int128 v23; // [rsp+38h] [rbp-50h] BYREF
  __int128 v24; // [rsp+48h] [rbp-40h]
  __int128 v25; // [rsp+58h] [rbp-30h]

  v4 = 0;
  v23 = 0LL;
  v22 = 0;
  v24 = 0LL;
  v25 = 0LL;
  v9 = PtiCurrent();
  v12 = PointerMsgIdFromHookCall(v9, a4, (__int64)a3);
  if ( !v12 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v11, v10);
  if ( (unsigned int)CTouchProcessor::IsPointerMsgRedirected(*(_QWORD *)(UserSessionState + 3256), v12, (__int64)&v22) )
  {
    if ( !v22 )
    {
      return 0LL;
    }
  }
  if ( a4 == 3 )
  {
    if ( (unsigned int)MakeThreadPointerHookData(
                         (struct _LIST_ENTRY *)((char *)v9 + 1224),
                         *((unsigned __int16 *)a3 + 8)) )
    {
      v15 = a3[1];
      v23 = *a3;
      v16 = a3[2];
      a3 = &v23;
      v24 = v15;
      v25 = v16;
LABEL_11:
      Valid = PhkFirstValid((__int64)v9, a4);
      v4 = xxxCallHook2(Valid, a1, a2, (unsigned int *)a3, 1);
      RemoveThreadPointerHookData((struct tagTHREADINFO *)((char *)v9 + 1224), v21);
    }
  }
  else
  {
    if ( a4 == 4 )
    {
      v17 = (void **)a3 + 1;
      v18 = (__int64 *)a3;
      v19 = (unsigned int *)(a3 + 1);
    }
    else
    {
      if ( a4 != 12 )
      {
        return v4;
      }
      v18 = (__int64 *)a3 + 1;
      v17 = (void **)(a3 + 1);
      v19 = (unsigned int *)a3 + 6;
    }
    if ( (unsigned int)PrepareSentPointerMessageForClient(v19, v17, v18, 1) )
    {
      goto LABEL_11;
    }
  }
  return v4;
}
