/*
 * XREFs of ?xxxNotifyImeShowStatus@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxSetIMEShowStatus@@YAHHHPEAH@Z
 *     NtUserBroadcastImeShowStatusChange
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCheckImeShowStatus@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxSendOpenStatusNotify@@YAXPEAUtagTHREADINFO@@PEAUtagIMEUI@@PEAUtagWND@@H@Z
 *     HMValidateHandleNoSecure
 *     unsafe_cast_fnid_or_class_to_PIMEWND
 */

void __fastcall xxxNotifyImeShowStatus(struct tagWND *a1, __int64 a2)
{
  __int64 v3; // rdx
  struct tagTHREADINFO *v4; // r14
  PRKPROCESS **v5; // rdi
  ULONG64 v6; // rcx
  BOOL v7; // eax
  const struct tagTHREADINFO **v8; // rsi
  int v9; // [rsp+20h] [rbp-38h]
  int v10; // [rsp+24h] [rbp-34h]
  __int64 v11; // [rsp+28h] [rbp-30h]
  struct tagIMEUI *v12; // [rsp+68h] [rbp+10h]
  struct tagIMEUI **v13; // [rsp+70h] [rbp+18h]

  v9 = 0;
  if ( (**(_DWORD **)(W32GetUserSessionState(a1, a2) + 21056) & 4) != 0 && *(char *)(*((_QWORD *)a1 + 5) + 20LL) >= 0 )
  {
    v13 = (struct tagIMEUI **)unsafe_cast_fnid_or_class_to_PIMEWND(a1);
    if ( v13 )
    {
      v4 = PtiCurrent();
      v5 = (PRKPROCESS **)*((_QWORD *)a1 + 2);
      if ( v5 != (PRKPROCESS **)v4 )
      {
        KeAttachProcess(*v5[58]);
      }
      v12 = *v13;
      v6 = MmUserProbeAddress;
      if ( (unsigned __int64)*v13 < MmUserProbeAddress )
      {
        v6 = (ULONG64)*v13;
      }
      v7 = (*(_DWORD *)(v6 + 44) & 0x20) != 0 && *(_DWORD *)(W32GetUserSessionState(v6, v3) + 15320);
      v10 = v7;
      v11 = HMValidateHandleNoSecure(*((_QWORD *)v12 + 2), 1);
      if ( v11
        || (v8 = *(const struct tagTHREADINFO ***)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) + 136LL),
            (v11 = (__int64)v8) != 0) )
      {
        v9 = 1;
        *((_DWORD *)v12 + 11) = *((_DWORD *)v12 + 11) & 0xFFFFFFFE | v10 & 1;
        v8 = (const struct tagTHREADINFO **)v11;
      }
      if ( v5 != (PRKPROCESS **)v4 )
      {
        KeDetachProcess();
      }
      if ( v9 )
      {
        xxxSendOpenStatusNotify((struct tagTHREADINFO *)v5, v12, v8, v10);
      }
      if ( *(char *)(*((_QWORD *)a1 + 5) + 20LL) >= 0 )
      {
        xxxCheckImeShowStatus(a1, 0LL);
      }
    }
  }
}
