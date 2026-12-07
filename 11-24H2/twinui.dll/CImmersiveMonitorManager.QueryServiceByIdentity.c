/*
 * XREFs of ?QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4UIImmersiveMonitorInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIImmersiveMonitorInternal@@@12@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CImmersiveMonitorManager::QueryServiceByIdentity(
        CImmersiveMonitorManager *this,
        int a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        IUnknown *ppvOut)
{
  void **p_lpVtbl; // rsi
  int ImmersiveMonitor; // ebx
  __int64 *v10; // rax
  _QWORD *v11; // rdx
  int v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  p_lpVtbl = (void **)&ppvOut->lpVtbl;
  ppvOut->lpVtbl = 0LL;
  AcquireSRWLockExclusive(&stru_1804D1C28);
  ppvOut = 0LL;
  if ( *((_BYTE *)this + 280) )
  {
    ImmersiveMonitor = 0;
    if ( v13 )
    {
      v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&ppvOut);
      ImmersiveMonitor = CImmersiveMonitorManager::_FindImmersiveMonitor(
                           (__int64)this - 96,
                           1,
                           (__int64)&v13,
                           &GUID_00000000_0000_0000_c000_000000000046.Data1,
                           v10);
    }
    else
    {
      v11 = (_QWORD *)*((_QWORD *)this + 38);
      if ( v11 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>((__int64 *)&ppvOut, v11);
      }
    }
  }
  else
  {
    ImmersiveMonitor = -2147019873;
  }
  ReleaseSRWLockExclusive(&stru_1804D1C28);
  if ( ImmersiveMonitor >= 0 )
  {
    ImmersiveMonitor = IUnknown_QueryService(ppvOut, a3, a4, p_lpVtbl);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)ImmersiveMonitor;
}
