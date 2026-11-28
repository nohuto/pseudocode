/*
 * XREFs of ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x18000DDF0
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x18005DE30 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800CCA10 (-DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 *     ?PerformDelayedInitialization@CLayoutManager@@UEAAJXZ @ 0x1800D2CE0 (-PerformDelayedInitialization@CLayoutManager@@UEAAJXZ.c)
 *     ?InvalidateWorkArea@CLayoutManager@@UEAAJK@Z @ 0x18025BDB0 (-InvalidateWorkArea@CLayoutManager@@UEAAJK@Z.c)
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x18025BEB0 (-RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 *     ?UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z @ 0x18025C080 (-UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@IEBAXXZ @ 0x18000CBB0 (-InternalAddRef@-$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___ @ 0x18000CC00 (Windows--Internal--ComTaskPool--QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x18000EC18 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180054950 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180054950.c)
 *     ??$?0VCLayoutManager@@@?$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManager@@@Z @ 0x1800D80E0 (--$-0VCLayoutManager@@@-$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManag.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D6B90 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801D6B90.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___ @ 0x18025BB64 (Windows--Internal--ComTaskPool--QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutManager::_UpdateWorkArea(__int64 a1, unsigned int a2)
{
  char v2; // si
  __int64 v3; // r14
  int BandWorkArea; // r15d
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, _QWORD); // rbx
  unsigned __int64 v10; // r13
  __int64 (__fastcall *v11)(_QWORD, _QWORD, _QWORD); // r8
  __int64 (__fastcall ***v12)(_QWORD, GUID *, _QWORD); // rcx
  __int64 (__fastcall **v13)(_QWORD, GUID *, _QWORD); // rax
  __int64 (__fastcall *v14)(_QWORD, GUID *, _QWORD); // rax
  int v15; // eax
  __int64 (__fastcall *v16)(_QWORD, GUID *, _QWORD); // rax
  int v17; // eax
  int v18; // esi
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 (__fastcall ***v27)(_QWORD, GUID *, _QWORD); // [rsp+20h] [rbp-10h] BYREF
  __int64 v28; // [rsp+28h] [rbp-8h] BYREF
  __int64 v29; // [rsp+70h] [rbp+40h] BYREF
  int v30; // [rsp+80h] [rbp+50h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, _QWORD); // [rsp+88h] [rbp+58h] BYREF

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
      BandWorkArea = CLayoutManager::_GetBandWorkArea(a1, a2, &v29);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
      if ( BandWorkArea < 0 )
        return (unsigned int)BandWorkArea;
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
          v8 = 10;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
        CLayoutManager::_GetBandWorkArea(a1, v8, &v31);
        v9 = v31;
        if ( v31 )
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD), __int64))(*v31)[3])(v31, a1 + 176);
        v10 = *(_QWORD *)(a1 + 136);
        if ( v10 )
        {
          v11 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface;
          while ( 1 )
          {
            v12 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD))(*(_QWORD *)(a1 + 128) + 8 * v3);
            if ( !v12 || !v9 )
              goto LABEL_25;
            if ( v12 != v9 )
              break;
LABEL_27:
            if ( ++v3 >= v10 )
            {
              v2 = v29;
              goto LABEL_29;
            }
          }
          v13 = *v12;
          v27 = 0LL;
          v31 = 0LL;
          v14 = *v13;
          if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
          {
            v15 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
                    v12,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &v27);
          }
          else if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface )
          {
            v15 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
                    v12,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &v27);
          }
          else
          {
            v15 = v14(v12, &GUID_00000000_0000_0000_c000_000000000046, &v27);
          }
          if ( v15 < 0 )
            goto LABEL_23;
          v16 = **v9;
          if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
          {
            v17 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
                    v9,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &v31);
          }
          else if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface )
          {
            v17 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
                    v9,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &v31);
          }
          else
          {
            v17 = v16(v9, &GUID_00000000_0000_0000_c000_000000000046, &v31);
          }
          v18 = v17;
          if ( v17 >= 0 )
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD)))(*v31)[2])(v31);
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD)))(*v27)[2])(v27);
          if ( v18 >= 0 && v27 == v31 )
            v19 = 1;
          else
LABEL_23:
            v19 = 0;
          if ( !v19 )
          {
LABEL_25:
            v20 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v3);
            (*(void (__fastcall **)(__int64, __int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v20 + 24LL))(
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
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD)))(*v9)[2])(v9);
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
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    if ( a1 != -80 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 80) + 16LL))(a1 + 80);
    if ( *(_BYTE *)(a1 + 193) && !v2 )
    {
      *(_BYTE *)(a1 + 193) = 0;
      Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(&v29, a1);
      v23 = v29;
      Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::InternalAddRef(&v29);
      Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___(
        v25,
        v24,
        *(unsigned int *)(a1 + 164),
        &v29);
      if ( v29 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
  }
  return (unsigned int)BandWorkArea;
}
