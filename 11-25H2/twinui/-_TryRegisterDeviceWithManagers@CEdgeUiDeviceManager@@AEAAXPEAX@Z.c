/*
 * XREFs of ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x18000D1B8
 * Callers:
 *     ?_RegisterAllDevices@CEdgeUiDeviceManager@@AEAAJXZ @ 0x1800B5A08 (-_RegisterAllDevices@CEdgeUiDeviceManager@@AEAAJXZ.c)
 *     ?OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z @ 0x1800C4B90 (-OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x18000D240 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers(CEdgeUiDeviceManager *this, void *a2)
{
  unsigned __int64 v2; // rdi
  bool v3; // al
  unsigned __int64 i; // rbx
  CEdgeUiManager *v7; // rcx
  int (*v8)(CEdgeUiManager *__hidden, void *); // rax
  int v9; // eax

  v2 = *((_QWORD *)this + 16);
  v3 = 0;
  for ( i = 0LL; i < v2; v3 = v9 >= 0 )
  {
    if ( v3 )
      break;
    v7 = *(CEdgeUiManager **)(*((_QWORD *)this + 15) + 8 * i);
    v8 = *(int (**)(CEdgeUiManager *__hidden, void *))(*(_QWORD *)v7 + 24LL);
    v9 = v8 == CEdgeUiManager::RegisterWithDeviceIfApplicable
       ? CEdgeUiManager::RegisterWithDeviceIfApplicable(v7, a2)
       : ((__int64 (__fastcall *)(CEdgeUiManager *, void *))v8)(v7, a2);
    ++i;
  }
}
