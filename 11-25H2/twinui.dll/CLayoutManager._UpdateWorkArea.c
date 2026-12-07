/*
 * XREFs of ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z
 * Callers:
 *     ?DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?InvalidateWorkArea@CLayoutManager@@UEAAJK@Z
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ
 *     ?PerformDelayedInitialization@CLayoutManager@@UEAAJXZ
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z
 *     ?UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z
 * Callees:
 *     ??$?0VCLayoutManager@@@?$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManager@@@Z
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___
 */

__int64 __fastcall CLayoutManager::_UpdateWorkArea(__int64 a1, int a2)
{
  char v2; // si
  __int64 v3; // r14
  int BandWorkArea; // r15d
  __int64 v7; // rcx
  int v8; // ebx
  _QWORD **v9; // rbx
  unsigned __int64 v10; // r13
  __int64 (__fastcall *v11)(__int64, __int64, __int64 *); // r8
  _QWORD *v12; // rcx
  __int64 (__fastcall **v13)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall *v14)(_QWORD, _QWORD, _QWORD); // rax
  int Interface; // eax
  __int64 (__fastcall *v16)(_QWORD, _QWORD, _QWORD); // rax
  int v17; // eax
  int v18; // esi
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  _QWORD **v27; // [rsp+20h] [rbp-10h] BYREF
  __int64 v28; // [rsp+28h] [rbp-8h] BYREF
  __int64 v29; // [rsp+70h] [rbp+40h] BYREF
  int v30; // [rsp+80h] [rbp+50h] BYREF
  _QWORD **v31; // [rsp+88h] [rbp+58h] BYREF

  v2 = *(_BYTE *)(a1 + 192);
  v3 = 0LL;
  BandWorkArea = -2147019873;
  LOBYTE(v29) = v2;
  if ( *(_DWORD *)(a1 + 164) )
  {
    if ( a2 )
    {
      v29 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
      BandWorkArea = CLayoutManager::_GetBandWorkArea((RTL_SRWLOCK *)a1, a2, &v29);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
      if ( BandWorkArea < 0 )
      {
        return (unsigned int)BandWorkArea;
      }
    }
    else
    {
      BandWorkArea = 0;
      if ( v2 )
      {
        *(_BYTE *)(a1 + 193) = 1;
      }
      else
      {
        *(_BYTE *)(a1 + 192) = 1;
        v7 = *(_QWORD *)(a1 + 168);
        v31 = 0LL;
        v30 = 0;
        if ( !v7 || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 56LL))(v7, &v30) < 0 || (v8 = 6, !v30) )
        {
          v8 = 10;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
        CLayoutManager::_GetBandWorkArea((RTL_SRWLOCK *)a1, v8, &v31);
        v9 = v31;
        if ( v31 )
        {
          ((void (__fastcall *)(_QWORD **, __int64))(*v31)[3])(v31, a1 + 176);
        }
        v10 = *(_QWORD *)(a1 + 136);
        if ( v10 )
        {
          v11 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface;
          while ( 1 )
          {
            v12 = *(_QWORD **)(*(_QWORD *)(a1 + 128) + 8 * v3);
            if ( !v12 || !v9 )
            {
              goto LABEL_25;
            }
            if ( v12 != v9 )
            {
              break;
            }
LABEL_27:
            if ( ++v3 >= v10 )
            {
              v2 = v29;
              goto LABEL_29;
            }
          }
          v13 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*v12;
          v27 = 0LL;
          v31 = 0LL;
          v14 = *v13;
          if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
          {
            Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
                          (__int64)v12,
                          (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                          (__int64 *)&v27);
          }
          else if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface )
          {
            Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
                          (__int64)v12,
                          &GUID_00000000_0000_0000_c000_000000000046,
                          (__int64 *)&v27);
          }
          else
          {
            Interface = v14(v12, &GUID_00000000_0000_0000_c000_000000000046, &v27);
          }
          if ( Interface < 0 )
          {
            goto LABEL_23;
          }
          v16 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))**v9;
          if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
          {
            v17 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
                    (__int64)v9,
                    (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                    (__int64 *)&v31);
          }
          else if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface )
          {
            v17 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
                    (__int64)v9,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    (__int64 *)&v31);
          }
          else
          {
            v17 = v16(v9, &GUID_00000000_0000_0000_c000_000000000046, &v31);
          }
          v18 = v17;
          if ( v17 >= 0 )
          {
            ((void (__fastcall *)(_QWORD **))(*v31)[2])(v31);
          }
          ((void (__fastcall *)(_QWORD **))(*v27)[2])(v27);
          if ( v18 >= 0 && v27 == v31 )
          {
            v19 = 1;
          }
          else
          {
LABEL_23:
            v19 = 0;
          }
          if ( !v19 )
          {
LABEL_25:
            v20 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v3);
            (*(void (__fastcall **)(__int64, __int64, __int64 (__fastcall *)(__int64, __int64, __int64 *)))(*(_QWORD *)v20 + 24LL))(
              v20,
              a1 + 176,
              v11);
          }
          v11 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface;
          goto LABEL_27;
        }
LABEL_29:
        *(_BYTE *)(a1 + 192) = 0;
        if ( v9 )
        {
          ((void (__fastcall *)(_QWORD **))(*v9)[2])(v9);
        }
      }
    }
    v29 = a1 + 80;
    Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::InternalAddRef(&v29);
    LODWORD(v27) = a2;
    v28 = a1 + 80;
    Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::InternalAddRef(&v28);
    Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___(
      v22,
      v21,
      *(_DWORD *)(a1 + 164),
      &v27);
    if ( v28 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    if ( a1 != -80 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 16LL))(a1 + 80);
    }
    if ( *(_BYTE *)(a1 + 193) && !v2 )
    {
      *(_BYTE *)(a1 + 193) = 0;
      Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(&v29, a1);
      v23 = v29;
      Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::InternalAddRef(&v29);
      Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___(
        v25,
        v24,
        *(_DWORD *)(a1 + 164),
        (volatile signed __int32 *)&v29);
      if ( v29 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
      if ( v23 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
    }
  }
  return (unsigned int)BandWorkArea;
}
