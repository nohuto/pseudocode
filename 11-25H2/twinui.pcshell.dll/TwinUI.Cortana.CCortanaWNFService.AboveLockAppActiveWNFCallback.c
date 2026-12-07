/*
 * XREFs of ?AboveLockAppActiveWNFCallback@CCortanaWNFService@Cortana@TwinUI@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetNotification@CCortanaWNFService@Cortana@TwinUI@@AEAAJPEAPEAVICortanaWNFNotification@23@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TwinUI::Cortana::CCortanaWNFService::AboveLockAppActiveWNFCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        Microsoft::WRL::Details::WeakReferenceImpl **CallbackContext,
        int *Buffer,
        ULONG Length)
{
  int v7; // edi
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( Buffer && Length == 4 )
  {
    v7 = *Buffer;
    Buffer = 0LL;
    if ( CallbackContext )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Buffer);
      if ( (int)TwinUI::Cortana::CCortanaWNFService::GetNotification(CallbackContext, (struct IInspectable **)&Buffer) >= 0 )
      {
        v8 = SHRegSetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
               L"AnyAboveLockAppsActive",
               v7 != 0);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            141LL,
            (__int64)"desktop\\internal\\shell\\inc\\private\\CortanaHelpers.h",
            (const char *)(unsigned int)v8);
        }
        LOBYTE(v9) = v7 != 0;
        (*(void (__fastcall **)(int *, __int64))(*(_QWORD *)Buffer + 72LL))(Buffer, v9);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Buffer);
  }
  return 0LL;
}
