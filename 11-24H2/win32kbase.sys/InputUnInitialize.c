/*
 * XREFs of InputUnInitialize
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ?ivrUninitialize@@YAJXZ
 *     _guard_dispatch_icall
 *     ApiSetEnterEditionCrit
 *     ApiSetLeaveEditionCrit
 *     isInputVirtualizationEnabled
 *     UnInitializeInputComponents
 */

__int64 (*__fastcall InputUnInitialize(__int64 a1, __int64 a2))(void)
{
  __int64 (*result)(void); // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  void (**v15)(void); // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdi
  __int64 *v24; // rbx
  __int64 v25; // rcx
  void (*v26)(void); // rax
  __int64 v27; // rdx
  __int64 v28; // rcx

  result = (__int64 (*)(void))W32GetUserSessionState(a1, a2);
  if ( *((_DWORD *)result + 5080) )
  {
    v7 = ApiSetEnterEditionCrit(v4, v3, v5, v6);
    UnInitializeInputComponents(v9, v8);
    if ( isInputVirtualizationEnabled(v11, v10) )
    {
      v26 = *(void (**)(void))(W32GetUserSessionState(v13, v12) + 20704);
      if ( v26 )
      {
        v26();
      }
      ivrUninitialize(v28, v27);
    }
    v14 = 3LL;
    v15 = (void (**)(void))(W32GetUserSessionState(v13, v12) + 3120);
    do
    {
      (*v15)();
      v15 += 6;
      --v14;
    }
    while ( v14 );
    *(_BYTE *)(W32GetUserSessionState(v17, v16) + 3080) = 0;
    result = (__int64 (*)(void))W32GetUserSessionState(v19, v18);
    v23 = 2LL;
    v24 = (__int64 *)((char *)result + 17392);
    do
    {
      v25 = *v24;
      if ( *v24 )
      {
        result = (__int64 (*)(void))(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 16LL))(v25, 1LL);
      }
      *v24 = 0LL;
      v24 += 3;
      --v23;
    }
    while ( v23 );
    if ( !v7 )
    {
      return ApiSetLeaveEditionCrit(v25, v20, v21, v22);
    }
  }
  return result;
}
