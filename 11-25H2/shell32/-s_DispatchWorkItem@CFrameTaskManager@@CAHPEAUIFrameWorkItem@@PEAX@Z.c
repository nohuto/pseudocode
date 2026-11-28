/*
 * XREFs of ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z @ 0x180068380
 * Callers:
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     DPA_EnumCallback @ 0x1800682DC (DPA_EnumCallback.c)
 * Callees:
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18001B570 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1800E49B0 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800E5240 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180199050 (-Dispatch@CGetPropertiesWorkItem@@UEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFrameTaskManager::s_DispatchWorkItem(CReadingPaneHostUpdateWorkItem *p, _QWORD *pData)
{
  void (*v3)(void); // rax
  IUnknown *v4; // rcx
  __int64 (__fastcall *v5)(__int64, const WCHAR *, __int64, int); // rax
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
    v5 = *(__int64 (__fastcall **)(__int64, const WCHAR *, __int64, int))(*(_QWORD *)ppvOut + 24LL);
    if ( v5 == CPerfTrackProvider::OperationEvent )
      CPerfTrackProvider::OperationEvent((__int64)ppvOut, L"DUIWorkItem", 0LL, 1);
    else
      v5((__int64)ppvOut, L"DUIWorkItem", 0LL, 1);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 1LL;
}
