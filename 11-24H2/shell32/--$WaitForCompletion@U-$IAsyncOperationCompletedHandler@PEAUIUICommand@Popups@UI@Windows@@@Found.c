/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180402890
 * Callers:
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1804048D4 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18012A44C (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@V1?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJ012@Z@$$V@Details@WRL@Microsoft@@YAJPEAPEAVFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@@Z @ 0x18040274C (--$MakeAndInitialize@VFTMEventDelegate@-1---$WaitForCompletion@U-$IAsyncOperationCompletedHandle.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
        int (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  int v2; // ebx
  int v3; // eax
  int (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-40h] BYREF
  int v7; // [rsp+38h] [rbp-38h] BYREF
  void **v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h] BYREF
  void *v10[2]; // [rsp+50h] [rbp-20h] BYREF

  v6 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a1;
  if ( a1 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a1)[1])(a1);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v2 = ___MakeAndInitialize_VFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAUIUICommand_Popups_UI_Windows___Foundation_Windows__U__IAsyncOperation_PEAUIUICommand_Popups_UI_Windows___23___YAJPEAU__IAsyncOperation_PEAUIUICommand_Popups_UI_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z_V1_1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAUIUICommand_Popups_UI_Windows___Foundation_Windows__U__IAsyncOperation_PEAUIUICommand_Popups_UI_Windows___23___YAJ012_Z___V_Details_WRL_Microsoft__YAJPEAPEAVFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAUIUICommand_Popups_UI_Windows___Foundation_Windows__U__IAsyncOperation_PEAUIUICommand_Popups_UI_Windows___23___YAJPEAU__IAsyncOperation_PEAUIUICommand_Popups_UI_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z__Z((char **)&v8);
  v7 = v2;
  if ( v2 >= 0 )
  {
    v2 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), void **))(*a1)[6])(a1, v8);
    v7 = v2;
    if ( v2 >= 0 )
    {
      v10[0] = v8[7];
      v10[1] = 0LL;
      if ( SHProcessMessagesUntilEventsEx((HWND)v10[0], v10, 1u, 0xFFFFFFFF, 0x1CFFu, 0) == -1 )
      {
        v3 = -2147467259;
        v7 = -2147467259;
      }
      else
      {
        v3 = v7;
      }
      v9 = 0LL;
      if ( v3 >= 0 && *((_DWORD *)v8 + 12) != 1 )
      {
        v4 = **a1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        if ( v4(a1, &GUID_00000036_0000_0000_c000_000000000046, &v9) >= 0 )
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v7);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      v2 = v7;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v2;
}
