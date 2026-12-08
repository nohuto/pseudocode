/*
 * XREFs of xxxDDETrackSendHook
 * Callers:
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?FindDdeConv@@YAPEAUtagDDECONV@@PEAUtagWND@@0@Z
 *     ?NewConversation@@YAHPEAPEAUtagDDECONV@@0PEAUtagWND@@1@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetProp
 *     Feature_1724272954__private_IsEnabledDeviceUsageNoInline
 *     xxxMessageEvent
 */

__int64 __fastcall xxxDDETrackSendHook(struct tagWND *a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagWND *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 Prop; // rax
  struct tagDDECONV *DdeConv; // rax
  struct tagDDECONV *v20; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v21[2]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v22; // [rsp+48h] [rbp-40h]
  __int128 v23; // [rsp+58h] [rbp-30h]
  __int64 v24; // [rsp+68h] [rbp-20h]
  struct tagDDECONV *v25; // [rsp+90h] [rbp+8h] BYREF

  v4 = 0;
  v20 = 0LL;
  UserSessionState = W32GetUserSessionState(a1);
  v11 = 0x2000000LL;
  if ( (*(_DWORD *)(UserSessionState + 54240) & 0x2000000) != 0 )
  {
    v24 = 0LL;
    v21[0] = (unsigned __int16)a4;
    v21[1] = WORD1(a4);
    v22 = 0LL;
    v23 = 0LL;
    xxxMessageEvent((__int64 *)a1, a2, a3, a4, 0x2000000, (__int64)v21);
  }
  if ( *((_QWORD *)PtiCurrent(v11, v10) + 58) == *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) )
  {
    return 1LL;
  }
  if ( a2 != 996 )
  {
    return a2 == 992;
  }
  v13 = (struct tagWND *)ValidateHwnd(a3);
  if ( !v13 )
  {
    return 0LL;
  }
  if ( (unsigned int)Feature_1724272954__private_IsEnabledDeviceUsageNoInline() )
  {
    v16 = *((_QWORD *)PtiCurrent(v15, v14) + 58);
    if ( *(_QWORD *)(*((_QWORD *)v13 + 2) + 464LL) != v16 )
    {
      return 0LL;
    }
    v17 = W32GetUserSessionState(v16);
    Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v17 + 42540), 1u);
    if ( !Prop || !*(_WORD *)(Prop + 88) )
    {
      return 0LL;
    }
  }
  DdeConv = FindDdeConv(v13, a1);
  v25 = DdeConv;
  if ( DdeConv )
  {
    AnticipatePost(
      DdeConv,
      (unsigned int (*)(unsigned int *, __int64 *, struct tagDDECONV *))xxxDupConvTerminate,
      0LL,
      0LL,
      0LL,
      0);
    _PostTransformableMessageExtended(v13, 0x3E1u, *(_QWORD *)a1, 0LL, 0LL, 1);
    return 0LL;
  }
  LOBYTE(v4) = (unsigned int)NewConversation(&v20, &v25, a1, v13) != 0;
  return v4;
}
