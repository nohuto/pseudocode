/*
 * XREFs of ??$SyncMessage@$07@DispBrokerClient@DispBroker@@QEAAJPEAU?$AlpcRequest@$07@1@PEA_KPEAU?$AlpcReply@$07@1@@Z
 * Callers:
 *     ?DispBrokerQueryDisplayConfig@@YAJIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_N@Z
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     DrvDxgkSendDisplayBrokerMessage
 */

__int64 __fastcall DispBroker::DispBrokerClient::SyncMessage<8>(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  int v12; // [rsp+28h] [rbp-30h]
  _BYTE v13[24]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v13);
  v14 = *(_QWORD *)(a1 + 16);
  LODWORD(a1) = DrvDxgkSendDisplayBrokerMessage(
                  0x120000u,
                  a2,
                  v8,
                  a4,
                  a3,
                  v12,
                  (unsigned __int64)&v14 & -(__int64)(v14 != 0));
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v13, v9, v10);
  return (unsigned int)a1;
}
