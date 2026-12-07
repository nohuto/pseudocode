/*
 * XREFs of ?MatchByWindow@CImmersiveApp@@UEBA_NAEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z
 * Callers:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHwnd@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??$GetAppPosition@VCImmersiveAppFinderByHwnd@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAJAEBVCImmersiveAppFinderByHwnd@@_KPEA_K@Z
 *     ?GetApplicationByWindow@CApplicationManager@@UEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z
 *     ?GetApplicationByWindowInternal@CApplicationManager@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$FindEx@VCTaskWindowFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCTaskWindowFinder@@AEBV?$ComPtr@UITaskWindow@@@WRL@Microsoft@@PEA_K_K@Z
 *     ?get_ClientWindow@UwpWindowWrapperBase@@UEAAJPEAI@Z
 *     ?GetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBAPEAUHWND__@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
bool __fastcall CImmersiveApp::MatchByWindow(_QWORD *a1, __int64 a2, __int64 a3)
{
  char v3; // bp
  bool result; // al
  _QWORD *v7; // rcx
  bool (__fastcall *v8)(CFrameApplicationPresentation *__hidden, HWND); // rax
  char v9; // al
  unsigned __int64 i; // rbx
  __int64 (__fastcall ****v11)(__int64, int *, __int64); // rcx
  __int64 (__fastcall ***v12)(__int64, int *, __int64); // rax
  __int64 (*v13)(void); // rax
  __int64 v14; // r14
  __int64 (__fastcall *v15)(UwpWindowWrapperBase *, unsigned int *); // rax
  int ClientWindow; // eax
  char v17; // al
  int v18; // ebx
  unsigned __int64 v19[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v20; // [rsp+90h] [rbp+18h] BYREF
  UwpWindowWrapperBase *v21; // [rsp+98h] [rbp+20h] BYREF

  v3 = a3;
  if ( (a3 & 4) != 0 )
  {
    return CImmersiveApp::CImmersiveWindowCollection::GetApplicationWindow((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 22)) == *(HWND *)a2;
  }
  v19[0] = 0LL;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= a1[43] )
    {
      v17 = 0;
      goto LABEL_22;
    }
    if ( *(_BYTE *)(a2 + 16) )
    {
      break;
    }
    v11 = *(__int64 (__fastcall *****)(__int64, int *, __int64))(a1[42] + 8 * i);
    v12 = *v11;
    if ( *(_QWORD *)a2 )
    {
      v13 = (__int64 (*)(void))v12[4];
      if ( (char *)v13 == (char *)CTaskWindow::GetNativeWindow )
      {
        v14 = (__int64)v11[4];
        if ( !v14 )
        {
          v21 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
            v11 + 6,
            (__int64 *)&v21);
          v20 = 0;
          v15 = *(__int64 (__fastcall **)(UwpWindowWrapperBase *, unsigned int *))(*(_QWORD *)v21 + 48LL);
          if ( v15 == UwpWindowWrapperBase::get_ClientWindow )
          {
            ClientWindow = UwpWindowWrapperBase::get_ClientWindow(v21, &v20);
          }
          else
          {
            ClientWindow = v15(v21, &v20);
          }
          if ( ClientWindow >= 0 )
          {
            v14 = (int)v20;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        }
      }
      else
      {
        v14 = v13();
      }
      if ( v14 == *(_QWORD *)a2 )
      {
        break;
      }
    }
    else if ( ((unsigned __int8 (__fastcall *)(__int64 (__fastcall ****)(__int64, int *, __int64), _QWORD))v12[6])(
                v11,
                *(_QWORD *)(a2 + 8)) )
    {
      break;
    }
  }
  v17 = 1;
LABEL_22:
  result = 1;
  if ( !v17 )
  {
    if ( (v3 & 1) == 0
      || (v21 = 0LL,
          v18 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<ITaskWindow>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITaskWindow>>>::FindEx<CTaskWindowFinder>(
                  a1 + 53,
                  a2,
                  a3,
                  v19),
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21),
          v18 < 0) )
    {
      if ( (v3 & 2) == 0 || !*(_QWORD *)a2 )
      {
        return 0;
      }
      v7 = (_QWORD *)a1[40];
      v8 = *(bool (__fastcall **)(CFrameApplicationPresentation *__hidden, HWND))(*v7 + 192LL);
      v9 = v8 == CFrameApplicationPresentation::IsPresentationLayerWindow
         ? *(_QWORD *)a2 == v7[16]
         : ((__int64 (*)(void))v8)();
      if ( !v9 )
      {
        return 0;
      }
    }
  }
  return result;
}
