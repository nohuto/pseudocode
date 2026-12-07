/*
 * XREFs of ?CreateDeadzone@InteractiveControlDevice@@QEAAJXZ
 * Callers:
 *     ?Initialize@InteractiveControlDevice@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?PerformInputActions@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     GetUserHandedness
 */

__int64 __fastcall InteractiveControlDevice::CreateDeadzone(InteractiveControlDevice *this)
{
  __int64 v1; // rsi
  __int64 v3; // rcx
  int UserHandedness; // ebp
  unsigned int v5; // edi
  _DWORD *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  struct InteractiveControlManager *v10; // rax
  _DWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // edx
  int v15; // edx
  __int64 v16; // rcx
  int v17; // eax
  struct InteractiveControlManager *v18; // rax
  _DWORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 i; // rsi
  void *v23; // rcx

  v1 = *((_QWORD *)this + 30);
  UserHandedness = GetUserHandedness();
  if ( !v1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !*((_DWORD *)InteractiveControlManager::Instance(v3) + 67) )
  {
    return 0;
  }
  v6 = (_DWORD *)Win32AllocPoolZInit(24LL, 1819440195LL);
  v7 = (__int64)v6;
  if ( !v6 )
  {
    return (unsigned int)-1073741670;
  }
  *v6 = 2;
  v6[4] = 1;
  v8 = Win32AllocPoolZInit(24LL, 1819440195LL);
  *(_QWORD *)(v7 + 8) = v8;
  if ( UserHandedness == 1 )
  {
    if ( v8 )
    {
      v10 = InteractiveControlManager::Instance(v9);
      v11 = *(_DWORD **)(v7 + 8);
      *v11 = *((_DWORD *)v10 + 73);
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 4LL) = *((_DWORD *)InteractiveControlManager::Instance((__int64)v11) + 75);
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 16LL) = 1;
      v12 = Win32AllocPoolZInit(8LL * *(unsigned int *)(*(_QWORD *)(v7 + 8) + 16LL), 1819440195LL);
      v13 = *(_QWORD *)(v7 + 8);
      *(_QWORD *)(v13 + 8) = v12;
      if ( *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) )
      {
        v14 = *((_DWORD *)InteractiveControlManager::Instance(v13) + 77);
        **(_DWORD **)(*(_QWORD *)(v7 + 8) + 8LL) = 0;
        v15 = 100 * v14;
        v16 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL);
        v17 = 1;
LABEL_15:
        *(_DWORD *)(v16 + 4) = v15;
        *((_DWORD *)this + 84) = v17;
        v5 = RIMCreatePointerDeviceDeadzone(v1 + 72, v7, (__int64)this + 344);
        goto LABEL_16;
      }
    }
  }
  else if ( v8 )
  {
    v18 = InteractiveControlManager::Instance(v9);
    v19 = *(_DWORD **)(v7 + 8);
    *v19 = *((_DWORD *)v18 + 69);
    *(_DWORD *)(*(_QWORD *)(v7 + 8) + 4LL) = *((_DWORD *)InteractiveControlManager::Instance((__int64)v19) + 71);
    *(_DWORD *)(*(_QWORD *)(v7 + 8) + 16LL) = 1;
    v20 = Win32AllocPoolZInit(8LL * *(unsigned int *)(*(_QWORD *)(v7 + 8) + 16LL), 1819440195LL);
    v21 = *(_QWORD *)(v7 + 8);
    *(_QWORD *)(v21 + 8) = v20;
    if ( *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) )
    {
      v15 = 100 * *((_DWORD *)InteractiveControlManager::Instance(v21) + 77);
      **(_DWORD **)(*(_QWORD *)(v7 + 8) + 8LL) = 0;
      v16 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL);
      v17 = 0;
      goto LABEL_15;
    }
  }
  v5 = -1073741670;
LABEL_16:
  if ( *(_QWORD *)(v7 + 8) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v7 + 16); i = (unsigned int)(i + 1) )
    {
      v23 = *(void **)(*(_QWORD *)(v7 + 8) + 24 * i + 8);
      if ( v23 )
      {
        Win32FreePool(v23);
        *(_QWORD *)(*(_QWORD *)(v7 + 8) + 24 * i + 8) = 0LL;
      }
    }
    Win32FreePool(*(void **)(v7 + 8));
    *(_QWORD *)(v7 + 8) = 0LL;
  }
  Win32FreePool((void *)v7);
  return v5;
}
