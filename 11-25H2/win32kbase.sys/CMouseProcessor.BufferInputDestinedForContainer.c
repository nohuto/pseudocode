/*
 * XREFs of ?BufferInputDestinedForContainer@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@AEBVCInputDest@@@Z
 * Callers:
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 *     ?DeliverMouseWheelToInputDest@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 * Callees:
 *     ?CommitStagedChunkInput@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@@Z
 *     ?FlushInputDestinedForContainer@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXXZ
 *     ?GetContainerId@CInputDest@@QEBA?AUCONTAINER_ID@@XZ
 *     ?GetContainerInfo@CInputDest@@AEBAPEBUtagBASEWNDCONTAINERINFO@@XZ
 *     ?StageMouseChunk@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@AEBVCInputDest@@@Z
 *     IsMouseIVEnabled
 *     W32GetCurrentWin32kSessionId
 */

bool __fastcall CMouseProcessor::BufferInputDestinedForContainer(
        CMouseProcessor *this,
        const struct CMouseProcessor::CMouseEvent *a2,
        const struct CInputDest *a3)
{
  bool v4; // si
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  const struct tagBASEWNDCONTAINERINFO *ContainerInfo; // rbp
  __int64 v16; // r9
  char v17; // dl
  char v18; // cl
  __int64 v19; // rdx
  struct ContainerMouseInput *v20; // r8
  int v21; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  if ( IsMouseIVEnabled((__int64)this, (__int64)a2, (__int64)a3) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v8, v7) + 20632) )
    {
      v12 = *(_DWORD *)(W32GetUserSessionState(v10, v9) + 20636);
      if ( (unsigned int)W32GetCurrentWin32kSessionId() == v12 )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v14, v13) + 20688) )
        {
          CInputDest::GetContainerId(a3, (__int64)&v21);
          ContainerInfo = CInputDest::GetContainerInfo(a3);
          v17 = 1;
          v4 = ContainerInfo != 0LL;
          if ( *((_WORD *)this + 2828) != (_WORD)v21 || (v18 = 1, *((_WORD *)this + 2829) != HIWORD(v21)) )
          {
            v18 = 0;
          }
          if ( *((_WORD *)this + 2812) )
          {
            v17 = 0;
          }
          else
          {
            *((_DWORD *)this + 1414) = v21;
          }
          if ( ContainerInfo && v17 && v18 )
          {
            goto LABEL_18;
          }
          if ( *((_BYTE *)this + 5641) )
          {
            CMouseProcessor::ContainerMouseInputBuffer::CommitStagedChunkInput(
              (CMouseProcessor *)((char *)this + 4600),
              a2);
            CMouseProcessor::ContainerMouseInputBuffer::FlushInputDestinedForContainer(
              (CMouseProcessor *)((char *)this + 4600),
              v19,
              v20);
          }
          if ( ContainerInfo )
          {
LABEL_18:
            CMouseProcessor::ContainerMouseInputBuffer::StageMouseChunk(
              (CMouseProcessor *)((char *)this + 4600),
              a2,
              a3,
              v16);
          }
        }
      }
    }
  }
  return v4;
}
