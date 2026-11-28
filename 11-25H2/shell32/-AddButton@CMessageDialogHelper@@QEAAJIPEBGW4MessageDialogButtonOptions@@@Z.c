/*
 * XREFs of ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x18040B5F8
 * Callers:
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x18040CF68 (-ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z.c)
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z @ 0x180515DE8 (-ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x18040D820 (-_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMessageDialogHelper::AddButton(__int64 a1, unsigned int a2, const unsigned __int16 *a3, int a4)
{
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64 *); // rbx
  int v10; // ebx
  int v12; // [rsp+24h] [rbp-1Ch] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF
  struct Windows::UI::Popups::IUICommand *v14; // [rsp+30h] [rbp-10h] BYREF

  v13 = 0LL;
  v8 = *(_QWORD *)(a1 + 72);
  v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v10 = v9(v8, &v13);
  if ( v10 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v10 = CMessageDialogHelper::_CreateButton((CMessageDialogHelper *)a1, a2, a3, &v14);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Popups::IUICommand *))(*(_QWORD *)v13 + 104LL))(
              v13,
              v14);
      if ( v10 >= 0 )
      {
        if ( a4 )
        {
          v12 = 0;
          v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 56LL))(v13, &v12);
          if ( v10 >= 0 )
          {
            --v12;
            if ( (a4 & 1) == 0
              || (v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 80LL))(*(_QWORD *)(a1 + 72)),
                  v10 >= 0) )
            {
              if ( (a4 & 2) != 0 )
              {
                v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 96LL))(*(_QWORD *)(a1 + 72));
                if ( v10 >= 0 )
                  *(_DWORD *)(a1 + 84) = v12;
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)v10;
}
