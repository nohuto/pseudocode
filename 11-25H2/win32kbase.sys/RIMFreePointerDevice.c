/*
 * XREFs of RIMFreePointerDevice
 * Callers:
 *     CleanupTouchExtensibility
 *     RIMCreatePointerDeviceInfo
 *     RIMIDECreateHIDDesc
 *     RIMReleasePointerDeviceInfo
 * Callees:
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmFreePointerDeviceContacts
 *     RIMRemoveFromActiveDevices
 */

void __fastcall RIMFreePointerDevice(__int64 a1, __int64 a2)
{
  _QWORD *v4; // r9
  _QWORD *v5; // rdx
  _QWORD *v6; // r8
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  char *v9; // rcx
  char *v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int (*v16)(void); // rax
  void (__fastcall *v17)(__int64); // rax
  __int64 v18; // rdi
  int (*v19)(void); // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  void (__fastcall *v24)(__int64); // rax
  __int64 v25; // rcx
  char *v26; // rcx
  char *v27; // rcx
  char *v28; // rcx
  char *v29; // rcx
  char *v30; // rcx

  RIMRemoveFromActiveDevices((struct RawInputManagerObject *)a1, a2);
  v4 = (_QWORD *)(a1 + 432);
  v5 = *(_QWORD **)(a1 + 432);
  while ( 1 )
  {
    v6 = v5;
    if ( v5 == v4 )
    {
      break;
    }
    v7 = v5 - 116;
    v5 = (_QWORD *)*v5;
    if ( v7 == (_QWORD *)a2 )
    {
      if ( (_QWORD *)v5[1] != v6 || (v8 = (_QWORD *)v6[1], (_QWORD *)*v8 != v6) )
      {
        __fastfail(3u);
      }
      *v8 = v5;
      v5[1] = v8;
      v6[1] = v6;
      *v6 = v6;
      break;
    }
  }
  v9 = *(char **)(a2 + 1040);
  if ( v9 )
  {
    GreDeleteFastMutex(v9);
    *(_QWORD *)(a2 + 1040) = 0LL;
  }
  v10 = *(char **)(a2 + 944);
  if ( v10 )
  {
    GreDeleteFastMutex(v10);
    *(_QWORD *)(a2 + 944) = 0LL;
  }
  v11 = *(_QWORD *)(a2 + 408);
  if ( v11 )
  {
    v13 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, v5, v6, v4) + 48);
    v16 = *(int (**)(void))(v13 + 4512);
    if ( v16 )
    {
      if ( v16() >= 0 )
      {
        v12 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v13, v12, v14, v15) + 48);
        v17 = *(void (__fastcall **)(__int64))(v12 + 4520);
        if ( v17 )
        {
          v17(v11);
        }
      }
    }
    v18 = *(_QWORD *)(a2 + 408);
    v19 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v13, v12, v14, v15) + 48) + 4528LL);
    if ( v19 )
    {
      if ( v19() >= 0 )
      {
        v24 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v21, v20, v22, v23) + 48) + 4536LL);
        if ( v24 )
        {
          v24(v18);
        }
      }
    }
    *(_QWORD *)(a2 + 408) = 0LL;
  }
  RIMCmFreePointerDeviceContacts(a2);
  v25 = *(_QWORD *)(a2 + 776);
  if ( v25 )
  {
    v26 = *(char **)(v25 + 24);
    if ( v26 )
    {
      GreDeleteFastMutex(v26);
      *(_QWORD *)(*(_QWORD *)(a2 + 776) + 24LL) = 0LL;
    }
    v27 = *(char **)(*(_QWORD *)(a2 + 776) + 16LL);
    if ( v27 )
    {
      GreDeleteFastMutex(v27);
      *(_QWORD *)(*(_QWORD *)(a2 + 776) + 16LL) = 0LL;
    }
    GreDeleteFastMutex(*(char **)(a2 + 776));
    *(_QWORD *)(a2 + 776) = 0LL;
  }
  v28 = *(char **)(a2 + 392);
  if ( v28 )
  {
    GreDeleteFastMutex(v28);
    *(_QWORD *)(a2 + 392) = 0LL;
  }
  v29 = *(char **)(a2 + 832);
  if ( v29 )
  {
    GreDeleteFastMutex(v29);
    *(_QWORD *)(a2 + 832) = 0LL;
  }
  if ( (*(_DWORD *)(a2 + 368) & 0x400) != 0 )
  {
    if ( *(_DWORD *)(a1 + 720) < *(_DWORD *)(a2 + 784) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 965);
    }
    *(_DWORD *)(a1 + 720) -= *(_DWORD *)(a2 + 784);
  }
  if ( *(_QWORD *)(a2 + 928) != a2 + 928 )
  {
    __int2c();
  }
  v30 = *(char **)(a2 + 1080);
  if ( v30 )
  {
    GreDeleteFastMutex(v30);
    *(_QWORD *)(a2 + 1080) = 0LL;
  }
  GreDeleteFastMutex((char *)a2);
}
