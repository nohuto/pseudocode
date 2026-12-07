/*
 * XREFs of ?LoadRegistrySettings@DispBrokerClient@DispBroker@@QEAAXXZ
 * Callers:
 *     ?DispBrokerUpdateKernelDisplayPolicies@@YAXXZ
 *     Win32UserInitialize
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall DispBroker::DispBrokerClient::LoadRegistrySettings(
        DispBroker::DispBrokerClient *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ebx
  int (*v6)(void); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 (*v11)(void); // rax

  v5 = 0;
  v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(this, a2, a3, a4) + 48) + 3904LL);
  if ( v6 )
  {
    if ( v6() >= 0 )
    {
      v11 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48) + 3912LL);
      if ( v11 )
      {
        v5 = v11();
      }
    }
  }
  *(_DWORD *)this = v5;
}
