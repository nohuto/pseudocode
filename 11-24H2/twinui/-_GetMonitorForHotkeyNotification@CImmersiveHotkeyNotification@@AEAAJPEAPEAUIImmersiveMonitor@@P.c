/*
 * XREFs of ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x1802225DC
 * Callers:
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x180222984 (-_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x18022A404 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800BE730 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?_IsWindowAmbiguousForMonitorMapping@CImmersiveHotkeyNotification@@CA_NPEAUHWND__@@@Z @ 0x18022A298 (-_IsWindowAmbiguousForMonitorMapping@CImmersiveHotkeyNotification@@CA_NPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(
        CImmersiveHotkeyNotification *this,
        struct IImmersiveMonitor **a2,
        HWND *a3)
{
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, int *, __int64 *); // rbx
  int v8; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, GUID *, __int64 *); // rdi
  HWND ForegroundWindow; // rax
  HWND v12; // rbx
  int v13; // eax
  __int64 v14; // rcx
  int v16; // [rsp+60h] [rbp+30h] BYREF
  __int64 v17; // [rsp+68h] [rbp+38h] BYREF
  __int64 v18; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v16 = 0;
  v18 = 0LL;
  v6 = *((_QWORD *)this + 24);
  v7 = *(int (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v6 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  if ( v7(v6, &v16, &v18) >= 0 && v16 == 1 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor **))(*(_QWORD *)v18 + 232LL))(v18, a2);
    if ( v8 < 0 )
      goto LABEL_22;
    if ( !a3 )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)this + 25, (__int64)*a2);
      goto LABEL_22;
    }
    v17 = 0LL;
    v9 = v18;
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    v8 = v10(v9, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v17);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v17 + 32LL))(v17, a3);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
  else
  {
    ForegroundWindow = GetForegroundWindow();
    v12 = ForegroundWindow;
    if ( a3 )
      *a3 = ForegroundWindow;
    if ( CImmersiveHotkeyNotification::_IsWindowAmbiguousForMonitorMapping(ForegroundWindow) )
    {
      LODWORD(v17) = 0;
      v14 = *((_QWORD *)this + 25);
      if ( v14 && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, &v17) >= 0 && (_DWORD)v17 )
      {
        v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IImmersiveMonitor **))this + 25))(
               *((_QWORD *)this + 25),
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               a2);
        goto LABEL_20;
      }
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, GUID *, struct IImmersiveMonitor **))(**((_QWORD **)this + 22) + 72LL))(
              *((_QWORD *)this + 22),
              0LL,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              a2);
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, HWND, GUID *, GUID *, struct IImmersiveMonitor **))(**((_QWORD **)this + 22)
                                                                                                 + 88LL))(
              *((_QWORD *)this + 22),
              v12,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              a2);
    }
    v8 = v13;
  }
LABEL_20:
  if ( v8 >= 0 )
    goto LABEL_21;
LABEL_22:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  return (unsigned int)v8;
}
