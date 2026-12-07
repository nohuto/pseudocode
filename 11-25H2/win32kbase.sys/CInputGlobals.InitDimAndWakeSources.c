/*
 * XREFs of ?InitDimAndWakeSources@CInputGlobals@@AEAAXXZ
 * Callers:
 *     InitializeInputComponents
 * Callees:
 *     ?UpdateWakeOnInputDeviceTypesFromRegistry@CInputGlobals@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CInputGlobals::InitDimAndWakeSources(CInputGlobals *this, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int (*v10)(void); // rax
  int (*v11)(void); // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 (*v16)(void); // rax

  v5 = 0;
  v6 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(this, a2, a3, a4) + 48);
  v10 = *(int (**)(void))(v6 + 7336);
  if ( v10 && v10() >= 0 )
  {
    CInputGlobals::UpdateWakeOnInputDeviceTypesFromRegistry(this);
  }
  v11 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 48) + 7352LL);
  if ( v11 && v11() >= 0 )
  {
    v16 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v13, v12, v14, v15) + 48) + 7360LL);
    if ( v16 )
    {
      v5 = v16();
    }
    *((_DWORD *)this + 37) = v5;
  }
}
