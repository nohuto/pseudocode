/*
 * XREFs of ?Broadcast@InputConfig@@SAXXZ
 * Callers:
 *     ?_zzzNotifyExternalComponents@CInputConfig@@AEAAXXZ
 *     _lambda_ebe346d30a668a9733c532f644f5367b_::_lambda_invoker_cdecl_
 * Callees:
 *     ?_CanSendMessageToDestinationInternal@InputExtensibilityCallout@@AEBA_NW4_MIT_ENDPOINT@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendMessageTo
 */

void __fastcall InputConfig::Broadcast(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  char CanSendMessageToDestinationInternal; // al
  unsigned __int64 *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD **v8; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD **v11; // rcx
  _QWORD *i; // r14
  _QWORD **v13; // rbx
  unsigned int v14; // ebp
  unsigned int v15; // esi
  unsigned __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rdx
  char *v19; // rdi
  int v20; // r13d
  __int64 v21; // rcx
  _QWORD **v22; // rbp
  __int64 v23; // rbx
  _QWORD *j; // r9
  _OWORD *v25; // r8
  char *v26; // rdx
  __int128 v27; // xmm1
  _OWORD *v28; // r8
  _DWORD v29[70]; // [rsp+20h] [rbp-118h] BYREF
  __int64 UserSessionState; // [rsp+148h] [rbp+10h]

  v2 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 17432);
  W32AcquirePushLockSharedEx((PULONG_PTR)(v2 + 8), 0);
  CanSendMessageToDestinationInternal = InputExtensibilityCallout::_CanSendMessageToDestinationInternal(v2, 6LL, v3);
  v5 = (unsigned __int64 *)(v2 + 8);
  LOBYTE(v2) = CanSendMessageToDestinationInternal;
  ExReleasePushLockSharedEx(v5, 0);
  KeLeaveCriticalRegion();
  if ( (_BYTE)v2 )
  {
    v8 = *(_QWORD ***)(W32GetUserSessionState(v7, v6) + 19824);
    UserSessionState = W32GetUserSessionState(v10, v9);
    ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(UserSessionState + 19832));
    v11 = (_QWORD **)*v8;
    for ( i = (_QWORD *)**v8; ; i = (_QWORD *)*i )
    {
      v13 = 0LL;
      if ( v11 != v8 )
      {
        v13 = v11 + 2;
      }
      if ( !v13 )
      {
LABEL_19:
        ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
        memset(&v29[1], 0, 0xD8uLL);
        v29[0] = 1;
        SendMessageTo(6LL, v29, 220LL);
        return;
      }
      v14 = *((_DWORD *)v13 + 363);
      if ( v14 > 1 )
      {
        v16 = 200LL * (v14 - 1);
        if ( v16 > 0xFFFFFFFF || (v15 = v16 + 220, v15 < 0xDC) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1121);
          goto LABEL_18;
        }
      }
      else
      {
        v15 = 220;
      }
      v17 = Win32AllocPoolZInitImpl(256LL, v15, 1231962991LL);
      v19 = (char *)v17;
      if ( !v17 )
      {
        goto LABEL_19;
      }
      *(_DWORD *)v17 = 0;
      v20 = 0;
      *(_QWORD *)(v17 + 4) = *v13;
      v21 = *((unsigned int *)v13 + 2);
      *(_DWORD *)(v17 + 16) = v14;
      v22 = v13 + 182;
      *(_DWORD *)(v17 + 12) = v21;
      v23 = W32GetUserSessionState(v21, v18);
      ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v23 + 19832));
      for ( j = *v22; ; j = (_QWORD *)*j )
      {
        v25 = 0LL;
        if ( j != v22 )
        {
          v25 = j + 2;
        }
        if ( !v25 )
        {
          break;
        }
        v26 = &v19[200 * v20 + 20];
        *(_OWORD *)v26 = *v25;
        *((_OWORD *)v26 + 1) = v25[1];
        *((_OWORD *)v26 + 2) = v25[2];
        *((_OWORD *)v26 + 3) = v25[3];
        *((_OWORD *)v26 + 4) = v25[4];
        *((_OWORD *)v26 + 5) = v25[5];
        *((_OWORD *)v26 + 6) = v25[6];
        v26 += 128;
        v27 = v25[7];
        v28 = v25 + 8;
        ++v20;
        *((_OWORD *)v26 - 1) = v27;
        *(_OWORD *)v26 = *v28;
        *((_OWORD *)v26 + 1) = v28[1];
        *((_OWORD *)v26 + 2) = v28[2];
        *((_OWORD *)v26 + 3) = v28[3];
        *((_QWORD *)v26 + 8) = *((_QWORD *)v28 + 8);
      }
      ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v23 + 19832));
      SendMessageTo(6LL, v19, v15);
      GreDeleteFastMutex(v19);
LABEL_18:
      v11 = (_QWORD **)i;
    }
  }
}
