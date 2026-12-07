/*
 * XREFs of ?NotifySystemSateChanged@CActivationObjectManager@@AEBAXPEBVCActivationObject@@W4ACTIVATION_OBJECT_NOTIFICATION_ACTION@@U_tagActivationObjectNotificationForegroundData@@@Z
 * Callers:
 *     ?BringISMUptodate@CActivationObjectManager@@QEBAXXZ
 *     ?CreateActivationObject@CActivationObjectManager@@QEAAJDPEAU_OBJECT_ATTRIBUTES@@KDPEAUHWND__@@_KPEAU_LUID@@@Z
 *     ?DestroyActivationObject@CActivationObjectManager@@QEAAJAEBU_LUID@@@Z
 *     ?OnThreadTermination@CActivationObjectManager@@QEAAXXZ
 *     ?SetForeground@CActivationObjectManager@@AEAAJPEAVCActivationObject@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@PEAVForegroundChangeTracker@1@@Z
 *     ?SetForegroundRedirectionLuid@CActivationObjectManager@@QEAAJAEBU_LUID@@0@Z
 *     ?ZapForeground@CActivationObjectManager@@AEAAXPEAVForegroundChangeTracker@1@@Z
 * Callees:
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 *     ?ivSendForegroundUpdate@IVForegroundSync@@YAXPEAUHWND__@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@@Z
 */

__int64 __fastcall CActivationObjectManager::NotifySystemSateChanged(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  int v5; // edi
  unsigned int v7; // eax
  __int128 v8; // xmm0
  __int64 v9; // xmm1_8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 v14; // rcx
  __int128 v15; // [rsp+28h] [rbp-29h]
  __int128 v16; // [rsp+38h] [rbp-19h]
  __int64 ThreadId; // [rsp+48h] [rbp-9h]
  _OWORD v18[2]; // [rsp+58h] [rbp+7h] BYREF
  __int64 v19; // [rsp+78h] [rbp+27h]
  int v20; // [rsp+80h] [rbp+2Fh]
  __int128 v21; // [rsp+84h] [rbp+33h]
  __int64 v22; // [rsp+94h] [rbp+43h]
  unsigned int v23; // [rsp+9Ch] [rbp+4Bh]

  v5 = a3;
  if ( (_DWORD)a3 == 2 )
  {
    v14 = *(_QWORD *)(a2 + 72);
    goto LABEL_6;
  }
  if ( (_DWORD)a3 == 3 )
  {
    v14 = 0LL;
LABEL_6:
    IVForegroundSync::ivSendForegroundUpdate(v14, *a4, a3);
  }
  *(_QWORD *)&v15 = *(_QWORD *)(a2 + 40);
  *((_QWORD *)&v15 + 1) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)&v16 = *(_QWORD *)(a2 + 48);
  DWORD2(v16) = *(_DWORD *)(a2 + 56);
  HIDWORD(v16) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a2 + 24)) & 0xFFFFFFFC;
  ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)(a2 + 32));
  v7 = a4[6];
  v18[0] = v15;
  v19 = ThreadId;
  v8 = *(_OWORD *)a4;
  v18[1] = v16;
  v9 = *((_QWORD *)a4 + 2);
  v21 = v8;
  v20 = v5;
  v22 = v9;
  v23 = v7;
  UserSessionState = W32GetUserSessionState(v11, v10);
  return InputExtensibilityCallout::CoreMsgSendMessage(*(_QWORD *)(UserSessionState + 17432), 10, v18, 0x48u);
}
