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

__int64 __fastcall xxxDDETrackSendHook(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v7; // edi
  struct tagWND *v10; // rdi
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  __int64 Prop; // rax
  struct tagDDECONV *DdeConv; // rax
  struct tagDDECONV *v17; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v19; // [rsp+48h] [rbp-40h]
  __int128 v20; // [rsp+58h] [rbp-30h]
  __int64 v21; // [rsp+68h] [rbp-20h]
  struct tagDDECONV *v22; // [rsp+90h] [rbp+8h] BYREF

  v4 = 0;
  v17 = 0LL;
  v7 = a2;
  if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2) + 54240) & 0x2000000) != 0 )
  {
    v21 = 0LL;
    v18[0] = (unsigned __int16)a4;
    v18[1] = WORD1(a4);
    v19 = 0LL;
    v20 = 0LL;
    xxxMessageEvent((__int64 *)a1, v7, a3, a4, 0x2000000, (__int64)v18);
  }
  if ( *((_QWORD *)PtiCurrent() + 58) == *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) )
  {
    return 1LL;
  }
  if ( v7 != 996 )
  {
    return v7 == 992;
  }
  v10 = (struct tagWND *)ValidateHwnd(a3);
  if ( !v10 )
  {
    return 0LL;
  }
  if ( (unsigned int)Feature_1724272954__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = PtiCurrent();
    v12 = *((_QWORD *)v10 + 2);
    v13 = *((_QWORD *)v11 + 58);
    if ( *(_QWORD *)(v12 + 464) != v13 )
    {
      return 0LL;
    }
    UserSessionState = W32GetUserSessionState(v13, v12);
    Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42540), 1u);
    if ( !Prop || !*(_WORD *)(Prop + 88) )
    {
      return 0LL;
    }
  }
  DdeConv = FindDdeConv(v10, a1);
  v22 = DdeConv;
  if ( DdeConv )
  {
    AnticipatePost(
      DdeConv,
      (unsigned int (*)(unsigned int *, __int64 *, struct tagDDECONV *))xxxDupConvTerminate,
      0LL,
      0LL,
      0LL,
      0);
    _PostTransformableMessageExtended(v10, 0x3E1u, *(_QWORD *)a1, 0LL, 0LL, 1);
    return 0LL;
  }
  LOBYTE(v4) = (unsigned int)NewConversation(&v17, &v22, a1, v10) != 0;
  return v4;
}
