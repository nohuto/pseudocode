/*
 * XREFs of StorEtwProtocolCommandCompletion
 * Callers:
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidUnitSendSrbProtocolCommandSynchronously
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pdtquuuddddt_EtwWriteTransfer
 */

int __fastcall StorEtwProtocolCommandCompletion(__int64 a1, _IRP *a2, unsigned __int8 a3)
{
  _IRP *MasterIrp; // r13
  int v5; // edi
  int v6; // r12d
  char v8; // bp
  char v9; // r14
  char v10; // r15
  __int64 v11; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _BYTE *v13; // rcx
  unsigned int LowPart; // [rsp+20h] [rbp-A8h]
  int v16; // [rsp+28h] [rbp-A0h]
  int v17; // [rsp+30h] [rbp-98h]
  char v18; // [rsp+38h] [rbp-90h]
  char v19; // [rsp+40h] [rbp-88h]
  char v20; // [rsp+48h] [rbp-80h]
  int MdlAddress; // [rsp+50h] [rbp-78h]
  int UserEvent; // [rsp+58h] [rbp-70h]
  unsigned int Flags; // [rsp+60h] [rbp-68h]
  int v24; // [rsp+68h] [rbp-60h]
  int v25; // [rsp+70h] [rbp-58h]
  GUID v26; // [rsp+80h] [rbp-48h] BYREF

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v5 = 0;
  v6 = a3;
  v26 = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  IoGetActivityIdIrp(a2, &v26);
  v11 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_DWORD *)v11 == 1431193940 )
  {
    v13 = *(_BYTE **)(a1 + 64);
    v11 = *(_QWORD *)(v11 + 24);
    v8 = v13[104];
    v9 = v13[105];
    v10 = v13[106];
  }
  else
  {
    v13 = 0LL;
  }
  if ( (byte_140176513 & 1) != 0 )
  {
    v25 = v6;
    v24 = *(&MasterIrp->Flags + 1);
    LOBYTE(v5) = v13 == 0LL;
    Flags = MasterIrp->Flags;
    UserEvent = (int)MasterIrp->UserEvent;
    MdlAddress = (int)MasterIrp->MdlAddress;
    v20 = v10;
    v19 = v9;
    v18 = v8;
    v17 = *(_DWORD *)(v11 + 56);
    v16 = v5;
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    LODWORD(CurrentStackLocation) = McTemplateK0pdtquuuddddt_EtwWriteTransfer(
                                      (__int64)v13,
                                      v11,
                                      &v26,
                                      a2,
                                      LowPart,
                                      v16,
                                      v17,
                                      v18,
                                      v19,
                                      v20,
                                      MdlAddress,
                                      UserEvent,
                                      Flags,
                                      v24,
                                      v25);
  }
  return (int)CurrentStackLocation;
}
