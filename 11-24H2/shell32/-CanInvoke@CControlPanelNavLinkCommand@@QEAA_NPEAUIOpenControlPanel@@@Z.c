/*
 * XREFs of ?CanInvoke@CControlPanelNavLinkCommand@@QEAA_NPEAUIOpenControlPanel@@@Z @ 0x180581D6C
 * Callers:
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x18035F684 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CControlPanelNavLinkCommand::CanInvoke(CControlPanelNavLinkCommand *this, struct IOpenControlPanel *a2)
{
  bool v2; // zf
  char v4; // di
  int v5; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-238h] BYREF
  __int64 v8; // [rsp+38h] [rbp-230h] BYREF
  _BYTE v9[528]; // [rsp+40h] [rbp-228h] BYREF

  v2 = *(_DWORD *)this == 2;
  ppv = a2;
  v4 = 1;
  if ( v2 )
  {
    if ( a2 )
    {
      ((void (__fastcall *)(struct IOpenControlPanel *))a2->lpVtbl->AddRef)(a2);
    }
    else if ( CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 1u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv) < 0 )
    {
      return 0;
    }
    v8 = 0LL;
    if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(ppv, &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c, &v8) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, 0x2000LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _BYTE *, __int64))(*(_QWORD *)ppv + 32LL))(
           ppv,
           *((_QWORD *)this + 1),
           v9,
           260LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    return v5 >= 0;
  }
  return v4;
}
