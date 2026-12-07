/*
 * XREFs of rimAddToObTrackList
 * Callers:
 *     RawInputManagerDeviceObjectCreate
 *     RawInputManagerInputObserverObjectCreate
 *     RawInputManagerObjectCreate
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

void __fastcall rimAddToObTrackList(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rcx
  __int64 ***v10; // r8
  __int64 v11; // rcx
  __int64 **v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // rax
  __int64 *v15; // rax
  __int64 v16; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  v8 = *(_DWORD *)(a1 + 4);
  if ( v8 == 1 )
  {
    v9 = W32GetUserSessionState(v6, v5, v7) + 112;
  }
  else
  {
    v11 = 2LL;
    if ( v8 != 2 )
    {
      if ( v8 != 3 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 296);
      }
      v14 = W32GetUserSessionState(v11, v5, v7);
      v12 = (__int64 **)(v14 + 144);
      v10 = *(__int64 ****)(v14 + 152);
      v15 = (__int64 *)(a1 + 16);
      if ( *v10 == v12 )
      {
        *v15 = (__int64)v12;
        *(_QWORD *)(a1 + 24) = v10;
        *v10 = (__int64 **)v15;
        v12[1] = v15;
        goto LABEL_12;
      }
LABEL_10:
      __fastfail(3u);
    }
    v9 = W32GetUserSessionState(2LL, v5, v7) + 128;
  }
  v12 = *(__int64 ***)(v9 + 8);
  v13 = (__int64 *)(a1 + 16);
  if ( *v12 != (__int64 *)v9 )
  {
    goto LABEL_10;
  }
  *v13 = v9;
  *(_QWORD *)(a1 + 24) = v12;
  *v12 = v13;
  *(_QWORD *)(v9 + 8) = v13;
LABEL_12:
  *(_BYTE *)(a1 + 8) = 1;
  v16 = W32GetUserSessionState(v9, v12, v10);
  RIMUnlockExclusive((unsigned __int64 *)(v16 + 48));
}
