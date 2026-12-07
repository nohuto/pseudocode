/*
 * XREFs of ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z
 * Callers:
 *     DPA_DestroyCallback
 *     DPA_EnumCallback
 * Callees:
 *     ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFrameTaskManager::s_DispatchWorkItem(CReadingPaneHostUpdateWorkItem *p, _QWORD *pData, __int64 a3)
{
  void (*v4)(void); // rax
  IUnknown *v5; // rcx
  __int64 (__fastcall *v6)(__int64, const wchar_t *, int, int); // rax
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(void (**)(void))(*(_QWORD *)p + 48LL);
  if ( (char *)v4 == (char *)CReadingPaneHostUpdateWorkItem::Dispatch )
  {
    CReadingPaneHostUpdateWorkItem::Dispatch(p);
  }
  else if ( (char *)v4 == (char *)CReadingPaneUpdateWorkItem::Dispatch )
  {
    CReadingPaneUpdateWorkItem::Dispatch(p);
  }
  else if ( (char *)v4 == (char *)CGetPropertiesWorkItem::Dispatch )
  {
    CGetPropertiesWorkItem::Dispatch(p, (__int64)CGetPropertiesWorkItem::Dispatch, a3);
  }
  else
  {
    v4();
  }
  v5 = (IUnknown *)pData[2];
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v5, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(__int64, const wchar_t *, int, int))(*(_QWORD *)ppvOut + 24LL);
    if ( v6 == CPerfTrackProvider::OperationEvent )
    {
      CPerfTrackProvider::OperationEvent((__int64)ppvOut, L"DUIWorkItem", 0, 1);
    }
    else
    {
      v6((__int64)ppvOut, L"DUIWorkItem", 0, 1);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 1LL;
}
