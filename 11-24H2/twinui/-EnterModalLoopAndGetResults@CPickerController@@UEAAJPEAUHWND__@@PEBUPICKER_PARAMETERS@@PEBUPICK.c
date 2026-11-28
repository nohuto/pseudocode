/*
 * XREFs of ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180074820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x180074A50 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x180074B08 (-_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CE030 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEve.c)
 *     ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x180109590 (-_ModalComplete@CPickerController@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     McTemplateU0qq_EventWriteTransfer @ 0x1801A393C (McTemplateU0qq_EventWriteTransfer.c)
 *     ??0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z @ 0x1802AC1DC (--0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z.c)
 *     ?_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z @ 0x1802B1AAC (-_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::EnterModalLoopAndGetResults(
        CPickerController *this,
        HWND a2,
        const struct PICKER_PARAMETERS *a3,
        const struct PICKER_CALLER_INFORMATION *a4,
        struct PICKER_RESULTS *a5)
{
  struct PICKER_RESULTS *v8; // r14
  void *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  char *v15; // rsi
  __int64 v16; // rcx
  int Results; // ebx
  __int64 (__fastcall *v18)(CFilePickerController *__hidden); // rax
  CFilePickerController *v19; // rcx
  int v20; // eax
  __int64 (__fastcall *v21)(char *, GUID *, struct IObjectArray **); // rbx
  CPickerController *v22; // rcx
  struct IObjectArray *v24; // [rsp+40h] [rbp+8h] BYREF

  v8 = a5;
  *(_OWORD *)a5 = 0LL;
  *((_QWORD *)v8 + 2) = 0LL;
  *((_QWORD *)this + 48) = a2;
  *((_QWORD *)this + 30) = a3;
  v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
    v9 = (void *)CTouchViewPerfTrackCallback::CTouchViewPerfTrackCallback(
                   v9,
                   *(unsigned int *)a3,
                   *((unsigned int *)a3 + 1));
  v10 = *((_QWORD *)this + 52);
  *((_QWORD *)this + 52) = v9;
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBrowserTrackEventsCallback>::Release();
  if ( *((_QWORD *)a4 + 3) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 160);
    *((_QWORD *)this + 21) = -1LL;
    *((_QWORD *)this + 22) = -1LL;
    _AllocString<CTCoAllocPolicy>(v12, v11, *((_QWORD *)a4 + 3), (char *)this + 160);
  }
  if ( *((_QWORD *)a4 + 4) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 680);
    *((_QWORD *)this + 86) = -1LL;
    *((_QWORD *)this + 87) = -1LL;
    _AllocString<CTCoAllocPolicy>(v14, v13, *((_QWORD *)a4 + 4), (char *)this + 680);
  }
  v15 = (char *)this - 16;
  Results = CPickerController::_Initialize((CPickerController *)((char *)this - 16), a4);
  if ( Results >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0qq_EventWriteTransfer(
        v16,
        &Picker_PickerLaunched_Info,
        **((unsigned int **)this + 30),
        *(unsigned int *)(*((_QWORD *)this + 30) + 4LL));
    v18 = *(__int64 (__fastcall **)(CFilePickerController *__hidden))(*(_QWORD *)v15 + 104LL);
    v19 = (CPickerController *)((char *)this - 16);
    if ( v18 == CFilePickerController::v_PrepareForModal )
      v20 = CFilePickerController::v_PrepareForModal(v19);
    else
      v20 = v18(v19);
    Results = v20;
    if ( v20 >= 0 )
    {
      if ( !*((_BYTE *)this + 252) )
        Results = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v15 + 112LL))((char *)this - 16);
      *((_BYTE *)this + 376) = 0;
      if ( Results >= 0 && (!*((_BYTE *)this + 252) || **((_DWORD **)this + 30) == 3) )
      {
        v24 = 0LL;
        v21 = *(__int64 (__fastcall **)(char *, GUID *, struct IObjectArray **))(*(_QWORD *)v15 + 200LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
        Results = v21((char *)this - 16, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v24);
        if ( Results < 0 )
        {
          if ( **((_DWORD **)this + 30) == 3 && Results == -2147024875 )
            Results = 1;
        }
        else
        {
          Results = CPickerController::_GetResults(v22, v24, v8);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
      }
      (*(void (__fastcall **)(char *, struct PICKER_RESULTS *))(*((_QWORD *)this - 2) + 240LL))((char *)this - 16, v8);
      CPickerController::_ModalComplete((CPickerController *)((char *)this - 16));
    }
  }
  *((_QWORD *)this + 48) = 0LL;
  return (unsigned int)Results;
}
