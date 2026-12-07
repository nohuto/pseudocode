/*
 * XREFs of ?ContainsWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NAEBVCTaskWindowFinder@@@Z
 * Callers:
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?IsEqualByHwnd@@YA_NPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?IsEqualByHwnd@CImmersiveApp@@UEAAJPEAUHWND__@@PEAH@Z
 * Callees:
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?get_ClientWindow@UwpWindowWrapperBase@@UEAAJPEAI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
char __fastcall CImmersiveApp::CImmersiveWindowCollection::ContainsWindow(
        CImmersiveApp::CImmersiveWindowCollection *this,
        const struct CTaskWindowFinder *a2)
{
  unsigned __int64 i; // rbx
  __int64 (__fastcall ****v5)(__int64, int *, __int64); // rcx
  __int64 (__fastcall ***v6)(__int64, int *, __int64); // rax
  __int64 (*v7)(void); // rax
  __int64 v8; // rsi
  __int64 (__fastcall *v9)(UwpWindowWrapperBase *, unsigned int *); // rax
  int ClientWindow; // eax
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF
  UwpWindowWrapperBase *v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h]

  v14 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)this + 21) )
    {
      return 0;
    }
    if ( *((_BYTE *)a2 + 16) )
    {
      break;
    }
    v5 = *(__int64 (__fastcall *****)(__int64, int *, __int64))(*((_QWORD *)this + 20) + 8 * i);
    v6 = *v5;
    if ( *(_QWORD *)a2 )
    {
      v7 = (__int64 (*)(void))v6[4];
      if ( (char *)v7 == (char *)CTaskWindow::GetNativeWindow )
      {
        v8 = (__int64)v5[4];
        if ( !v8 )
        {
          v13 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
            v5 + 6,
            (__int64 *)&v13);
          v12 = 0;
          v9 = *(__int64 (__fastcall **)(UwpWindowWrapperBase *, unsigned int *))(*(_QWORD *)v13 + 48LL);
          if ( v9 == UwpWindowWrapperBase::get_ClientWindow )
          {
            ClientWindow = UwpWindowWrapperBase::get_ClientWindow(v13, &v12);
          }
          else
          {
            ClientWindow = v9(v13, &v12);
          }
          if ( ClientWindow >= 0 )
          {
            v8 = (int)v12;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        }
      }
      else
      {
        v8 = v7();
      }
      if ( v8 == *(_QWORD *)a2 )
      {
        return 1;
      }
    }
    else if ( ((unsigned __int8 (__fastcall *)(__int64 (__fastcall ****)(__int64, int *, __int64), _QWORD))v6[6])(
                v5,
                *((_QWORD *)a2 + 1)) )
    {
      return 1;
    }
  }
  return 1;
}
