/*
 * XREFs of ?ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x1802F5910
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Append@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAUIInspectable@@@Z @ 0x1801107D0 (-Append@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationMod.c)
 *     ?_InitializePrintContract@CDevicesFlow@@AEAAJXZ @ 0x1802F70C0 (-_InitializePrintContract@CDevicesFlow@@AEAAJXZ.c)
 *     ?_InitializeProjectContract@CDevicesFlow@@AEAAJXZ @ 0x1802F70E8 (-_InitializeProjectContract@CDevicesFlow@@AEAAJXZ.c)
 */

__int64 __fastcall CDevicesFlow::ConnectUI(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v7; // edx
  int v8; // edx
  int v9; // edi
  UINT v10; // edx
  __int64 v11; // rcx
  char v12; // r14
  char v13; // r14
  RTL_SRWLOCK *v15; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = a2 - 1;
  if ( !v7 )
  {
    wil::AcquireSRWLockExclusive(&v15, (RTL_SRWLOCK *)(a1 + 288));
    v13 = *(_BYTE *)(a1 + 184);
    *a4 = 0LL;
    v9 = CDevicesFlow::_InitializePrintContract((CDevicesFlow *)(a1 - 24));
    if ( v9 < 0 )
      goto LABEL_14;
    *a4 = *(_QWORD *)(a1 + 216);
    *(_QWORD *)(*(_QWORD *)(a1 + 216) + 24LL) = a3;
    if ( !v13 )
      goto LABEL_14;
    v11 = *(_QWORD *)(a1 + 216);
    v10 = 1044;
    goto LABEL_13;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    wil::AcquireSRWLockExclusive(&v15, (RTL_SRWLOCK *)(a1 + 288));
    v12 = *(_BYTE *)(a1 + 136);
    *a4 = 0LL;
    v9 = CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::Append();
    if ( v9 < 0 )
      goto LABEL_14;
    *a4 = *(_QWORD *)(a1 + 168);
    *(_QWORD *)(*(_QWORD *)(a1 + 168) + 24LL) = a3;
    if ( !v12 )
      goto LABEL_14;
    v11 = *(_QWORD *)(a1 + 168);
    v10 = 1064;
    goto LABEL_13;
  }
  if ( v8 == 6 )
  {
    wil::AcquireSRWLockExclusive(&v15, (RTL_SRWLOCK *)(a1 + 288));
    *a4 = 0LL;
    v9 = CDevicesFlow::_InitializeProjectContract((CDevicesFlow *)(a1 - 24));
    if ( v9 < 0 )
    {
LABEL_14:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
      return (unsigned int)v9;
    }
    v10 = 1084;
    *a4 = *(_QWORD *)(a1 + 120);
    *(_QWORD *)(*(_QWORD *)(a1 + 120) + 24LL) = a3;
    v11 = *(_QWORD *)(a1 + 120);
LABEL_13:
    PostMessageW(*(HWND *)(v11 + 24), v10, 0LL, 0LL);
    goto LABEL_14;
  }
  return (unsigned int)-2147418113;
}
