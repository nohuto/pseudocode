/*
 * XREFs of ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 * Callers:
 *     PostMouseInputMessage
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??_GMouseInputMessage@CMouseProcessor@@QEAAPEAXI@Z
 *     ?CommitStagedChunkInput@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@@Z
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 *     ?DeliverMouseWheelToInputDest@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?FlushInputDestinedForContainer@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXXZ
 *     ?PostMouseInputMessage@Mouse@InputTraceLogging@@SAX_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAX@Z
 *     ?ResolveIdToMessage@BufferedMouseInputList@CMouseProcessor@@QEAAPEAUMouseInputMessage@2@_K@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     __security_check_cookie
 *     IsMouseIVEnabled
 *     isRootPartition
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CMouseProcessor::PostMouseInputMessage(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        void *a4,
        struct _mouseCursorEvent *a5)
{
  char v5; // r12
  __int64 v9; // r8
  struct CMouseProcessor::MouseInputMessage *v10; // rax
  char v11; // bl
  struct CMouseProcessor::MouseInputMessage *v12; // rdi
  char v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  const struct CMouseProcessor::CMouseEvent *v16; // rsi
  const struct tagINPUTDEST *v17; // rdx
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdx
  struct ContainerMouseInput *v31; // r8
  _OWORD v33[7]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v34[7]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v35[7]; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v36[32]; // [rsp+190h] [rbp+90h] BYREF

  v5 = a3;
  InputTraceLogging::Mouse::PostMouseInputMessage(a2, a3, (__int64)a4);
  v10 = CMouseProcessor::BufferedMouseInputList::ResolveIdToMessage(
          (CMouseProcessor::BufferedMouseInputList *)(a1 + 4544),
          a2,
          v9);
  v11 = 0;
  v12 = v10;
  if ( v10 )
  {
    if ( !*((_DWORD *)v10 + 6) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1270);
    }
    v13 = 0;
    memset(v33, 0, sizeof(v33));
    if ( (v5 & 3) == 3 )
    {
      if ( CSpatialProcessor::ResolveInputSinkToINPUTDEST(a4, 4, (struct tagINPUTDEST *)v33) )
      {
        v13 = 1;
LABEL_8:
        if ( (v5 & 1) != 0 || v13 )
        {
          v16 = 0LL;
          if ( v13 )
          {
            v17 = (const struct tagINPUTDEST *)v34;
            v34[0] = v33[0];
            v34[2] = v33[2];
            v34[1] = v33[1];
            v34[4] = v33[4];
            v34[3] = v33[3];
            v34[6] = v33[6];
            v34[5] = v33[5];
          }
          else
          {
            v17 = (const struct tagINPUTDEST *)v35;
            v18 = *(_OWORD *)((char *)v12 + 40);
            v35[0] = *(_OWORD *)((char *)v12 + 24);
            v19 = *(_OWORD *)((char *)v12 + 56);
            v35[1] = v18;
            v20 = *(_OWORD *)((char *)v12 + 72);
            v35[2] = v19;
            v21 = *(_OWORD *)((char *)v12 + 88);
            v35[3] = v20;
            v22 = *(_OWORD *)((char *)v12 + 104);
            v35[4] = v21;
            v23 = *(_OWORD *)((char *)v12 + 120);
            v35[5] = v22;
            v35[6] = v23;
          }
          CInputDest::CInputDest((CInputDest *)v36, v17);
          if ( v13 && !v36[0] )
          {
            CInputDest::~CInputDest((CInputDest *)v36, v24, v25);
            goto LABEL_28;
          }
          if ( *((_DWORD *)v12 + 42) == 1 )
          {
            v16 = (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 392);
            CMouseProcessor::DeliverMouseMoveToInputDest(
              (CMouseProcessor *)a1,
              (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 392),
              (const struct CInputDest *)v36,
              (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 144),
              a5);
          }
          else
          {
            v26 = (unsigned int)(*((_DWORD *)v12 + 42) - 2);
            if ( *((_DWORD *)v12 + 42) == 2 )
            {
              v16 = (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 392);
              CMouseProcessor::DeliverMouseButtonToInputDest(
                (CMouseProcessor *)a1,
                (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 392),
                (const struct CInputDest *)v36,
                (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 144));
            }
            else if ( *((_DWORD *)v12 + 42) == 3 )
            {
              v16 = (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 392);
              CMouseProcessor::DeliverMouseWheelToInputDest(
                (CMouseProcessor *)a1,
                (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 392),
                (const struct CInputDest *)v36,
                (struct CMouseProcessor::MouseInputMessage *)((char *)v12 + 144));
            }
          }
          if ( IsMouseIVEnabled(v26, v24, v25) && isRootPartition(v28, v27, v29) && v16 )
          {
            CMouseProcessor::ContainerMouseInputBuffer::CommitStagedChunkInput(
              (CMouseProcessor::ContainerMouseInputBuffer *)(a1 + 4592),
              v16);
            CMouseProcessor::ContainerMouseInputBuffer::FlushInputDestinedForContainer(
              (CMouseProcessor::ContainerMouseInputBuffer *)(a1 + 4592),
              v30,
              v31);
          }
          CInputDest::~CInputDest((CInputDest *)v36, v27, v29);
        }
        v11 = 1;
      }
    }
    else if ( !a4 )
    {
      goto LABEL_8;
    }
LABEL_28:
    CMouseProcessor::MouseInputMessage::`scalar deleting destructor'((char *)v12, v14, v15);
    LOBYTE(v10) = v11;
  }
  return (char)v10;
}
