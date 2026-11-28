/*
 * XREFs of ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z @ 0x180039820
 * Callers:
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 *     DPA_EnumCallback @ 0x18003977C (DPA_EnumCallback.c)
 * Callees:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800966B0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180097420 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A6700 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18019F900 (-Dispatch@CGetPropertiesWorkItem@@UEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFrameTaskManager::s_DispatchWorkItem(CReadingPaneHostUpdateWorkItem *p, _QWORD *pData)
{
  void (*v3)(void); // rax
  IUnknown *v4; // rcx
  void (__fastcall *v5)(void *, const wchar_t *, _QWORD, __int64); // rax
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(void (**)(void))(*(_QWORD *)p + 48LL);
  if ( (char *)v3 == (char *)CReadingPaneHostUpdateWorkItem::Dispatch )
  {
    CReadingPaneHostUpdateWorkItem::Dispatch(p);
  }
  else if ( (char *)v3 == (char *)CReadingPaneUpdateWorkItem::Dispatch )
  {
    CReadingPaneUpdateWorkItem::Dispatch(p);
  }
  else if ( (char *)v3 == (char *)CGetPropertiesWorkItem::Dispatch )
  {
    CGetPropertiesWorkItem::Dispatch(p);
  }
  else
  {
    v3();
  }
  v4 = (IUnknown *)pData[2];
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v4, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
  {
    v5 = *(void (__fastcall **)(void *, const wchar_t *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL);
    if ( (char *)v5 == (char *)CPerfTrackProvider::OperationEvent )
      CPerfTrackProvider::OperationEvent(ppvOut, L"DUIWorkItem", 0LL, 1LL);
    else
      v5(ppvOut, L"DUIWorkItem", 0LL, 1LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 1LL;
}
