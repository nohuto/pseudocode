/*
 * XREFs of ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 *     ?s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
 * Callees:
 *     ??0?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@$0?0PEAUIDisplayInformation@Display@Graphics@3@PEAUIInspectable@@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIDisplayInformation@234@@Internal@Foundation@Windows@@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUIDisplayInformation@Display@Graphics@3@PEAUIInspectable@@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@@Z
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDisplayInfo@CMultimonWallpaperState@@QEAAPEAUIDisplayInformationStaticsInterop@@XZ
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?SetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUIDisplayInformation5@Display@Graphics@Windows@@UEventRegistrationToken@@@Z
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
        struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *a1,
        HMONITOR a2,
        struct tagRECT *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned int v8; // r13d
  HRGN RectRgnIndirect; // rax
  HRGN v10; // rsi
  HRGN v11; // rcx
  struct tagRECT *v12; // rsi
  bool v13; // r15
  struct IDisplayInformationStaticsInterop *DisplayInfo; // rax
  void *v15; // rbx
  void *v16; // rax
  char v17; // r14
  int v18; // esi
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rbx
  unsigned __int16 *v20; // rax
  int v21; // edx
  int v22; // ecx
  int v23; // xmm0_4
  int v24; // esi
  __int64 v25; // rcx
  CMultimonWallpaperState::CMultimonWallpaperEntry *v26; // rax
  CMultimonWallpaperState::CMultimonWallpaperEntry *v27; // rbx
  int inserted; // eax
  int v29; // xmm0_4
  __int64 v31; // [rsp+30h] [rbp-41h] BYREF
  HMONITOR v32; // [rsp+38h] [rbp-39h]
  unsigned __int16 *v33; // [rsp+40h] [rbp-31h]
  int v34; // [rsp+48h] [rbp-29h] BYREF
  void *v35; // [rsp+50h] [rbp-21h] BYREF
  struct Windows::Graphics::Display::IDisplayInformation5 *v36; // [rsp+58h] [rbp-19h] BYREF
  __int64 v37; // [rsp+60h] [rbp-11h] BYREF
  CMultimonWallpaperState::CMultimonWallpaperEntry *v38; // [rsp+68h] [rbp-9h] BYREF
  EventRegistrationToken v39; // [rsp+70h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v33 = a4;
  v32 = a2;
  v8 = 0;
  RectRgnIndirect = CreateRectRgnIndirect(a3);
  v10 = RectRgnIndirect;
  v11 = (HRGN)*((_QWORD *)a1 + 2);
  if ( v11 )
  {
    CombineRgn(v11, *((HRGN *)a1 + 2), RectRgnIndirect, 2);
    DeleteObject(v10);
  }
  else
  {
    *((_QWORD *)a1 + 2) = RectRgnIndirect;
  }
  if ( a3->right - a3->left >= a3->bottom - a3->top )
  {
    ++*((_DWORD *)a1 + 11);
  }
  else
  {
    ++*((_DWORD *)a1 + 12);
  }
  if ( *((_BYTE *)a1 + 24) )
  {
    v12 = (struct tagRECT *)((char *)a1 + 28);
    if ( IsRectEmpty((const RECT *)((char *)a1 + 28)) )
    {
      *v12 = *a3;
    }
    else if ( *((_DWORD *)a1 + 9) - v12->left != a3->right - a3->left
           || *((_DWORD *)a1 + 10) - *((_DWORD *)a1 + 8) != a3->bottom - a3->top )
    {
      *((_BYTE *)a1 + 24) = 0;
    }
  }
  v13 = 0;
  LOBYTE(v31) = 0;
  v34 = 0;
  v36 = 0LL;
  v39.value = 0LL;
  DisplayInfo = CMultimonWallpaperState::GetDisplayInfo(*(CMultimonWallpaperState **)a1);
  if ( DisplayInfo )
  {
    v38 = 0LL;
    if ( (*(int (__fastcall **)(struct IDisplayInformationStaticsInterop *, HMONITOR, GUID *, CMultimonWallpaperState::CMultimonWallpaperEntry **))(*(_QWORD *)DisplayInfo + 56LL))(
           DisplayInfo,
           a2,
           &GUID_bed112ae_adc3_4dc9_ae65_851f4d7d4799,
           &v38) >= 0
      && (**(int (__fastcall ***)(CMultimonWallpaperState::CMultimonWallpaperEntry *, GUID *, struct Windows::Graphics::Display::IDisplayInformation5 **))v38)(
           v38,
           &GUID_3a5442dc_2cde_4a8d_80d1_21dc5adcc1aa,
           &v36) >= 0 )
    {
      v37 = 0LL;
      if ( (*(int (__fastcall **)(struct Windows::Graphics::Display::IDisplayInformation5 *, __int64 *))(*(_QWORD *)v36 + 48LL))(
             v36,
             &v37) >= 0 )
      {
        LODWORD(v35) = 0;
        if ( (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v37 + 48LL))(v37, &v35) >= 0 )
        {
          v13 = (_DWORD)v35 == 2;
        }
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v37 + 88LL))(v37, &v34);
      }
      if ( *(_QWORD *)(*(_QWORD *)a1 + 56LL) && v13 )
      {
        v31 = *(_QWORD *)(*(_QWORD *)a1 + 56LL);
        v15 = 0LL;
        v16 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        v35 = v16;
        if ( v16 )
        {
          v15 = (void *)Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Graphics::Display::DisplayInformation *,Windows::Graphics::Display::IDisplayInformation *>,IInspectable *>::*)(Windows::Graphics::Display::IDisplayInformation *,IInspectable *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>,_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_,-1,Windows::Graphics::Display::IDisplayInformation *,IInspectable *>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>,_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_,-1,Windows::Graphics::Display::IDisplayInformation *,IInspectable *>(
                          (__int64)v16,
                          &v31);
          v35 = 0LL;
        }
        Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v35);
        v35 = v15;
        LODWORD(v31) = (*(int (__fastcall **)(struct Windows::Graphics::Display::IDisplayInformation5 *, void *, EventRegistrationToken *))(*(_QWORD *)v36 + 56LL))(
                         v36,
                         v15,
                         &v39) >= 0;
        if ( v15 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
      if ( v37 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
      }
    }
    if ( v38 )
    {
      (*(void (__fastcall **)(CMultimonWallpaperState::CMultimonWallpaperEntry *))(*(_QWORD *)v38 + 16LL))(v38);
    }
  }
  v17 = 0;
  v18 = 0;
  while ( v18 < *((_DWORD *)a1 + 2) )
  {
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(**(HDPA **)a1, v18);
    v20 = v33;
    do
    {
      v21 = *(unsigned __int16 *)((char *)v20
                                + (CMultimonWallpaperState::CMultimonWallpaperEntry *)((char *)Ptr + 1196)
                                - (CMultimonWallpaperState::CMultimonWallpaperEntry *)v33);
      v22 = *v20 - v21;
      if ( v22 )
      {
        break;
      }
      ++v20;
    }
    while ( v21 );
    if ( !v22 )
    {
      v17 = 1;
      CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(Ptr, (__int64)v32);
      *((_DWORD *)Ptr + 722) = a5;
      v23 = v34;
      *((_BYTE *)Ptr + 2892) = v13;
      *((_DWORD *)Ptr + 724) = v23;
      if ( (_BYTE)v31 )
      {
        CMultimonWallpaperState::CMultimonWallpaperEntry::SetColorInfoChangeToken(Ptr, v36, v39);
        goto LABEL_54;
      }
    }
    ++v18;
    if ( v17 )
    {
      goto LABEL_54;
    }
  }
  v24 = 0;
  v25 = 0LL;
  while ( (unsigned int)v24 < 0x100 )
  {
    if ( !*(_BYTE *)(v25 + *(_QWORD *)a1 + 72) )
    {
      v26 = (CMultimonWallpaperState::CMultimonWallpaperEntry *)operator new(
                                                                  0xB68uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
      v38 = v26;
      if ( v26 )
      {
        v27 = CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry(
                v26,
                v24,
                (char *)v33,
                (__int64)v32);
      }
      else
      {
        v27 = 0LL;
      }
      if ( v27 )
      {
        inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                     *(HDPA **)a1,
                     *((_DWORD *)a1 + 3),
                     v27);
        v8 = inserted;
        if ( inserted >= 0 )
        {
          *((_DWORD *)v27 + 722) = a5;
          v29 = v34;
          *((_BYTE *)v27 + 2892) = v13;
          *((_DWORD *)v27 + 724) = v29;
          if ( (_BYTE)v31 )
          {
            CMultimonWallpaperState::CMultimonWallpaperEntry::SetColorInfoChangeToken(v27, v36, v39);
          }
          *(_BYTE *)(v24 + *(_QWORD *)a1 + 72LL) = 1;
          ++*((_DWORD *)a1 + 3);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            5233LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)inserted);
          CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(v27);
        }
      }
      else
      {
        v8 = wil::details::in1diag3::Log_Hr(
               retaddr,
               5252LL,
               (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
               (const char *)0x8007000ELL);
      }
      break;
    }
    ++v24;
    ++v25;
  }
LABEL_54:
  if ( v36 )
  {
    (*(void (__fastcall **)(struct Windows::Graphics::Display::IDisplayInformation5 *))(*(_QWORD *)v36 + 16LL))(v36);
  }
  return v8;
}
