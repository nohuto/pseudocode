/*
 * XREFs of ?VmBusSendSignalGuestEvent@DXG_HOST_GLOBAL_VMBUS@@SAXPEAUDXG_SIGNAL_GUEST_CPU_EVENT@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?VmBusSendAsyncMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSendSignalGuestEvent(DXG_VMBUS_CHANNEL_BASE **a1, char a2)
{
  DXG_VMBUS_CHANNEL_BASE *v2; // r10
  struct DXGGLOBAL *Global; // rax
  bool v5; // zf
  char v6; // r8
  bool v7; // cl
  DXG_VMBUS_CHANNEL_BASE *v8; // rax
  int v9; // eax
  __int64 v10; // rbx
  unsigned __int8 v11[16]; // [rsp+50h] [rbp+17h] BYREF
  __int128 v12; // [rsp+60h] [rbp+27h]
  __int128 v13; // [rsp+70h] [rbp+37h]

  v2 = *a1;
  *(_OWORD *)v11 = 0LL;
  if ( v2 )
  {
    v5 = *((_BYTE *)a1 + 16) == 0;
    v6 = *((_BYTE *)a1 + 18);
    v12 = 0LL;
    v13 = 0LL;
    v7 = !v5 || a2;
    LODWORD(v12) = 0;
    *(_QWORD *)&v13 = 0LL;
    v8 = a1[1];
    v11[12] = 2;
    *(_DWORD *)&v11[12] = *(_WORD *)&v11[12] & 0x1FF;
    v5 = *((_BYTE *)a1 + 19) == 0;
    *((_QWORD *)&v12 + 1) = v8;
    BYTE8(v13) = v7;
    BYTE9(v13) = v6;
    if ( !v5 )
    {
      BYTE11(v13) |= 1u;
    }
    v9 = DXG_VMBUS_CHANNEL_BASE::VmBusSendAsyncMessage(v2, v11, (struct DXGKVMB_COMMAND_BASE *)v11, 0x30u);
    if ( v9 < 0 )
    {
      v10 = v9;
      WdLogSingleEntry1(2LL, v9);
      WdLogGlobalForLineNumber = 7018;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendAsyncMessage failed. 0x%I64x",
        v10,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  else
  {
    *(_QWORD *)&v12 = 0LL;
    *(_QWORD *)v11 = a1[1];
    if ( *((_BYTE *)a1 + 16) || (LOBYTE(v12) = 0, a2) )
    {
      LOBYTE(v12) = 1;
    }
    Global = DXGGLOBAL::GetGlobal();
    (*((void (__fastcall **)(unsigned __int8 *))Global + 3))(v11);
  }
  if ( !*((_BYTE *)a1 + 17) )
  {
    DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)a1);
  }
}
