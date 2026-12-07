/*
 * XREFs of CmFcpCreateAlpcSectionView
 * Callers:
 *     CmFcpSendFeatureUsageReportAlpcMessage
 * Callees:
 *     AlpcGetMessageAttribute
 *     memmove
 *     ZwAlpcCreatePortSection
 *     ZwAlpcCreateSectionView
 *     ZwAlpcDeletePortSection
 */

__int64 __fastcall CmFcpCreateAlpcSectionView(
        HANDLE PortHandle,
        void *Src,
        size_t Size,
        PALPC_MESSAGE_ATTRIBUTES Buffer,
        HANDLE *a5)
{
  _ALPC_DATA_VIEW_ATTR *MessageAttribute; // rbx
  NTSTATUS SectionView; // edi
  HANDLE v11; // rax
  HANDLE SectionHandle; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR ActualSectionSize[4]; // [rsp+38h] [rbp-20h] BYREF

  ActualSectionSize[0] = 0LL;
  SectionHandle = 0LL;
  MessageAttribute = (_ALPC_DATA_VIEW_ATTR *)AlpcGetMessageAttribute(Buffer, 0x40000000u);
  SectionView = ZwAlpcCreatePortSection(PortHandle, 0x40000u, 0LL, Size, &SectionHandle, ActualSectionSize);
  if ( SectionView >= 0 )
  {
    MessageAttribute->Flags = 0;
    v11 = SectionHandle;
    MessageAttribute->ViewBase = 0LL;
    MessageAttribute->SectionHandle = v11;
    MessageAttribute->ViewSize = Size;
    SectionView = ZwAlpcCreateSectionView(PortHandle, 0, MessageAttribute);
    if ( SectionView >= 0 && MessageAttribute->ViewBase )
    {
      MessageAttribute->Flags = 393216;
      Buffer->ValidAttributes |= 0x40000000u;
      memmove(MessageAttribute->ViewBase, Src, Size);
      *a5 = SectionHandle;
    }
    else
    {
      ZwAlpcDeletePortSection(PortHandle, 0, SectionHandle);
      *(_OWORD *)&MessageAttribute->Flags = 0LL;
      *(_OWORD *)&MessageAttribute->ViewBase = 0LL;
    }
  }
  return (unsigned int)SectionView;
}
