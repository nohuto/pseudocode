/*
 * XREFs of ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x18011A708
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180119AA8 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x180507210 (-s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagR.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180119A7C (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?GetDisplayInfo@CMultimonWallpaperState@@QEAAPEAUIDisplayInformationStaticsInterop@@XZ @ 0x18011ADB8 (-GetDisplayInfo@CMultimonWallpaperState@@QEAAPEAUIDisplayInformationStaticsInterop@@XZ.c)
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18014DEE8 (--1-$MakeAllocator@V-$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Inte.c)
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x1801A3F70 (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z.c)
 *     ??0?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@$0?0PEAUIDisplayInformation@Display@Graphics@3@PEAUIInspectable@@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIDisplayInformation@234@@Internal@Foundation@Windows@@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUIDisplayInformation@Display@Graphics@3@PEAUIInspectable@@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@@Z @ 0x18021A104 (--0-$DelegateInvokeHelper@U-$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@.c)
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z @ 0x18021B544 (--0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022107C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAJHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAH@Z @ 0x1805031B8 (-InsertPtr@-$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V-$CTContainer_PolicyUn.c)
 *     ?SetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUIDisplayInformation5@Display@Graphics@Windows@@UEventRegistrationToken@@@Z @ 0x1805042DC (-SetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUIDisplayInfor.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v15; // rbx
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
  __int64 v27; // rbx
  int inserted; // eax
  int v29; // xmm0_4
  int v31; // [rsp+20h] [rbp-51h]
  __int64 v32; // [rsp+30h] [rbp-41h] BYREF
  HMONITOR v33; // [rsp+38h] [rbp-39h]
  unsigned __int16 *v34; // [rsp+40h] [rbp-31h]
  int v35; // [rsp+48h] [rbp-29h] BYREF
  __int64 v36; // [rsp+50h] [rbp-21h] BYREF
  struct Windows::Graphics::Display::IDisplayInformation5 *v37; // [rsp+58h] [rbp-19h] BYREF
  __int64 v38; // [rsp+60h] [rbp-11h] BYREF
  CMultimonWallpaperState::CMultimonWallpaperEntry *v39; // [rsp+68h] [rbp-9h] BYREF
  EventRegistrationToken v40; // [rsp+70h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v34 = a4;
  v33 = a2;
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
    ++*((_DWORD *)a1 + 11);
  else
    ++*((_DWORD *)a1 + 12);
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
  LOBYTE(v32) = 0;
  v35 = 0;
  v37 = 0LL;
  v40.value = 0LL;
  DisplayInfo = CMultimonWallpaperState::GetDisplayInfo(*(CMultimonWallpaperState **)a1);
  if ( DisplayInfo )
  {
    v39 = 0LL;
    if ( (*(int (__fastcall **)(struct IDisplayInformationStaticsInterop *, HMONITOR, GUID *, CMultimonWallpaperState::CMultimonWallpaperEntry **))(*(_QWORD *)DisplayInfo + 56LL))(
           DisplayInfo,
           a2,
           &GUID_bed112ae_adc3_4dc9_ae65_851f4d7d4799,
           &v39) >= 0
      && (**(int (__fastcall ***)(CMultimonWallpaperState::CMultimonWallpaperEntry *, GUID *, struct Windows::Graphics::Display::IDisplayInformation5 **))v39)(
           v39,
           &GUID_3a5442dc_2cde_4a8d_80d1_21dc5adcc1aa,
           &v37) >= 0 )
    {
      v38 = 0LL;
      if ( (*(int (__fastcall **)(struct Windows::Graphics::Display::IDisplayInformation5 *, __int64 *))(*(_QWORD *)v37 + 48LL))(
             v37,
             &v38) >= 0 )
      {
        LODWORD(v36) = 0;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 48LL))(v38, &v36) >= 0 )
          v13 = (_DWORD)v36 == 2;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v38 + 88LL))(v38, &v35);
      }
      if ( *(_QWORD *)(*(_QWORD *)a1 + 56LL) && v13 )
      {
        v32 = *(_QWORD *)(*(_QWORD *)a1 + 56LL);
        v15 = 0LL;
        v16 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        v36 = (__int64)v16;
        if ( v16 )
        {
          v15 = Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Graphics::Display::DisplayInformation *,Windows::Graphics::Display::IDisplayInformation *>,IInspectable *>::*)(Windows::Graphics::Display::IDisplayInformation *,IInspectable *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>,_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_,-1,Windows::Graphics::Display::IDisplayInformation *,IInspectable *>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>,_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_,-1,Windows::Graphics::Display::IDisplayInformation *,IInspectable *>(
                  v16,
                  &v32);
          v36 = 0LL;
        }
        Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v36);
        v36 = v15;
        LODWORD(v32) = (*(int (__fastcall **)(struct Windows::Graphics::Display::IDisplayInformation5 *, __int64, EventRegistrationToken *))(*(_QWORD *)v37 + 56LL))(
                         v37,
                         v15,
                         &v40) >= 0;
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( v38 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    }
    if ( v39 )
      (*(void (__fastcall **)(CMultimonWallpaperState::CMultimonWallpaperEntry *))(*(_QWORD *)v39 + 16LL))(v39);
  }
  v17 = 0;
  v18 = 0;
  while ( v18 < *((_DWORD *)a1 + 2) )
  {
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(**(HDPA **)a1, v18);
    v20 = v34;
    do
    {
      v21 = *(unsigned __int16 *)((char *)v20
                                + (CMultimonWallpaperState::CMultimonWallpaperEntry *)((char *)Ptr + 1196)
                                - (CMultimonWallpaperState::CMultimonWallpaperEntry *)v34);
      v22 = *v20 - v21;
      if ( v22 )
        break;
      ++v20;
    }
    while ( v21 );
    if ( !v22 )
    {
      v17 = 1;
      CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(Ptr, v33);
      *((_DWORD *)Ptr + 722) = a5;
      v23 = v35;
      *((_BYTE *)Ptr + 2892) = v13;
      *((_DWORD *)Ptr + 724) = v23;
      if ( (_BYTE)v32 )
      {
        CMultimonWallpaperState::CMultimonWallpaperEntry::SetColorInfoChangeToken(Ptr, v37, v40);
        goto LABEL_54;
      }
    }
    ++v18;
    if ( v17 )
      goto LABEL_54;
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
      v39 = v26;
      if ( v26 )
        v27 = CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry(v26, v24, v34, v33);
      else
        v27 = 0LL;
      if ( v27 )
      {
        inserted = CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
                     *(_QWORD *)a1,
                     *((unsigned int *)a1 + 3),
                     v27);
        v8 = inserted;
        if ( inserted >= 0 )
        {
          *(_DWORD *)(v27 + 2888) = a5;
          v29 = v35;
          *(_BYTE *)(v27 + 2892) = v13;
          *(_DWORD *)(v27 + 2896) = v29;
          if ( (_BYTE)v32 )
            CMultimonWallpaperState::CMultimonWallpaperEntry::SetColorInfoChangeToken(
              (CMultimonWallpaperState::CMultimonWallpaperEntry *)v27,
              v37,
              v40);
          *(_BYTE *)(v24 + *(_QWORD *)a1 + 72LL) = 1;
          ++*((_DWORD *)a1 + 3);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1471,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)inserted);
          CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'((CMultimonWallpaperState::CMultimonWallpaperEntry *)v27);
        }
      }
      else
      {
        v8 = wil::details::in1diag3::Log_Hr(
               retaddr,
               (void *)0x1484,
               (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
               (const char *)0x8007000ELL,
               v31);
      }
      break;
    }
    ++v24;
    ++v25;
  }
LABEL_54:
  if ( v37 )
    (*(void (__fastcall **)(struct Windows::Graphics::Display::IDisplayInformation5 *))(*(_QWORD *)v37 + 16LL))(v37);
  return v8;
}
