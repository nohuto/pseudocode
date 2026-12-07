/*
 * XREFs of ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 * Callers:
 *     ?Activate@CLivePreview@@QEAAJXZ
 * Callees:
 *     ??$attach_to_smart_pointer@VCTopLevelWindow@@@wil@@YAXAEAV?$ComPtr@VCTopLevelWindow@@@WRL@Microsoft@@PEAVCTopLevelWindow@@@Z
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ?_HideExistingVisuals@CLivePreview@@AEAAJ_N@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?CloneVisualTreeForLivePreview@CTopLevelWindow@@QEAAJ_NPEAPEAV1@@Z
 *     ?GetAnimationDuration@CLivePreview@@SAMW4Enum@LivePreviewAnimationDuration@@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?GetTopBackgroundWindow@CImmersiveState@@QEAAPEAVCWindowData@@XZ
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnAccentPolicyUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?RestartTimeline@CLivePreviewTimeline@@QEAAJW4Enum@LivePreviewAnimation@@N@Z
 *     ?SetLivePreviewAlpha@CTopLevelWindow@@QEAAJN@Z
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLivePreview::_FadeOutToGlass(CLivePreview *this)
{
  signed __int32 v2; // eax
  DWORD v3; // ebx
  char v4; // r12
  CContainerVisual *RootVisualForDesktop; // rax
  CContainerVisual *v6; // rsi
  __int64 v7; // r8
  CMILRefCountBase ***v8; // r8
  signed __int32 inserted; // eax
  CImmersiveState *v10; // rcx
  CMILRefCountBase ***v11; // r8
  signed __int32 v12; // eax
  __int64 v13; // r14
  __int64 v14; // r13
  __int64 v15; // rax
  signed __int32 v16; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
  CBaseObject *v19; // rcx
  CBaseObject *v20; // rcx
  struct _LIST_ENTRY *WindowListForDesktop; // r13
  _LIST_ENTRY *i; // r14
  CTopLevelWindow *Blink; // rcx
  unsigned int Flink; // r15d
  __int64 v25; // rax
  signed __int32 v26; // eax
  char v27; // bl
  unsigned int v28; // eax
  unsigned int v29; // edx
  CBaseObject *v30; // rcx
  signed __int32 v31; // eax
  CBaseObject *v33; // rcx
  signed __int32 v34; // eax
  signed __int32 v35; // eax
  CBaseObject *v36; // rcx
  signed __int32 v37; // eax
  signed __int32 v38; // eax
  signed __int32 v39; // eax
  float AnimationDuration; // xmm0_4
  int v41; // r9d
  __int128 v42; // [rsp+30h] [rbp-30h] BYREF
  char v43; // [rsp+40h] [rbp-20h]
  CBaseObject **v44[2]; // [rsp+48h] [rbp-18h] BYREF
  char v45; // [rsp+58h] [rbp-8h]
  CBaseObject *v46; // [rsp+98h] [rbp+38h] BYREF

  v2 = CLivePreview::_HideExistingVisuals(this, 1u);
  v3 = v2;
  v4 = 0;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x56Eu, 0LL);
    return v3;
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 53) + 176LL) )
  {
LABEL_69:
    *((_DWORD *)this + 128) = 3;
    AnimationDuration = CLivePreview::GetAnimationDuration();
    CLivePreviewTimeline::RestartTimeline(*((_QWORD *)this + 49), v41, AnimationDuration);
    CDesktopManager::UnregisterForGlobalTimeChangeNotification(this);
    CDesktopManager::RegisterForGlobalTimeChangeNotification(this);
    return v3;
  }
  RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           *((_QWORD *)this + 31));
  v6 = RootVisualForDesktop;
  v7 = *((_QWORD *)this + 59);
  if ( v7 )
  {
    v8 = *(CMILRefCountBase ****)(v7 + 440);
  }
  else
  {
    v8 = 0LL;
  }
  inserted = CContainerVisual::InsertChildBefore(RootVisualForDesktop, (CMILRefCountBase ***)this, v8);
  v3 = inserted;
  if ( inserted < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x573u, 0LL);
    return v3;
  }
  if ( CImmersiveState::GetTopBackgroundWindow(*((CImmersiveState **)this + 60)) )
  {
    v11 = (CMILRefCountBase ***)*((_QWORD *)CImmersiveState::GetTopBackgroundWindow(v10) + 55);
  }
  v12 = CContainerVisual::InsertChildAfter(v6, *((CMILRefCountBase ****)this + 52), v11);
  v3 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x579u, 0LL);
    return v3;
  }
  LODWORD(v13) = *((_DWORD *)this + 72);
  while ( 1 )
  {
    v13 = (unsigned int)(v13 - 1);
    if ( (int)v13 < 0 )
    {
      break;
    }
    v14 = *(_QWORD *)(*((_QWORD *)this + 33) + 40 * v13);
    if ( (*(_BYTE *)(v14 + 739) & 1) == 0 && (*(_BYTE *)(v14 + 742) & 2) == 0 )
    {
      v46 = 0LL;
      v15 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
              (__int64)&v42,
              (__int64)&v46);
      v3 = CTopLevelWindow::CloneVisualTreeForLivePreview(
             *(CTopLevelWindow **)(v14 + 440),
             0,
             (struct CTopLevelWindow **)(v15 + 8));
      if ( v43 )
      {
        wil::attach_to_smart_pointer<CTopLevelWindow>((CBaseObject **)v42, *((CBaseObject **)&v42 + 1));
      }
      if ( (v3 & 0x80000000) != 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x583u, 0LL);
        v33 = v46;
        if ( v46 )
        {
          v46 = 0LL;
LABEL_50:
          CBaseObject::Release(v33);
        }
        return v3;
      }
      if ( *(_DWORD *)(v14 + 128) == 1 )
      {
        v16 = CContainerVisual::AddChild(*((CContainerVisual **)this + 53), (CMILRefCountBase ***)v46);
        v3 = v16;
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x587u, 0LL);
          goto LABEL_61;
        }
      }
      else
      {
        v34 = CContainerVisual::AddChild(*((CContainerVisual **)this + 54), (CMILRefCountBase ***)v46);
        v3 = v34;
        if ( v34 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v34, 0x58Bu, 0LL);
LABEL_61:
          Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v46);
          return v3;
        }
      }
      v17 = *((_QWORD *)this + 33);
      v18 = *(_QWORD *)(v17 + 40 * v13 + 8);
      if ( v18 )
      {
        v35 = CContainerVisual::RemoveChild(
                *(CContainerVisual **)(v18 + 24),
                *(struct CVisualProxy ***)(v17 + 40 * v13 + 8));
        if ( v35 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v35, 0x591u, 0LL);
        }
        v36 = *(CBaseObject **)(*((_QWORD *)this + 33) + 40 * v13 + 8);
        if ( v36 )
        {
          CBaseObject::Release(v36);
          *(_QWORD *)(*((_QWORD *)this + 33) + 40 * v13 + 8) = 0LL;
        }
      }
      v19 = v46;
      v46 = 0LL;
      *(_QWORD *)(*((_QWORD *)this + 33) + 40 * v13 + 8) = v19;
      v20 = v46;
      if ( v46 )
      {
        v46 = 0LL;
        CBaseObject::Release(v20);
      }
    }
  }
  WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           *((_QWORD *)this + 31));
  for ( i = WindowListForDesktop->Blink; i != WindowListForDesktop; i = i->Blink )
  {
    Blink = (CTopLevelWindow *)i[27].Blink;
    if ( Blink && LODWORD(i[8].Flink) == 12 )
    {
      Flink = CAccent::s_clrCurrentAccentBackground;
      if ( LODWORD(i[11].Flink) != CAccent::s_clrCurrentAccentBackground )
      {
        Flink = (unsigned int)i[11].Flink;
        LODWORD(i[11].Flink) = CAccent::s_clrCurrentAccentBackground;
        CTopLevelWindow::OnAccentPolicyUpdated(Blink);
        v4 = 1;
      }
      v46 = 0LL;
      v25 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
              (__int64)v44,
              (__int64)&v46);
      v3 = CTopLevelWindow::CloneVisualTreeForLivePreview(
             (CTopLevelWindow *)i[27].Blink,
             0,
             (struct CTopLevelWindow **)(v25 + 8));
      if ( v45 )
      {
        wil::attach_to_smart_pointer<CTopLevelWindow>(v44[0], (CBaseObject *)v44[1]);
      }
      if ( (v3 & 0x80000000) != 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x5AEu, 0LL);
        v33 = v46;
        if ( !v46 )
        {
          return v3;
        }
        v46 = 0LL;
        goto LABEL_50;
      }
      if ( v4 )
      {
        LODWORD(i[11].Flink) = Flink;
        CTopLevelWindow::OnAccentPolicyUpdated((CTopLevelWindow *)i[27].Blink);
      }
      v26 = CContainerVisual::AddChild(*((CContainerVisual **)this + 52), (CMILRefCountBase ***)v46);
      v3 = v26;
      v4 = 0;
      if ( v26 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v26, 0x5B7u, 0LL);
        goto LABEL_61;
      }
      if ( (BYTE4(i[46].Flink) & 1) != 0 )
      {
        v27 = 0;
        CTopLevelWindow::SetLivePreviewAlpha((CVisualProxy **)v46, 0.0);
      }
      else
      {
        v27 = 1;
      }
      *(_QWORD *)&v42 = v46;
      BYTE8(v42) = v27;
      *(_DWORD *)((char *)&v42 + 9) = 0;
      *(_WORD *)((char *)&v42 + 13) = 0;
      HIBYTE(v42) = 0;
      v28 = *((_DWORD *)this + 96);
      v29 = v28 + 1;
      if ( v28 + 1 < v28 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
      }
      else if ( v29 > *((_DWORD *)this + 95) )
      {
        v37 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 360, 0x10u, 1, &v42);
        if ( v37 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v37, 0xBEu, 0LL);
        }
      }
      else
      {
        *(_OWORD *)(*((_QWORD *)this + 45) + 16LL * v28) = v42;
        *((_DWORD *)this + 96) = v29;
      }
      v30 = v46;
      if ( v46 )
      {
        v46 = 0LL;
        CBaseObject::Release(v30);
      }
    }
  }
  CContainerVisual::AddChild(*((CContainerVisual **)this + 52), *((CMILRefCountBase ****)this + 54));
  v31 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 55) + 48LL))(*((_QWORD *)this + 55));
  v3 = v31;
  if ( v31 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v31, 0x5C5u, 0LL);
    return v3;
  }
  v38 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 54) + 48LL))(*((_QWORD *)this + 54));
  v3 = v38;
  if ( v38 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v38, 0x5C6u, 0LL);
  }
  else
  {
    v39 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 53) + 48LL))(*((_QWORD *)this + 53));
    v3 = v39;
    if ( v39 >= 0 )
    {
      goto LABEL_69;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v39, 0x5C7u, 0LL);
  }
  return v3;
}
