/*
 * XREFs of ?s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18053F230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DEEAC (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1801B217C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18053EDC4 (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CNotificationDispatcherBase::s_WndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  WPARAM v6; // rbx
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rdi
  char v10; // bp
  __int64 v11; // rbx
  char v12; // r15
  __int64 *v13; // rax
  __int64 v14; // rsi
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17[6]; // [rsp+28h] [rbp-30h] BYREF

  v6 = a3;
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v9 = WindowLongPtrW;
  if ( WindowLongPtrW && a2 == 1024 && a1 == *(HWND *)(WindowLongPtrW + 24) )
  {
    v10 = 1;
    do
    {
      if ( !(*(unsigned __int8 (__fastcall **)(LONG_PTR))(*(_QWORD *)v9 + 32LL))(v9) )
        break;
      v11 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, (RTL_SRWLOCK *)(v9 + 32));
      v12 = *(_BYTE *)(v9 + 40);
      if ( *(_QWORD *)(v9 + 56) )
      {
        v13 = *(__int64 **)(v9 + 48);
        v14 = *v13;
        if ( *v13 )
        {
          v17[0] = *v13;
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(v17);
          v11 = v14;
        }
        if ( *(_QWORD *)(v9 + 56) )
        {
          Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'(*(__int64 **)(v9 + 48));
          if ( *(_QWORD *)(v9 + 56) != 1LL )
            memmove_0(*(void **)(v9 + 48), (const void *)(*(_QWORD *)(v9 + 48) + 8LL), 8 * (*(_QWORD *)(v9 + 56) - 1LL));
          --*(_QWORD *)(v9 + 56);
        }
      }
      else
      {
        v10 = 0;
      }
      if ( SRWLock )
      {
        ReleaseSRWLockExclusive(SRWLock);
        SRWLock = 0LL;
      }
      if ( v11 )
      {
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    while ( v10 );
    v6 = a3;
  }
  return DefWindowProcW(a1, a2, v6, a4);
}
