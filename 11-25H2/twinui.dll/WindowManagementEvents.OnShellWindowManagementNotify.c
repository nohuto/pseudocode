/*
 * XREFs of ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$DoInvoke@V_lambda_aabaf7662d0161c689091777dc4330b3_@@@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UDragSizeInfoEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_aabaf7662d0161c689091777dc4330b3_@@@Z
 *     ??$InvokeAll@PEAVWindowManagementEvents@@UArrangedWindowJointResizeCompletedEventArgs@1Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVWindowManagementEvents@@UArrangedWindowJointResizeCompletedEventArgs@3Shell@Internal@Windows@@@Z
 *     ??$InvokeDelegates@V_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ??$InvokeDelegates@V_lambda_dd17c1921db611ab3d09c1997ea689ff_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_dd17c1921db611ab3d09c1997ea689ff_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvokeHandler@ShellHotkeyRegistrationImpl@@QEAAXW4SHELLHOTKEYADDITIONACTIONRESULT@@PEAUIImmersiveShellHookService@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z
 *     ?UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall WindowManagementEvents::OnShellWindowManagementNotify(
        WindowManagementEvents *this,
        const struct _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *const a2)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // rcx
  RTL_SRWLOCK *v10; // r14
  volatile signed __int32 *Ptr; // rdi
  RTL_SRWLOCK *v12; // rsi
  signed __int32 v13; // eax
  signed __int32 v14; // edx
  WindowManagementEvents *v15; // rbx
  int v16; // r8d
  int v17; // r8d
  int v18; // r15d
  int v19; // eax
  volatile signed __int32 *v20; // rdi
  __int64 v21; // rcx
  int v22; // r8d
  __int64 v23; // r8
  int v24; // r8d
  __int64 v25; // rcx
  unsigned __int64 i; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r10
  int v31; // r8d
  int v32; // r8d
  int v33; // r8d
  __int64 v34; // rcx
  __int64 v35; // rdi
  void (__fastcall *v36)(__int64, _QWORD, WindowManagementEvents **); // rbx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r15
  int (__fastcall *v40)(__int64, _QWORD, WindowManagementEvents **); // rdi
  __int64 v41; // rcx
  __int64 v42; // rcx
  void (__fastcall *v43)(__int64, _QWORD, WindowManagementEvents **); // rbx
  __int64 *v44; // rcx
  __int64 v45; // rax
  int v46; // r8d
  __int64 v47; // rdi
  __int64 v48; // rcx
  __int64 v49; // rcx
  unsigned int v50; // edi
  int v51; // ebx
  __int64 v52; // rcx
  __int128 v53; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v54[24]; // [rsp+50h] [rbp-49h] BYREF
  __int128 v55; // [rsp+70h] [rbp-29h] BYREF
  __int128 v56; // [rsp+80h] [rbp-19h]
  __int128 v57; // [rsp+90h] [rbp-9h] BYREF
  _OWORD v58[5]; // [rsp+A0h] [rbp+7h] BYREF
  WindowManagementEvents *v59; // [rsp+108h] [rbp+6Fh] BYREF
  WindowManagementEvents *v60; // [rsp+110h] [rbp+77h] BYREF
  WindowManagementEvents *v61; // [rsp+118h] [rbp+7Fh] BYREF

  v4 = *((_DWORD *)a2 + 2);
  if ( v4 <= 7 )
  {
    if ( v4 == 7 )
    {
      v53 = 0LL;
      *(_QWORD *)&v53 = *(_QWORD *)a2;
      BYTE8(v53) = *((_DWORD *)a2 + 4) == 0;
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowJointResizeCompletedEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<WindowManagementEvents *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowJointResizeCompletedEventArgs>(
        (__int64)this + 288,
        (__int64)this,
        (__int64 *)&v53);
      return;
    }
    v15 = 0LL;
    if ( v4 )
    {
      v16 = v4 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( !v17 )
        {
          if ( *((_QWORD *)this + 20) )
          {
            v18 = *((unsigned __int16 *)a2 + 8);
            if ( v18 == 2 )
            {
              v19 = *((_WORD *)a2 + 9) & 3;
            }
            else
            {
              v19 = 3;
            }
            *(_QWORD *)v54 = *(_QWORD *)a2;
            *(_DWORD *)&v54[8] = v18;
            *(_DWORD *)&v54[12] = v19;
            *(_DWORD *)&v54[16] = *((_DWORD *)a2 + 6);
            *(_DWORD *)&v54[20] = (*((unsigned __int16 *)a2 + 9) >> 4) & 0x1F;
            v60 = this;
            v59 = 0LL;
            AcquireSRWLockExclusive((PSRWLOCK)this + 31);
            Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
              (volatile signed __int32 **)&v59,
              (volatile signed __int32 **)this + 30);
            if ( this != (WindowManagementEvents *)-248LL )
            {
              ReleaseSRWLockExclusive((PSRWLOCK)this + 31);
            }
            v20 = (volatile signed __int32 *)v59;
            if ( v59 )
            {
              *(_QWORD *)&v53 = &v60;
              *((_QWORD *)&v53 + 1) = v54;
              Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_dd17c1921db611ab3d09c1997ea689ff_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>>(
                (__int64 **)&v53,
                (volatile signed __int32 *)v59,
                (RTL_SRWLOCK *)this + 30);
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v20);
            }
            if ( v18 == 1 )
            {
              WindowManagementEventsTelemetryAggregator::UpdateSnapEvents(
                *((WindowManagementEventsTelemetryAggregator **)this + 62),
                (*((unsigned __int16 *)a2 + 9) >> 4) & 0x1F);
            }
          }
          return;
        }
        v31 = v17 - 1;
        if ( !v31 )
        {
          v38 = *((_QWORD *)this + 22);
          if ( v38 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 40LL))(v38);
          }
          return;
        }
        v32 = v31 - 1;
        if ( !v32 )
        {
          v37 = *((_QWORD *)this + 22);
          if ( v37 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v37 + 32LL))(
              v37,
              *((_QWORD *)a2 + 2),
              *((_QWORD *)a2 + 3));
          }
          return;
        }
        v33 = v32 - 1;
        if ( v33 )
        {
          if ( v33 == 1 )
          {
            v34 = *((_QWORD *)this + 25);
            if ( v34 )
            {
              v53 = *(_OWORD *)((char *)a2 + 24);
              (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v34 + 32LL))(v34, &v53);
            }
          }
          return;
        }
        if ( !*((_QWORD *)this + 24) || GetKeyState(1) >= 0 )
        {
          return;
        }
        v59 = 0LL;
        v35 = *((_QWORD *)this + 20);
        if ( v35 )
        {
          v36 = *(void (__fastcall **)(__int64, _QWORD, WindowManagementEvents **))(*(_QWORD *)v35 + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
          v36(v35, *(_QWORD *)a2, &v59);
          v15 = v59;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, WindowManagementEvents *, _QWORD, _DWORD))(**((_QWORD **)this + 24)
                                                                                         + 40LL))(
          *((_QWORD *)this + 24),
          *(_QWORD *)a2,
          v15,
          *((unsigned int *)a2 + 4),
          *((_DWORD *)a2 + 6));
      }
      else
      {
        if ( !*((_QWORD *)this + 23) && !*((_QWORD *)this + 25) )
        {
          return;
        }
        v39 = *((_QWORD *)this + 20);
        if ( !v39 )
        {
          return;
        }
        v59 = 0LL;
        v40 = *(int (__fastcall **)(__int64, _QWORD, WindowManagementEvents **))(*(_QWORD *)v39 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
        if ( v40(v39, *(_QWORD *)a2, &v59) >= 0 )
        {
          v41 = *((_QWORD *)this + 23);
          if ( v41 )
          {
            (*(void (__fastcall **)(__int64, WindowManagementEvents *, _QWORD, _QWORD, _WORD))(*(_QWORD *)v41 + 24LL))(
              v41,
              v59,
              *((_QWORD *)a2 + 2),
              *((_QWORD *)a2 + 3),
              *((_WORD *)a2 + 16));
          }
          v42 = *((_QWORD *)this + 25);
          if ( v42 )
          {
            (*(void (__fastcall **)(__int64, WindowManagementEvents *, _QWORD, _QWORD))(*(_QWORD *)v42 + 24LL))(
              v42,
              v59,
              *((_QWORD *)a2 + 2),
              *((_QWORD *)a2 + 3));
          }
        }
      }
    }
    else
    {
      if ( !*((_QWORD *)this + 24) )
      {
        return;
      }
      v59 = 0LL;
      v47 = *((_QWORD *)this + 20);
      if ( v47 )
      {
        v43 = *(void (__fastcall **)(__int64, _QWORD, WindowManagementEvents **))(*(_QWORD *)v47 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
        v43(v47, *(_QWORD *)a2, &v59);
        v15 = v59;
      }
      v44 = (__int64 *)*((_QWORD *)this + 24);
      v45 = *v44;
      v46 = *((_DWORD *)a2 + 5);
      v53 = *(_OWORD *)((char *)a2 + 24);
      (*(void (__fastcall **)(__int64 *, _QWORD, WindowManagementEvents *, _QWORD, int, __int128 *))(v45 + 32))(
        v44,
        *(_QWORD *)a2,
        v15,
        *((unsigned int *)a2 + 4),
        v46,
        &v53);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
    return;
  }
  v5 = v4 - 8;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v22 = v7 - 1;
        if ( v22 )
        {
          v23 = (unsigned int)(v22 - 1);
          if ( (_DWORD)v23 )
          {
            if ( (_DWORD)v23 == 1 )
            {
              v24 = *((_DWORD *)a2 + 4);
              LODWORD(v59) = v24;
              v25 = 0xCBF29CE484222325uLL;
              for ( i = 0LL; i < 4; ++i )
              {
                v25 = 0x100000001B3LL * (*((unsigned __int8 *)&v59 + i) ^ (unsigned __int64)v25);
              }
              v27 = 2 * (v25 & *((_QWORD *)this + 60));
              v28 = *((_QWORD *)this + 57);
              v29 = *(_QWORD *)(v28 + 16 * (v25 & *((_QWORD *)this + 60)) + 8);
              v30 = *((_QWORD *)this + 55);
              if ( v29 == v30 )
              {
LABEL_86:
                v29 = 0LL;
              }
              else
              {
                while ( v24 != *(_DWORD *)(v29 + 16) )
                {
                  if ( v29 == *(_QWORD *)(v28 + 8 * v27) )
                  {
                    goto LABEL_86;
                  }
                  v29 = *(_QWORD *)(v29 + 8);
                }
              }
              if ( v29 && v29 != v30 )
              {
                ShellHotkeyRegistrationImpl::InvokeHandler(
                  *(_QWORD *)(v29 + 24),
                  *((_DWORD *)a2 + 8),
                  *((_QWORD *)this + 21));
              }
            }
          }
          else
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_IsEnabledPreCheck(
              (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetImpl'::`2'::impl,
              0,
              v23);
            v48 = *((_QWORD *)this + 21);
            if ( v48 )
            {
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v48 + 88LL))(
                v48,
                *((_QWORD *)a2 + 2),
                *(_QWORD *)a2);
            }
          }
        }
        else
        {
          v49 = *((_QWORD *)a2 + 2);
          *(_QWORD *)&v54[16] = 0LL;
          *(_QWORD *)v54 = *(_QWORD *)a2;
          v50 = (unsigned __int16)v49;
          *(_DWORD *)&v54[8] = (unsigned __int16)v49;
          LODWORD(v49) = WORD1(v49);
          *(_QWORD *)&v54[12] = v49 & 0xF;
          LODWORD(v49) = (unsigned int)v49 >> 4;
          v51 = (unsigned __int8)v49;
          *(_DWORD *)&v54[16] = (unsigned __int8)v49;
          v55 = *(_OWORD *)v54;
          *(_QWORD *)&v56 = (unsigned __int8)v49;
          v59 = this;
          *(_QWORD *)&v53 = &v59;
          *((_QWORD *)&v53 + 1) = &v55;
          Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_aabaf7662d0161c689091777dc4330b3_>(
            (RTL_SRWLOCK *)this + 45,
            &v53);
          WindowManagementEventsTelemetryAggregator::UpdateResizeAndDragEvents(
            *((WindowManagementEventsTelemetryAggregator **)this + 62),
            v50,
            v51);
        }
      }
      else
      {
        v8 = *((_QWORD *)a2 + 2);
        if ( WORD1(v8) == 9 || WORD1(v8) == 10 || WORD1(v8) == 11 || WORD1(v8) == 12 || WORD1(v8) == 15 )
        {
          v55 = 0LL;
          v56 = 0LL;
          DWORD2(v55) = WORD1(v8);
          if ( (v8 & 0x8000u) == 0LL )
          {
            BYTE3(v56) = 0;
          }
          else
          {
            BYTE3(v56) = 1;
            *(_QWORD *)&v55 = *(_QWORD *)a2;
            HIDWORD(v55) = v8 & 0xF;
            LOBYTE(v56) = (v8 & 0x200) != 0;
            BYTE1(v56) = (v8 & 0x400) != 0;
            BYTE2(v56) = (v8 & 0x800) != 0;
            v9 = *((_QWORD *)a2 + 3);
            *((float *)&v56 + 1) = (float)(__int16)v9;
            *((float *)&v56 + 2) = (float)SWORD1(v9);
          }
          v10 = (RTL_SRWLOCK *)((char *)this + 312);
          v58[0] = v55;
          v58[1] = v56;
          v61 = this;
          *(_QWORD *)&v53 = &v61;
          *((_QWORD *)&v53 + 1) = v58;
          Ptr = 0LL;
          v12 = (RTL_SRWLOCK *)((char *)this + 320);
          AcquireSRWLockExclusive(v12);
          if ( v10->Ptr )
          {
            Ptr = (volatile signed __int32 *)v10->Ptr;
            do
            {
              v13 = *((_DWORD *)Ptr + 3);
            }
            while ( v13 != 0x7FFFFFFF && v13 != _InterlockedCompareExchange(Ptr + 3, v13 + 1, v13) );
          }
          if ( v12 )
          {
            ReleaseSRWLockExclusive(v12);
          }
          if ( Ptr )
          {
            v57 = v53;
            Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_58c2632ea7406c49eb1e76e30ea7472d_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>>(
              (__int64 **)&v57,
              (__int64)Ptr,
              v10);
            do
            {
              v14 = *((_DWORD *)Ptr + 3);
            }
            while ( v14 != 0x7FFFFFFF && v14 != _InterlockedCompareExchange(Ptr + 3, v14 - 1, v14) );
            if ( v14 == 1 )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)Ptr + 24LL))(Ptr, 1LL);
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
              {
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                     + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
              }
            }
          }
        }
      }
    }
    else
    {
      v21 = *((_QWORD *)this + 24);
      if ( v21 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 48LL))(v21, *(_QWORD *)a2);
      }
    }
  }
  else
  {
    v52 = *((_QWORD *)this + 29);
    if ( v52 )
    {
      v53 = *(_OWORD *)((char *)a2 + 40);
      *(_OWORD *)v54 = *(_OWORD *)((char *)a2 + 24);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _BYTE *, __int128 *, _DWORD))(*(_QWORD *)v52 + 24LL))(
        v52,
        *(_QWORD *)a2,
        *((unsigned int *)a2 + 4),
        *((unsigned int *)a2 + 5),
        v54,
        &v53,
        0);
    }
  }
}
