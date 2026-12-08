/*
 * XREFs of ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 * Callers:
 *     xxxDDETrackWindowDying
 *     xxxFreeDdeConv
 * Callees:
 *     _GetProp
 *     InternalRemoveProp
 *     InternalSetProp
 */

struct tagDDECONV *__fastcall UnlinkConv(struct tagDDECONV *a1)
{
  __int64 UserSessionState; // rax
  __int64 Prop; // rax
  __int64 v4; // rcx
  __int64 *v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  struct tagDDECONV *v11; // rbx
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  *((_DWORD *)a1 + 20) |= 0x1000u;
  if ( !*((_QWORD *)a1 + 5) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(a1);
  Prop = GetProp(*((_QWORD *)a1 + 5), *(unsigned __int16 *)(UserSessionState + 42536), 1u);
  if ( !Prop )
  {
    return 0LL;
  }
  v4 = 0LL;
  while ( (struct tagDDECONV *)Prop != a1 )
  {
    v4 = Prop;
    Prop = *(_QWORD *)(Prop + 24);
    if ( !Prop )
    {
      return 0LL;
    }
  }
  v6 = (__int64 *)((char *)a1 + 24);
  if ( v4 )
  {
    v12[0] = v4 + 24;
    v12[1] = *v6;
    HMAssignmentLock((__int64)v12, 0LL);
  }
  else
  {
    v7 = *v6;
    v8 = W32GetUserSessionState(0LL);
    v9 = *((_QWORD *)a1 + 5);
    v10 = *(unsigned __int16 *)(v8 + 42536);
    if ( v7 )
    {
      InternalSetProp(v9, v10, v7, 1u);
    }
    else
    {
      InternalRemoveProp(v9, v10, 1u);
    }
  }
  v11 = (struct tagDDECONV *)HMAssignmentUnlock((__int64)a1 + 24);
  HMUnlockObject((__int64)a1);
  return v11;
}
