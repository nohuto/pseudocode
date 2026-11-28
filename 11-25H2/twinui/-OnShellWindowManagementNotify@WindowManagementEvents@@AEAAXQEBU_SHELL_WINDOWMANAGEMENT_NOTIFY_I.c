/*
 * XREFs of ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x180049134
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180049080 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800107B0 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@det.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180047530 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1800498AC (--$InvokeDelegates@V_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@U-$ITypedEventHandler@PEAUIWindow.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049CD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??$InvokeDelegates@V_lambda_dd17c1921db611ab3d09c1997ea689ff_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_dd17c1921db611ab3d09c1997ea689ff_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1800919B4 (--$InvokeDelegates@V_lambda_dd17c1921db611ab3d09c1997ea689ff_@@U-$ITypedEventHandler@PEAUIWindow.c)
 *     ?UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z @ 0x1800A6388 (-UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z.c)
 *     ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z @ 0x1800A63C0 (-UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z.c)
 *     ??$DoInvoke@V_lambda_aabaf7662d0161c689091777dc4330b3_@@@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UDragSizeInfoEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_aabaf7662d0161c689091777dc4330b3_@@@Z @ 0x1800B3A1C (--$DoInvoke@V_lambda_aabaf7662d0161c689091777dc4330b3_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 *     ?InvokeHandler@ShellHotkeyRegistrationImpl@@QEAAXW4SHELLHOTKEYADDITIONACTIONRESULT@@PEAUIImmersiveShellHookService@@@Z @ 0x180102698 (-InvokeHandler@ShellHotkeyRegistrationImpl@@QEAAXW4SHELLHOTKEYADDITIONACTIONRESULT@@PEAUIImmersi.c)
 *     ??$InvokeAll@PEAVWindowManagementEvents@@UArrangedWindowJointResizeCompletedEventArgs@1Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVWindowManagementEvents@@UArrangedWindowJointResizeCompletedEventArgs@3Shell@Internal@Windows@@@Z @ 0x180363688 (--$InvokeAll@PEAVWindowManagementEvents@@UArrangedWindowJointResizeCompletedEventArgs@1Shell@Int.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall WindowManagementEvents::OnShellWindowManagementNotify(
        WindowManagementEvents *this,
        const struct _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *const a2,
        __int64 a3,
        unsigned int a4)
{
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  volatile signed __int32 **v12; // r14
  volatile signed __int32 *v13; // rdi
  RTL_SRWLOCK *v14; // rsi
  signed __int32 v15; // eax
  signed __int32 v16; // edx
  volatile signed __int32 *v17; // rbx
  int v18; // r8d
  int v19; // r8d
  int v20; // r15d
  int v21; // eax
  volatile signed __int32 *v22; // rdi
  __int64 v23; // rcx
  int v24; // r8d
  __int64 v25; // r8
  int v26; // r8d
  __int64 v27; // rcx
  unsigned __int64 i; // rdx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r10
  int v33; // r8d
  int v34; // r8d
  int v35; // r8d
  __int64 v36; // rcx
  __int64 v37; // rdi
  void (__fastcall *v38)(__int64, _QWORD, volatile signed __int32 **); // rbx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r15
  int (__fastcall *v42)(__int64, _QWORD, volatile signed __int32 **); // rdi
  __int64 v43; // rcx
  __int64 v44; // rcx
  void (__fastcall *v45)(__int64, _QWORD, volatile signed __int32 **); // rbx
  __int64 *v46; // rcx
  __int64 v47; // rax
  int v48; // r8d
  __int64 v49; // rdi
  __int64 v50; // rcx
  __int64 v51; // rcx
  unsigned int v52; // edi
  unsigned int v53; // ebx
  __int64 v54; // rcx
  __int128 v55; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v56[24]; // [rsp+50h] [rbp-49h] BYREF
  __int128 v57; // [rsp+70h] [rbp-29h] BYREF
  __int128 v58; // [rsp+80h] [rbp-19h]
  __int128 v59; // [rsp+90h] [rbp-9h] BYREF
  _OWORD v60[5]; // [rsp+A0h] [rbp+7h] BYREF
  volatile signed __int32 *v61; // [rsp+108h] [rbp+6Fh] BYREF
  WindowManagementEvents *v62; // [rsp+110h] [rbp+77h] BYREF
  WindowManagementEvents *v63; // [rsp+118h] [rbp+7Fh] BYREF

  v6 = *((_DWORD *)a2 + 2);
  if ( v6 <= 7 )
  {
    if ( v6 == 7 )
    {
      v55 = 0LL;
      *(_QWORD *)&v55 = *(_QWORD *)a2;
      BYTE8(v55) = *((_DWORD *)a2 + 4) == 0;
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowJointResizeCompletedEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<WindowManagementEvents *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowJointResizeCompletedEventArgs>(
        (char *)this + 288,
        this,
        &v55);
      return;
    }
    v17 = 0LL;
    if ( v6 )
    {
      v18 = v6 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( !v19 )
        {
          if ( *((_QWORD *)this + 20) )
          {
            v20 = *((unsigned __int16 *)a2 + 8);
            if ( v20 == 2 )
              v21 = *((_WORD *)a2 + 9) & 3;
            else
              v21 = 3;
            *(_QWORD *)v56 = *(_QWORD *)a2;
            *(_DWORD *)&v56[8] = v20;
            *(_DWORD *)&v56[12] = v21;
            *(_DWORD *)&v56[16] = *((_DWORD *)a2 + 6);
            *(_DWORD *)&v56[20] = (*((unsigned __int16 *)a2 + 9) >> 4) & 0x1F;
            v62 = this;
            v61 = 0LL;
            AcquireSRWLockExclusive((PSRWLOCK)this + 31);
            Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
              &v61,
              (volatile signed __int32 **)this + 30);
            if ( this != (WindowManagementEvents *)-248LL )
              ReleaseSRWLockExclusive((PSRWLOCK)this + 31);
            v22 = v61;
            if ( v61 )
            {
              *(_QWORD *)&v55 = &v62;
              *((_QWORD *)&v55 + 1) = v56;
              Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_dd17c1921db611ab3d09c1997ea689ff_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>>(
                &v55,
                v61,
                (char *)this + 240);
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v22);
            }
            if ( v20 == 1 )
              WindowManagementEventsTelemetryAggregator::UpdateSnapEvents(
                *((WindowManagementEventsTelemetryAggregator **)this + 62),
                (*((unsigned __int16 *)a2 + 9) >> 4) & 0x1F);
          }
          return;
        }
        v33 = v19 - 1;
        if ( !v33 )
        {
          v40 = *((_QWORD *)this + 22);
          if ( v40 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 40LL))(v40);
          return;
        }
        v34 = v33 - 1;
        if ( !v34 )
        {
          v39 = *((_QWORD *)this + 22);
          if ( v39 )
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v39 + 32LL))(
              v39,
              *((_QWORD *)a2 + 2),
              *((_QWORD *)a2 + 3));
          return;
        }
        v35 = v34 - 1;
        if ( v35 )
        {
          if ( v35 == 1 )
          {
            v36 = *((_QWORD *)this + 25);
            if ( v36 )
            {
              v55 = *(_OWORD *)((char *)a2 + 24);
              (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v36 + 32LL))(v36, &v55);
            }
          }
          return;
        }
        if ( !*((_QWORD *)this + 24) || GetKeyState(1) >= 0 )
          return;
        v61 = 0LL;
        v37 = *((_QWORD *)this + 20);
        if ( v37 )
        {
          v38 = *(void (__fastcall **)(__int64, _QWORD, volatile signed __int32 **))(*(_QWORD *)v37 + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v61);
          v38(v37, *(_QWORD *)a2, &v61);
          v17 = v61;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, volatile signed __int32 *, _QWORD, _DWORD))(**((_QWORD **)this + 24)
                                                                                          + 40LL))(
          *((_QWORD *)this + 24),
          *(_QWORD *)a2,
          v17,
          *((unsigned int *)a2 + 4),
          *((_DWORD *)a2 + 6));
      }
      else
      {
        if ( !*((_QWORD *)this + 23) && !*((_QWORD *)this + 25) )
          return;
        v41 = *((_QWORD *)this + 20);
        if ( !v41 )
          return;
        v61 = 0LL;
        v42 = *(int (__fastcall **)(__int64, _QWORD, volatile signed __int32 **))(*(_QWORD *)v41 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v61);
        if ( v42(v41, *(_QWORD *)a2, &v61) >= 0 )
        {
          v43 = *((_QWORD *)this + 23);
          if ( v43 )
            (*(void (__fastcall **)(__int64, volatile signed __int32 *, _QWORD, _QWORD, _WORD))(*(_QWORD *)v43 + 24LL))(
              v43,
              v61,
              *((_QWORD *)a2 + 2),
              *((_QWORD *)a2 + 3),
              *((_WORD *)a2 + 16));
          v44 = *((_QWORD *)this + 25);
          if ( v44 )
            (*(void (__fastcall **)(__int64, volatile signed __int32 *, _QWORD, _QWORD))(*(_QWORD *)v44 + 24LL))(
              v44,
              v61,
              *((_QWORD *)a2 + 2),
              *((_QWORD *)a2 + 3));
        }
      }
    }
    else
    {
      if ( !*((_QWORD *)this + 24) )
        return;
      v61 = 0LL;
      v49 = *((_QWORD *)this + 20);
      if ( v49 )
      {
        v45 = *(void (__fastcall **)(__int64, _QWORD, volatile signed __int32 **))(*(_QWORD *)v49 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v61);
        v45(v49, *(_QWORD *)a2, &v61);
        v17 = v61;
      }
      v46 = (__int64 *)*((_QWORD *)this + 24);
      v47 = *v46;
      v48 = *((_DWORD *)a2 + 5);
      v55 = *(_OWORD *)((char *)a2 + 24);
      (*(void (__fastcall **)(__int64 *, _QWORD, volatile signed __int32 *, _QWORD, int, __int128 *))(v47 + 32))(
        v46,
        *(_QWORD *)a2,
        v17,
        *((unsigned int *)a2 + 4),
        v48,
        &v55);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v61);
    return;
  }
  v7 = v6 - 8;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v24 = v9 - 1;
        if ( v24 )
        {
          v25 = (unsigned int)(v24 - 1);
          if ( (_DWORD)v25 )
          {
            if ( (_DWORD)v25 == 1 )
            {
              v26 = *((_DWORD *)a2 + 4);
              LODWORD(v61) = v26;
              v27 = 0xCBF29CE484222325uLL;
              for ( i = 0LL; i < 4; ++i )
                v27 = 0x100000001B3LL * (*((unsigned __int8 *)&v61 + i) ^ (unsigned __int64)v27);
              v29 = 2 * (v27 & *((_QWORD *)this + 60));
              v30 = *((_QWORD *)this + 57);
              v31 = *(_QWORD *)(v30 + 16 * (v27 & *((_QWORD *)this + 60)) + 8);
              v32 = *((_QWORD *)this + 55);
              if ( v31 == v32 )
              {
LABEL_86:
                v31 = 0LL;
              }
              else
              {
                while ( v26 != *(_DWORD *)(v31 + 16) )
                {
                  if ( v31 == *(_QWORD *)(v30 + 8 * v29) )
                    goto LABEL_86;
                  v31 = *(_QWORD *)(v31 + 8);
                }
              }
              if ( v31 && v31 != v32 )
                ShellHotkeyRegistrationImpl::InvokeHandler(
                  *(_QWORD *)(v31 + 24),
                  *((unsigned int *)a2 + 8),
                  *((_QWORD *)this + 21));
            }
          }
          else
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_IsEnabledPreCheck(
              (wil *)&`wil::Feature<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetImpl'::`2'::impl,
              0,
              v25,
              a4);
            v50 = *((_QWORD *)this + 21);
            if ( v50 )
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v50 + 88LL))(
                v50,
                *((_QWORD *)a2 + 2),
                *(_QWORD *)a2);
          }
        }
        else
        {
          v51 = *((_QWORD *)a2 + 2);
          *(_QWORD *)&v56[16] = 0LL;
          *(_QWORD *)v56 = *(_QWORD *)a2;
          v52 = (unsigned __int16)v51;
          *(_DWORD *)&v56[8] = (unsigned __int16)v51;
          LODWORD(v51) = WORD1(v51);
          *(_QWORD *)&v56[12] = v51 & 0xF;
          LODWORD(v51) = (unsigned int)v51 >> 4;
          v53 = (unsigned __int8)v51;
          *(_DWORD *)&v56[16] = (unsigned __int8)v51;
          v57 = *(_OWORD *)v56;
          *(_QWORD *)&v58 = (unsigned __int8)v51;
          v61 = (volatile signed __int32 *)this;
          *(_QWORD *)&v55 = &v61;
          *((_QWORD *)&v55 + 1) = &v57;
          Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_aabaf7662d0161c689091777dc4330b3_>(
            (char *)this + 360,
            &v55);
          WindowManagementEventsTelemetryAggregator::UpdateResizeAndDragEvents(
            *((WindowManagementEventsTelemetryAggregator **)this + 62),
            v52,
            v53);
        }
      }
      else
      {
        v10 = *((_QWORD *)a2 + 2);
        if ( WORD1(v10) == 9 || WORD1(v10) == 10 || WORD1(v10) == 11 || WORD1(v10) == 12 || WORD1(v10) == 15 )
        {
          v57 = 0LL;
          v58 = 0LL;
          DWORD2(v57) = WORD1(v10);
          if ( (v10 & 0x8000u) == 0LL )
          {
            BYTE3(v58) = 0;
          }
          else
          {
            BYTE3(v58) = 1;
            *(_QWORD *)&v57 = *(_QWORD *)a2;
            HIDWORD(v57) = v10 & 0xF;
            LOBYTE(v58) = (v10 & 0x200) != 0;
            BYTE1(v58) = (v10 & 0x400) != 0;
            BYTE2(v58) = (v10 & 0x800) != 0;
            v11 = *((_QWORD *)a2 + 3);
            *((float *)&v58 + 1) = (float)(__int16)v11;
            *((float *)&v58 + 2) = (float)SWORD1(v11);
          }
          v12 = (volatile signed __int32 **)((char *)this + 312);
          v60[0] = v57;
          v60[1] = v58;
          v63 = this;
          *(_QWORD *)&v55 = &v63;
          *((_QWORD *)&v55 + 1) = v60;
          v13 = 0LL;
          v14 = (RTL_SRWLOCK *)((char *)this + 320);
          AcquireSRWLockExclusive(v14);
          if ( *v12 )
          {
            v13 = *v12;
            do
              v15 = *((_DWORD *)v13 + 3);
            while ( v15 != 0x7FFFFFFF && v15 != _InterlockedCompareExchange(v13 + 3, v15 + 1, v15) );
          }
          if ( v14 )
            ReleaseSRWLockExclusive(v14);
          if ( v13 )
          {
            v59 = v55;
            Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_58c2632ea7406c49eb1e76e30ea7472d_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>>(
              &v59,
              v13,
              v12);
            do
              v16 = *((_DWORD *)v13 + 3);
            while ( v16 != 0x7FFFFFFF && v16 != _InterlockedCompareExchange(v13 + 3, v16 - 1, v16) );
            if ( v16 == 1 )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v13 + 24LL))(v13, 1LL);
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                     + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
            }
          }
        }
      }
    }
    else
    {
      v23 = *((_QWORD *)this + 24);
      if ( v23 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 48LL))(v23, *(_QWORD *)a2);
    }
  }
  else
  {
    v54 = *((_QWORD *)this + 29);
    if ( v54 )
    {
      v55 = *(_OWORD *)((char *)a2 + 40);
      *(_OWORD *)v56 = *(_OWORD *)((char *)a2 + 24);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _BYTE *, __int128 *, _DWORD))(*(_QWORD *)v54 + 24LL))(
        v54,
        *(_QWORD *)a2,
        *((unsigned int *)a2 + 4),
        *((unsigned int *)a2 + 5),
        v56,
        &v55,
        0);
    }
  }
}
