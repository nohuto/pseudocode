/*
 * XREFs of ?OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ @ 0x1802912F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18006743C (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$As@UIPickerController@@@?$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerController@@@WRL@Microsoft@@@Details@12@@Z @ 0x180286AF8 (--$As@UIPickerController@@@-$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ @ 0x180292FF0 (-ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x180297164 (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CAppInstanceView::OnHostedApplicationReady(CAppInstanceView *this, __int64 a2, __int64 a3)
{
  int v4; // ebx
  void *v5; // rbx
  __int64 (__fastcall *v6)(void *, GUID *, __int64 *); // rdi
  HRESULT v7; // ebx
  int v8; // eax
  void *v9; // [rsp+30h] [rbp-30h] BYREF
  void *v10; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_AppInstanceView_HostedApplication_Ready,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  CAppInstanceView::_SetPickerLocationTitle(
    (CAppInstanceView *)((char *)this - 120),
    (CAppInstanceView *)((char *)this + 240),
    a3);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *((IUnknown **)this - 11),
         &IID_IApplicationInstanceViewTest,
         &GUID_e2ad0e73_3233_4421_b69c_df1bd1f9efc4,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, *((unsigned int *)this + 33));
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( IUnknown_QueryService(
         *((IUnknown **)this - 11),
         &IID_IPickerInternal,
         &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
         &v10) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 88LL))(v10);
    if ( *((_QWORD *)this + 25) )
    {
      v12[0] = 0LL;
      v9 = 0LL;
      v4 = Microsoft::WRL::WeakRef::As<IInspectable>(
             (Microsoft::WRL::Details::WeakReferenceImpl **)this + 25,
             (struct IInspectable **)&v9);
      if ( v4 >= 0 )
      {
        v5 = v9;
        if ( v9 )
        {
          v6 = **(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v9;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
          v4 = v6(v5, &GUID_2820ca13_1e9e_4893_8907_b9fd433e57da, v12);
        }
        else
        {
          v4 = -2147467259;
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
      if ( v4 < 0 || (*(int (__fastcall **)(__int64))(*(_QWORD *)v12[0] + 48LL))(v12[0]) < 0 )
        goto LABEL_16;
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      v7 = IUnknown_QueryService(
             *((IUnknown **)this - 11),
             &IID_IFilePickerInternal,
             &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
             &v9);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v9 + 72LL))(v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      if ( v7 < 0 )
      {
LABEL_16:
        v9 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IPickerInternal>::As<IPickerController>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v10,
                    (__int64 *)&v9) >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 32LL))(v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
    }
  }
  v8 = CAppInstanceView::ResizeOwnedWindows((CAppInstanceView *)((char *)this + 16));
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x51E,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)(unsigned int)v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
}
