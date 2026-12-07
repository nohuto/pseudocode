/*
 * XREFs of ?FindAdapterAndAcquire@AUTO_REMOVE_LOCK@@QEAAJPEAU_LUID@@@Z
 * Callers:
 *     ?CallDriverCancelDdi@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAA_N_NAEAW4DISPLAY_MUX_SWITCH_PROGRESS@@AEAU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@AEA_N@Z
 *     ?FinishSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@@Z
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 *     ?SwitchCanceled@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAAX_N@Z
 * Callees:
 *     ??0AUTO_MUTEX_LOCK@@QEAA@PEAU_KMUTANT@@_N@Z
 *     ??0MINIPORT_LIST_AUTO_LOCK@@QEAA@_N@Z
 *     ?Acquire@AUTO_REMOVE_LOCK@@QEAAJXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     ?SetDeviceContext@AUTO_REMOVE_LOCK@@QEAAXPEAU_COMMON_CONTEXT@@@Z
 */

__int64 __fastcall AUTO_REMOVE_LOCK::FindAdapterAndAcquire(PVOID *this, struct _LUID *a2)
{
  __int64 i; // rdi
  struct _COMMON_CONTEXT *j; // rbx
  _BYTE v7[8]; // [rsp+20h] [rbp-28h] BYREF
  PRKMUTEX Mutex; // [rsp+28h] [rbp-20h]
  char v9; // [rsp+60h] [rbp+18h] BYREF

  MINIPORT_LIST_AUTO_LOCK::MINIPORT_LIST_AUTO_LOCK((MINIPORT_LIST_AUTO_LOCK *)&v9);
  for ( i = qword_14016BF48; (__int64 *)i != &qword_14016BF48; i = *(_QWORD *)i )
  {
    AUTO_MUTEX_LOCK::AUTO_MUTEX_LOCK((AUTO_MUTEX_LOCK *)v7, (struct _KMUTANT *)(i + 72));
    for ( j = *(struct _COMMON_CONTEXT **)(i + 56);
          j != (struct _COMMON_CONTEXT *)(i + 56);
          j = *(struct _COMMON_CONTEXT **)j )
    {
      if ( j && *((_DWORD *)j + 4) == 1953656900 && *((_DWORD *)j + 5) == 2 )
      {
        AUTO_REMOVE_LOCK::SetDeviceContext(this, j);
        if ( AUTO_REMOVE_LOCK::Acquire((_IO_REMOVE_LOCK **)this) >= 0
          && *((_DWORD *)j + 674) == a2->LowPart
          && *((_DWORD *)j + 675) == a2->HighPart )
        {
          if ( v7[0] )
          {
            KeReleaseMutex(Mutex, 0);
          }
          if ( v9 )
          {
            ReleaseMiniportListMutex();
          }
          return 0LL;
        }
        AUTO_REMOVE_LOCK::SetDeviceContext(this, 0LL);
      }
    }
    if ( v7[0] )
    {
      KeReleaseMutex(Mutex, 0);
      v7[0] = 0;
    }
  }
  if ( v9 )
  {
    ReleaseMiniportListMutex();
  }
  return 3222863905LL;
}
