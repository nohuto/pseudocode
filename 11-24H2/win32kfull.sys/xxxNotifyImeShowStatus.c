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

void __fastcall xxxNotifyImeShowStatus(struct tagWND *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  struct tagTHREADINFO *v5; // r14
  PRKPROCESS **v6; // rdi
  ULONG64 v7; // rcx
  BOOL v8; // eax
  const struct tagTHREADINFO **v9; // rsi
  int v10; // [rsp+20h] [rbp-38h]
  int v11; // [rsp+24h] [rbp-34h]
  __int64 v12; // [rsp+28h] [rbp-30h]
  struct tagIMEUI *v13; // [rsp+68h] [rbp+10h]
  struct tagIMEUI **v14; // [rsp+70h] [rbp+18h]

  v10 = 0;
  if ( (**(_DWORD **)(W32GetUserSessionState(a1) + 21056) & 4) != 0 && *(char *)(*((_QWORD *)a1 + 5) + 20LL) >= 0 )
  {
    v14 = (struct tagIMEUI **)unsafe_cast_fnid_or_class_to_PIMEWND(a1);
    if ( v14 )
    {
      v5 = PtiCurrent(v3, v2);
      v6 = (PRKPROCESS **)*((_QWORD *)a1 + 2);
      if ( v6 != (PRKPROCESS **)v5 )
      {
        KeAttachProcess(*v6[58]);
      }
      v13 = *v14;
      v7 = MmUserProbeAddress;
      if ( (unsigned __int64)*v14 < MmUserProbeAddress )
      {
        v7 = (ULONG64)*v14;
      }
      v8 = (*(_DWORD *)(v7 + 44) & 0x20) != 0 && *(_DWORD *)(W32GetUserSessionState(v7) + 15320);
      v11 = v8;
      LOBYTE(v4) = 1;
      v12 = HMValidateHandleNoSecure(*((_QWORD *)v13 + 2), v4);
      if ( v12
        || (v9 = *(const struct tagTHREADINFO ***)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) + 136LL),
            (v12 = (__int64)v9) != 0) )
      {
        v10 = 1;
        *((_DWORD *)v13 + 11) = *((_DWORD *)v13 + 11) & 0xFFFFFFFE | v11 & 1;
        v9 = (const struct tagTHREADINFO **)v12;
      }
      if ( v6 != (PRKPROCESS **)v5 )
      {
        KeDetachProcess();
      }
      if ( v10 )
      {
        xxxSendOpenStatusNotify((struct tagTHREADINFO *)v6, v13, v9, v11);
      }
      if ( *(char *)(*((_QWORD *)a1 + 5) + 20LL) >= 0 )
      {
        xxxCheckImeShowStatus(a1, 0LL);
      }
    }
  }
}
