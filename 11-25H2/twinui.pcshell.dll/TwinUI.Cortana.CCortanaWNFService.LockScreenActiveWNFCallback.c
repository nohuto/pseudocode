/*
 * XREFs of ?LockScreenActiveWNFCallback@CCortanaWNFService@Cortana@TwinUI@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNotification@CCortanaWNFService@Cortana@TwinUI@@AEAAJPEAPEAVICortanaWNFNotification@23@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CortanaHelpers::UpdateCortanaAboveLockValueBasedOnEnterprisePolicy
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TwinUI::Cortana::CCortanaWNFService::LockScreenActiveWNFCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        Microsoft::WRL::Details::WeakReferenceImpl **CallbackContext,
        int *Buffer,
        ULONG Length)
{
  int v7; // ebx
  __int64 v8; // rdx

  if ( Buffer && Length == 4 )
  {
    v7 = *Buffer;
    Buffer = 0LL;
    if ( CallbackContext )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Buffer);
      if ( (int)TwinUI::Cortana::CCortanaWNFService::GetNotification(CallbackContext, (struct IInspectable **)&Buffer) >= 0 )
      {
        if ( v7 )
        {
          CortanaHelpers::UpdateCortanaAboveLockValueBasedOnEnterprisePolicy();
        }
        LOBYTE(v8) = v7 != 0;
        (*(void (__fastcall **)(int *, __int64))(*(_QWORD *)Buffer + 64LL))(Buffer, v8);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Buffer);
  }
  return 0LL;
}
