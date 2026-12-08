/*
 * XREFs of ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z
 *     ?_ModalComplete@CPickerController@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qq_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::EnterModalLoopAndGetResults(
        CPickerController *this,
        HWND a2,
        const struct PICKER_PARAMETERS *a3,
        const WCHAR **a4,
        struct PICKER_RESULTS *a5)
{
  struct PICKER_RESULTS *v8; // r14
  __int64 v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  char *v16; // rsi
  __int64 v17; // rcx
  int Results; // ebx
  __int64 (__fastcall *v19)(CFilePickerController *); // rax
  CFilePickerController *v20; // rcx
  int v21; // eax
  __int64 (__fastcall *v22)(char *, GUID *, struct IObjectArray **); // rbx
  CPickerController *v23; // rcx
  struct IObjectArray *v25; // [rsp+40h] [rbp+8h] BYREF

  v8 = a5;
  *(_OWORD *)a5 = 0LL;
  *((_QWORD *)v8 + 2) = 0LL;
  *((_QWORD *)this + 48) = a2;
  *((_QWORD *)this + 30) = a3;
  v9 = (__int64)operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v9 = CTouchViewPerfTrackCallback::CTouchViewPerfTrackCallback(v9, *(_DWORD *)a3, *((_DWORD *)a3 + 1));
  }
  v11 = *((_QWORD *)this + 52);
  *((_QWORD *)this + 52) = v9;
  if ( v11 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBrowserTrackEventsCallback>::Release(
      v11,
      v10);
  }
  if ( a4[3] )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 160);
    *((_QWORD *)this + 21) = -1LL;
    *((_QWORD *)this + 22) = -1LL;
    _AllocString<CTCoAllocPolicy>(v13, v12, a4[3], (HSTRING_HEADER *)((char *)this + 160));
  }
  if ( a4[4] )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 680);
    *((_QWORD *)this + 86) = -1LL;
    *((_QWORD *)this + 87) = -1LL;
    _AllocString<CTCoAllocPolicy>(v15, v14, a4[4], (HSTRING_HEADER *)((char *)this + 680));
  }
  v16 = (char *)this - 16;
  Results = CPickerController::_Initialize((CPickerController *)((char *)this - 16), a4);
  if ( Results >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0qq_EventWriteTransfer(
        v17,
        &Picker_PickerLaunched_Info,
        **((unsigned int **)this + 30),
        *(_DWORD *)(*((_QWORD *)this + 30) + 4LL));
    }
    v19 = *(__int64 (__fastcall **)(CFilePickerController *))(*(_QWORD *)v16 + 104LL);
    v20 = (CPickerController *)((char *)this - 16);
    if ( v19 == CFilePickerController::v_PrepareForModal )
    {
      v21 = CFilePickerController::v_PrepareForModal(v20);
    }
    else
    {
      v21 = v19(v20);
    }
    Results = v21;
    if ( v21 >= 0 )
    {
      if ( !*((_BYTE *)this + 252) )
      {
        Results = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v16 + 112LL))((char *)this - 16);
      }
      *((_BYTE *)this + 376) = 0;
      if ( Results >= 0 && (!*((_BYTE *)this + 252) || **((_DWORD **)this + 30) == 3) )
      {
        v25 = 0LL;
        v22 = *(__int64 (__fastcall **)(char *, GUID *, struct IObjectArray **))(*(_QWORD *)v16 + 200LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
        Results = v22((char *)this - 16, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v25);
        if ( Results < 0 )
        {
          if ( **((_DWORD **)this + 30) == 3 && Results == -2147024875 )
          {
            Results = 1;
          }
        }
        else
        {
          Results = CPickerController::_GetResults(v23, v25, v8);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      }
      (*(void (__fastcall **)(char *, struct PICKER_RESULTS *))(*((_QWORD *)this - 2) + 240LL))((char *)this - 16, v8);
      CPickerController::_ModalComplete((CPickerController *)((char *)this - 16));
    }
  }
  *((_QWORD *)this + 48) = 0LL;
  return (unsigned int)Results;
}
