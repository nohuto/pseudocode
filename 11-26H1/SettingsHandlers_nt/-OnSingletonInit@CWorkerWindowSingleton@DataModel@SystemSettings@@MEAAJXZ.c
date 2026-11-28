/*
 * XREFs of ?OnSingletonInit@CWorkerWindowSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801CB0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180022810 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_CoWaitForWindowEvent@CWorkerWindowSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801CB170 (-_CoWaitForWindowEvent@CWorkerWindowSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

signed int __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::OnSingletonInit(
        SystemSettings::DataModel::CWorkerWindowSingleton *this)
{
  void **v2; // rdi
  HANDLE EventW; // rbx
  signed int result; // eax
  bool v5; // sf
  SHCT_FLAGS v6; // r8d

  v2 = (void **)((char *)this + 248);
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(v2);
  *v2 = EventW;
  if ( EventW )
    goto LABEL_5;
  result = GetLastError();
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( !v5 )
  {
LABEL_5:
    v6 = *((_DWORD *)this + 60) | 4;
    *((_DWORD *)this + 64) = 0;
    if ( SHCreateThread(SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowThread, this, v6, 0LL) )
    {
      result = SystemSettings::DataModel::CWorkerWindowSingleton::_CoWaitForWindowEvent(this);
      if ( result >= 0 )
        return *((_DWORD *)this + 64);
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
