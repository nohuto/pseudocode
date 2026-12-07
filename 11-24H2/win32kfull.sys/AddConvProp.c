/*
 * XREFs of ?AddConvProp@@YAHPEAUtagWND@@0KPEAUtagDDECONV@@1@Z
 * Callers:
 *     ?NewConversation@@YAHPEAPEAUtagDDECONV@@0PEAUtagWND@@1@Z
 * Callees:
 *     _GetProp
 *     InternalSetProp
 */

__int64 __fastcall AddConvProp(
        struct tagWND *a1,
        struct tagWND *a2,
        int a3,
        struct tagDDECONV *a4,
        struct tagDDECONV *a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  char *v16; // [rsp+20h] [rbp-10h] BYREF
  struct tagDDECONV *Prop; // [rsp+28h] [rbp-8h]

  v9 = *(unsigned __int16 *)(W32GetUserSessionState(a1) + 42536);
  v16 = (char *)a4 + 24;
  Prop = (struct tagDDECONV *)GetProp((__int64)a1, v9, 1u);
  HMAssignmentLock((__int64)&v16, 0LL);
  Prop = a1;
  v16 = (char *)a4 + 40;
  HMAssignmentLock((__int64)&v16, 0LL);
  Prop = a2;
  v16 = (char *)a4 + 48;
  HMAssignmentLock((__int64)&v16, 0LL);
  v16 = (char *)a4 + 32;
  Prop = a5;
  HMAssignmentLock((__int64)&v16, 0LL);
  *((_QWORD *)a4 + 8) = 0LL;
  *((_QWORD *)a4 + 7) = 0LL;
  *((_DWORD *)a4 + 20) = a3;
  UserSessionState = W32GetUserSessionState(v10);
  if ( (a3 & 1) == 0 )
  {
    a2 = a1;
  }
  v12 = GetProp((__int64)a2, *(unsigned __int16 *)(UserSessionState + 42540), 1u);
  if ( v12 )
  {
    ++*(_WORD *)(v12 + 90);
  }
  *((_QWORD *)a4 + 11) = v12;
  HMLockObject((__int64)a4);
  v14 = W32GetUserSessionState(v13);
  InternalSetProp((__int64)a1, *(unsigned __int16 *)(v14 + 42536), (__int64)a4, 1u);
  return 1LL;
}
