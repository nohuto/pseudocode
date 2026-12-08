/*
 * XREFs of ?xxxSystemBroadcastMessage@@YAXI_K_JIPEATtagBROADCASTMSG@@HI@Z
 * Callers:
 *     ?xxxWrapSendNotifyMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxBroadcastMessageEx
 *     xxxSendNotifyMessage
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ExchangeW32ThreadLock
 *     PopAndFreeW32ThreadLock
 *     xxxBroadcastMessageEx
 */

void __fastcall xxxSystemBroadcastMessage(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int a4,
        union tagBROADCASTMSG *a5,
        int a6,
        unsigned int a7)
{
  unsigned int v7; // r14d
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  struct tagWND **v12; // rcx
  _QWORD *v13; // rbx
  struct tagTHREADINFO *v14; // rax
  unsigned int v15; // esi
  _QWORD *v16; // rdi
  _QWORD *i; // [rsp+48h] [rbp-41h]
  _QWORD v18[2]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v19; // [rsp+60h] [rbp-29h]
  _QWORD v20[2]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v21; // [rsp+78h] [rbp-11h]
  unsigned int v22; // [rsp+D8h] [rbp+4Fh]

  v22 = a1;
  v7 = a4;
  v8 = PtiCurrent(a1, a2);
  v20[0] = *((_QWORD *)v8 + 48);
  *((_QWORD *)v8 + 48) = v20;
  v20[1] = 0LL;
  v21 = UserDereferenceObject;
  v10 = PtiCurrent((__int64)v20, v9);
  v18[0] = *((_QWORD *)v10 + 48);
  *((_QWORD *)v10 + 48) = v18;
  v18[1] = 0LL;
  v19 = UserDereferenceObject;
  v13 = *(_QWORD **)(W32GetUserSessionState(v18) + 51032);
  for ( i = v13; v13; i = v13 )
  {
    v14 = PtiCurrent((__int64)v12, v11);
    if ( v7 || (v15 = 1, v13 == *(_QWORD **)(*((_QWORD *)v14 + 62) + 40LL)) )
    {
      v15 = v7;
    }
    ObfReferenceObject(v13);
    ExchangeW32ThreadLock((__int64)v13, (__int64)v20);
    v16 = (_QWORD *)v13[2];
    if ( v16 )
    {
      do
      {
        ObfReferenceObject(v16);
        ExchangeW32ThreadLock((__int64)v16, (__int64)v18);
        v12 = *(struct tagWND ***)(v16[1] + 24LL);
        if ( v12 )
        {
          xxxBroadcastMessageEx(v12, v22, a2, (ULONG_PTR *)a3, v15, a5, a6, a7);
        }
        v16 = (_QWORD *)v16[4];
      }
      while ( v16 );
      v13 = i;
      v7 = a4;
    }
    v13 = (_QWORD *)v13[1];
  }
  if ( v19 != -1 )
  {
    PopAndFreeW32ThreadLock(v18, v11);
    v19 = -1LL;
  }
  if ( v21 != -1 )
  {
    PopAndFreeW32ThreadLock(v20, v11);
  }
}
