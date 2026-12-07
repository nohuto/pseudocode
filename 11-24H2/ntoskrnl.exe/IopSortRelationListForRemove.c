/*
 * XREFs of IopSortRelationListForRemove
 * Callers:
 *     PipRemoveDevicesInRelationList
 *     PnpBuildRemovalRelationList
 * Callees:
 *     ExAcquireResourceSharedLite
 *     PiEnumerateProviderListEntry
 *     PiGetProviderList
 *     PipIsDeviceInDeviceObjectList
 *     PipSortDeviceObjectList
 *     PnpReleaseDependencyRelationsLock
 */

__int64 __fastcall IopSortRelationListForRemove(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  int *v3; // r11
  int v4; // r12d
  __int64 v5; // rbp
  int v6; // ebx
  __int64 v8; // rsi
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  bool v11; // r14
  char v12; // r15
  __int64 v13; // r11
  __int64 *ProviderList; // r13
  __int64 *i; // rsi
  char v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+10h] BYREF

  v17 = 0LL;
  if ( *(_BYTE *)(a1 + 8) )
  {
    return 0;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
    ExAcquireResourceSharedLite(&PiDependencyRelationsLock, 1u);
    v3 = *(int **)a1;
    v4 = 0;
    v5 = 0LL;
    if ( !**(_DWORD **)a1 )
    {
      goto LABEL_3;
    }
    do
    {
      v8 = *(_QWORD *)&v3[6 * v5 + 4];
      if ( v8 )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(v8 + 312) + 40LL);
      }
      else
      {
        v9 = 0LL;
      }
      v10 = *(_QWORD *)(v9 + 16);
      v11 = (v10 || (v10 = *(_QWORD *)(v9 + 648) & 0xFFFFFFFFFFFFFFFEuLL) != 0)
         && PipIsDeviceInDeviceObjectList(v3, *(_QWORD *)(v10 + 32), 0LL);
      v12 = 0;
      ProviderList = PiGetProviderList(v8);
      for ( i = (__int64 *)*ProviderList; i != ProviderList; i = (__int64 *)*i )
      {
        PiEnumerateProviderListEntry((__int64)i, (__int64)&v17, (__int64)&v16);
        if ( v17 && PipIsDeviceInDeviceObjectList(*(int **)a1, v17, 0LL) )
        {
          v12 = 1;
          break;
        }
      }
      if ( v11 || v12 )
      {
        *(_DWORD *)(v13 + 24 * v5 + 32) &= ~4u;
      }
      else
      {
        *(_DWORD *)(v13 + 24 * v5 + 32) |= 4u;
        ++v4;
      }
      v3 = *(int **)a1;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < **(_DWORD **)a1 );
    if ( v4 )
    {
      v6 = PipSortDeviceObjectList((int **)a1);
      if ( v6 >= 0 )
      {
        *(_BYTE *)(a1 + 8) = 1;
      }
    }
    else
    {
LABEL_3:
      v6 = -1073741823;
    }
    PnpReleaseDependencyRelationsLock();
  }
  return (unsigned int)v6;
}
