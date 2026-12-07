/*
 * XREFs of ?Delete@CFlipManager@@MEAAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyAllResourceStates@CEndpointResourceStateManager@@QEAAXXZ
 *     ?FreeCancels@CFlipManager@@AEAAXXZ
 *     ?FreeCurrentUpdates@CFlipManager@@AEAAXXZ
 *     ?FreeQueuedUpdates@CFlipManager@@AEAAXXZ
 *     ?UnregisterWithRegistry@CFlipManager@@AEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CFlipManager::Delete(CFlipManager *this, void *a2)
{
  __int64 v3; // rsi
  char v4; // bl
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  __int64 Win32kImportTable; // rax
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = 0LL;
  if ( (int)DxgkGetSessionTokenManager(&v13) >= 0 )
  {
    v3 = v13;
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 48LL))(v13);
    (*(void (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v3 + 264LL))(v3, (char *)this + 328, (char *)this - 32);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  CFlipManager::UnregisterWithRegistry(this);
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 28);
  if ( v5 )
  {
    (**v5)(v5, 1LL);
    *((_QWORD *)this + 28) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 36);
  if ( v6 )
  {
    ObfDereferenceObject(v6);
    *((_QWORD *)this + 36) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 37);
  if ( v7 )
  {
    ObfDereferenceObject(v7);
    *((_QWORD *)this + 37) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 40);
  if ( v8 )
  {
    ObfDereferenceObject(v8);
    *((_QWORD *)this + 40) = 0LL;
  }
  CFlipManager::FreeCurrentUpdates(this);
  CEndpointResourceStateManager::DestroyAllResourceStates((CFlipManager *)((char *)this + 56));
  CEndpointResourceStateManager::DestroyAllResourceStates((CFlipManager *)((char *)this + 104));
  CFlipManager::FreeQueuedUpdates(this);
  CFlipManager::FreeCancels(this);
  v9 = (void *)*((_QWORD *)this + 38);
  if ( v9 )
  {
    ObfDereferenceObject(v9);
    *((_QWORD *)this + 38) = 0LL;
  }
  v10 = (void *)*((_QWORD *)this + 3);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *((_QWORD *)this + 3) = 0LL;
  }
  Win32kImportTable = DxgkGetWin32kImportTable();
  (*(void (__fastcall **)(_QWORD))(Win32kImportTable + 352))(*((unsigned int *)this + 92));
  return 0LL;
}
