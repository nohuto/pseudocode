/*
 * XREFs of InternetTime_IsTimeSyncScheduled @ 0x180291AF8
 * Callers:
 *     ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ @ 0x18014BF50 (-DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18027A99C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 InternetTime_IsTimeSyncScheduled()
{
  BOOL v0; // esi
  __int64 v1; // rax
  int (__fastcall *v2)(LPVOID, __int128 *, __int128 *, __int128 *, __int128 *); // rax
  LPVOID v3; // rbx
  int (__fastcall *v4)(LPVOID, const wchar_t *, __int64 *); // rdi
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, const wchar_t *, __int64 *); // rdi
  __int128 v8; // [rsp+30h] [rbp-49h] BYREF
  __int64 v9; // [rsp+40h] [rbp-39h]
  __int128 v10; // [rsp+50h] [rbp-29h] BYREF
  __int64 v11; // [rsp+60h] [rbp-19h]
  __int128 v12; // [rsp+70h] [rbp-9h] BYREF
  __int64 v13; // [rsp+80h] [rbp+7h]
  __int128 v14; // [rsp+90h] [rbp+17h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+27h]
  int v16; // [rsp+E0h] [rbp+67h] BYREF
  LPVOID ppv; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v18; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v19; // [rsp+F8h] [rbp+7Fh] BYREF

  v0 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_TaskScheduler, 0LL, 1u, &IID_ITaskService, &ppv) >= 0 )
  {
    v8 = 0LL;
    v15 = 0LL;
    v1 = *(_QWORD *)ppv;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v2 = *(int (__fastcall **)(LPVOID, __int128 *, __int128 *, __int128 *, __int128 *))(v1 + 80);
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    if ( v2(ppv, &v14, &v12, &v10, &v8) >= 0 )
    {
      v3 = ppv;
      v19 = 0LL;
      v4 = *(int (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)ppv + 56LL);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
      if ( v4(v3, L"\\Microsoft\\Windows\\Time Synchronization", &v19) >= 0 )
      {
        v5 = v19;
        v18 = 0LL;
        v6 = *(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v19 + 104LL);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
        if ( v6(v5, L"SynchronizeTime", &v18) >= 0 )
        {
          v16 = 0;
          if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 72LL))(v18, &v16) >= 0 )
            v0 = v16 != 1;
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  return v0;
}
