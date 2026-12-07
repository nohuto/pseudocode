/*
 * XREFs of ?VmBusSendPropagatePresentHistoryToken@DXG_HOST_GLOBAL_VMBUS@@SAXPEAXIPEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCRefCountedBuffer@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?VmBusSendAsyncMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     McTemplateK0ppqqxdqp_EtwWriteTransfer
 */

void __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSendPropagatePresentHistoryToken(
        DXG_VMBUS_CHANNEL_BASE *this,
        unsigned int a2,
        struct DXGPRESENTHISTORYTOKENQUEUE *a3,
        struct _D3DKMT_PRESENTHISTORYTOKEN *a4,
        struct CRefCountedBuffer *a5,
        unsigned __int8 a6)
{
  DXG_VMBUS_CHANNEL_BASE *v6; // rbx
  unsigned __int8 v7[8]; // [rsp+60h] [rbp+7h] BYREF
  int v8; // [rsp+68h] [rbp+Fh]
  int v9; // [rsp+6Ch] [rbp+13h]
  __int64 v10; // [rsp+70h] [rbp+17h]
  struct DXGPRESENTHISTORYTOKENQUEUE *v11; // [rsp+78h] [rbp+1Fh]
  struct _D3DKMT_PRESENTHISTORYTOKEN *v12; // [rsp+80h] [rbp+27h]
  struct CRefCountedBuffer *v13; // [rsp+88h] [rbp+2Fh]
  DXG_VMBUS_CHANNEL_BASE *v14; // [rsp+90h] [rbp+37h]

  v6 = this;
  v9 = 2;
  v10 = 1LL;
  v14 = 0LL;
  *(_QWORD *)v7 = 0LL;
  v8 = 0;
  v13 = a5;
  v12 = a4;
  v11 = a3;
  if ( a2 >= 0x18 )
  {
    this = (DXG_VMBUS_CHANNEL_BASE *)(a6 ^ (unsigned __int64)(a6 & 0xFE));
    v14 = this;
  }
  if ( bTracingEnabled && ((unsigned __int8)v14 & 1) == 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0ppqqxdqp_EtwWriteTransfer(
      (__int64)this,
      &EventRetirePresentHistory,
      (__int64)a3,
      0LL,
      a4,
      2,
      0,
      0LL,
      0,
      0,
      v6);
  }
  DXG_VMBUS_CHANNEL_BASE::VmBusSendAsyncMessage(v6, v7, (struct DXGKVMB_COMMAND_BASE *)v7, 0x38u);
}
