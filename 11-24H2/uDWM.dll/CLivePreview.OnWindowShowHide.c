/*
 * XREFs of ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 * Callers:
 *     ?CloakChange@CWindowList@@UEAAJPEAUIDwmWindow@@0_N@Z
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??1?$out_param_t@V?$ComPtr@VCTopLevelWindow@@@WRL@Microsoft@@@details@wil@@QEAA@XZ
 *     ?_IsEligibleForLivePreview@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 *     ?_IsInLivePreview@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 *     ?_IsTrulyMaximized@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 *     ?_UpdateResources@CLivePreview@@AEAAJXZ
 *     ?CloneVisualTreeForLivePreview@CTopLevelWindow@@QEAAJ_NPEAPEAV1@@Z
 *     ?GetWindowData@CTopLevelWindow@@QEBAPEAVCWindowData@@XZ
 *     ?InsertAt@?$DynArray@ULivePreviewVisual@@$0A@@@QEAAJAEBULivePreviewVisual@@I@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAt@?$DynArray@UCPenContact@@$0A@@@QEAAJI@Z
 *     ?RemoveAt@?$DynArray@ULivePreviewWindow@@$0A@@@QEAAJI@Z
 *     ?RemoveAt@?$DynArray@VCIconicBitmapPending@@$0A@@@QEAAJI@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 *     ?StopLivePreviewAnimation@CTopLevelWindow@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLivePreview::OnWindowShowHide(CLivePreview *this, struct CWindowData *a2, bool *a3, char a4)
{
  unsigned int v6; // ebx
  int v7; // r12d
  int v8; // r13d
  __int64 v10; // r12
  _QWORD *v11; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // r13
  __int64 v14; // r12
  struct CVisualProxy **v15; // rdx
  signed __int32 v16; // eax
  CBaseObject *v17; // rcx
  CTopLevelWindow *v18; // rcx
  signed __int32 updated; // eax
  signed int v20; // r12d
  __int64 *v21; // r8
  __int64 v22; // r13
  char v23; // al
  CContainerVisual **v24; // rbx
  signed __int32 v25; // eax
  CBaseObject *v26; // rcx
  CLivePreview *v27; // rcx
  char IsTrulyMaximized; // r12
  __int64 v29; // rdx
  __int64 v30; // r8
  signed __int32 v31; // eax
  CContainerVisual *v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 i; // rcx
  __int64 v36; // rbx
  __int64 v37; // rax
  struct CVisualProxy **v38; // rdx
  signed __int32 v39; // eax
  CBaseObject *v40; // rcx
  struct CVisualProxy **v41; // rdx
  signed __int32 v42; // eax
  CBaseObject *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  char v46; // dl
  unsigned int v47; // eax
  CTopLevelWindow *v48; // r12
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r8
  int inserted; // eax
  CContainerVisual *v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // r8
  int v57; // eax
  CContainerVisual *v58; // rcx
  DWORD v59; // r9d
  struct CVisualProxy **v60; // rdx
  signed __int32 v61; // eax
  CBaseObject *v62; // rcx
  signed __int32 v63; // eax
  unsigned int v64; // [rsp+20h] [rbp-E0h]
  unsigned int v65; // [rsp+20h] [rbp-E0h]
  char v66; // [rsp+30h] [rbp-D0h]
  CContainerVisual *v67; // [rsp+38h] [rbp-C8h] BYREF
  char v68; // [rsp+40h] [rbp-C0h]
  struct CVisual *v69; // [rsp+48h] [rbp-B8h]
  bool *v70; // [rsp+50h] [rbp-B0h]
  struct CWindowData *v71; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v72; // [rsp+60h] [rbp-A0h]
  char v73; // [rsp+70h] [rbp-90h]
  int v74; // [rsp+71h] [rbp-8Fh]
  __int16 v75; // [rsp+75h] [rbp-8Bh]
  char v76; // [rsp+77h] [rbp-89h]
  CContainerVisual *v77; // [rsp+78h] [rbp-88h]
  _BYTE v78[32]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR ClassName[264]; // [rsp+A0h] [rbp-60h] BYREF

  v70 = a3;
  v6 = 0;
  v7 = *((_DWORD *)this + 80);
  v8 = *((_DWORD *)this + 72);
  LODWORD(v67) = v8;
  if ( v7 <= 0 && v8 <= 0 )
  {
    return v6;
  }
  v66 = 0;
  v68 = 0;
  if ( a4 || !CLivePreview::_IsEligibleForLivePreview(this, (CTopLevelWindow **)a2) )
  {
    v10 = (unsigned int)(v7 - 1);
    v11 = (_QWORD *)((char *)this + 296);
    while ( (int)v10 >= 0 )
    {
      if ( *(struct CWindowData **)(*v11 + 48 * v10 + 8) == a2 )
      {
        _mm_lfence();
        v24 = *(CContainerVisual ***)(*v11 + 48 * v10);
        CTopLevelWindow::StopLivePreviewAnimation((CTopLevelWindow *)v24);
        v25 = CContainerVisual::RemoveChild(v24[3], v24);
        if ( v25 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v25, 0x6DBu, 0LL);
        }
        v26 = *(CBaseObject **)(*((_QWORD *)this + 37) + 48 * v10 + 16);
        if ( v26 )
        {
          CBaseObject::Release(v26);
          *(_QWORD *)(*((_QWORD *)this + 37) + 48 * v10 + 16) = 0LL;
        }
        updated = DynArray<LivePreviewWindow,0>::RemoveAt((__int64 *)this + 37, v10);
        v6 = updated;
        if ( updated < 0 )
        {
          v64 = 1758;
          goto LABEL_23;
        }
        break;
      }
      v10 = (unsigned int)(v10 - 1);
    }
    v12 = (unsigned int)((_DWORD)v67 - 1);
    v13 = (_QWORD *)((char *)this + 264);
    while ( 1 )
    {
      LODWORD(v67) = v12;
      if ( (int)v12 < 0 )
      {
        break;
      }
      v14 = 5 * v12;
      if ( *(struct CWindowData **)(*v13 + 40 * v12) == a2 )
      {
        if ( *(_QWORD *)(*v13 + 40 * v12 + 8) )
        {
          _mm_lfence();
          v60 = *(struct CVisualProxy ***)(*v13 + 40 * v12 + 8);
          v61 = CContainerVisual::RemoveChild(v60[3], v60);
          if ( v61 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v61, 0x6EAu, 0LL);
          }
          v62 = *(CBaseObject **)(*v13 + 8 * v14 + 8);
          if ( v62 )
          {
            CBaseObject::Release(v62);
            *(_QWORD *)(*v13 + 8 * v14 + 8) = 0LL;
          }
        }
        if ( *(_QWORD *)(*v13 + 8 * v14 + 16) )
        {
          _mm_lfence();
          v15 = *(struct CVisualProxy ***)(*v13 + 8 * v14 + 16);
          v16 = CContainerVisual::RemoveChild(v15[3], v15);
          if ( v16 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x6F0u, 0LL);
          }
          v17 = *(CBaseObject **)(*v13 + 8 * v14 + 16);
          if ( v17 )
          {
            CBaseObject::Release(v17);
            *(_QWORD *)(*v13 + 8 * v14 + 16) = 0LL;
          }
        }
        v18 = (CTopLevelWindow *)*((_QWORD *)a2 + 55);
        if ( v18 )
        {
          CTopLevelWindow::StopLivePreviewAnimation(v18);
        }
        updated = DynArray<CPenContact,0>::RemoveAt((__int64 *)this + 33, (unsigned int)v67);
        v6 = updated;
        if ( updated < 0 )
        {
          v64 = 1785;
          goto LABEL_23;
        }
        v68 = 1;
        break;
      }
      v12 = (unsigned int)(v12 - 1);
    }
    v20 = *((_DWORD *)this + 96) - 1;
    if ( v20 >= 0 )
    {
      v21 = (__int64 *)((char *)this + 360);
      v22 = 16LL * v20;
      do
      {
        v69 = *(struct CVisual **)(*v21 + v22);
        if ( CTopLevelWindow::GetWindowData(v69) == a2 )
        {
          DynArray<CIconicBitmapPending,0>::RemoveAt(v21, v20);
          v63 = CContainerVisual::RemoveChild(*((CContainerVisual **)this + 52), (struct CVisualProxy **)v69);
          v6 = v63;
          if ( v63 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v63, 0x707u, 0LL);
          }
          v21 = (__int64 *)((char *)this + 360);
        }
        v22 -= 16LL;
        --v20;
      }
      while ( v20 >= 0 );
    }
    if ( !v68 )
    {
      v23 = 0;
      goto LABEL_31;
    }
    goto LABEL_69;
  }
  if ( !*((_BYTE *)this + 240)
    || CLivePreview::_IsInLivePreview(this, a2)
    || GetClassNameW(*((HWND *)a2 + 5), ClassName, 260)
    && !(unsigned int)_o__wcsicmp((__int64)ClassName, (__int64)aSysshadow_0) )
  {
    v23 = 0;
    goto LABEL_31;
  }
  v69 = (struct CVisual *)*((_QWORD *)a2 + 55);
  IsTrulyMaximized = CLivePreview::_IsTrulyMaximized(v27, (HWND *)a2);
  v31 = CContainerVisual::RenderRecursive((CVisualProxy **)v69, v29, v30);
  v6 = v31;
  if ( v31 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v31, 0x71Bu, 0LL);
    return v6;
  }
  v32 = (CContainerVisual *)MonitorFromWindow(*((HWND *)a2 + 5), 1u);
  v67 = v32;
  if ( IsTrulyMaximized )
  {
    for ( i = 0LL; (int)i < v8; i = (unsigned int)(i + 1) )
    {
      v36 = 5 * i;
      v37 = *((_QWORD *)this + 33);
      if ( *(_BYTE *)(v37 + 40 * i + 24) && *(CContainerVisual **)(v37 + 40 * i + 32) == v32 )
      {
        _mm_lfence();
        if ( *(_QWORD *)(*((_QWORD *)this + 33) + 40 * i + 8) )
        {
          _mm_lfence();
          v38 = *(struct CVisualProxy ***)(*((_QWORD *)this + 33) + 40 * i + 8);
          v39 = CContainerVisual::RemoveChild(v38[3], v38);
          if ( v39 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v39, 0x728u, 0LL);
          }
          v40 = *(CBaseObject **)(*((_QWORD *)this + 33) + 8 * v36 + 8);
          if ( v40 )
          {
            CBaseObject::Release(v40);
            *(_QWORD *)(*((_QWORD *)this + 33) + 8 * v36 + 8) = 0LL;
          }
        }
        v41 = *(struct CVisualProxy ***)(*((_QWORD *)this + 33) + 8 * v36 + 16);
        if ( v41 )
        {
          v42 = CContainerVisual::RemoveChild(*((CContainerVisual **)this + 55), v41);
          if ( v42 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v42, 0x72Eu, 0LL);
          }
          v43 = *(CBaseObject **)(*((_QWORD *)this + 33) + 8 * v36 + 16);
          if ( v43 )
          {
            CBaseObject::Release(v43);
            *(_QWORD *)(*((_QWORD *)this + 33) + 8 * v36 + 16) = 0LL;
          }
        }
        v44 = *(_QWORD *)(*((_QWORD *)this + 33) + 8 * v36);
        *(_BYTE *)(v44 + 739) |= 1u;
        v45 = *(_QWORD *)(*((_QWORD *)this + 33) + 8 * v36);
        *(_BYTE *)(v45 + 738) |= 0x80u;
        v32 = v67;
        break;
      }
    }
  }
  v71 = a2;
  v72 = 0LL;
  v73 = IsTrulyMaximized;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  v77 = v32;
  updated = DynArray<LivePreviewVisual,0>::InsertAt((__int64)this + 264, (unsigned __int64)&v71, v33, v34);
  v6 = updated;
  if ( updated < 0 )
  {
    v64 = 1851;
    goto LABEL_23;
  }
  v23 = 1;
  v66 = 1;
  v46 = *((_BYTE *)a2 + 738);
  if ( *((_DWORD *)this + 124) >= 0x1Eu )
  {
    *((_BYTE *)a2 + 739) |= 1u;
    *((_BYTE *)a2 + 738) = v46 | 0x80;
    goto LABEL_31;
  }
  *((_BYTE *)a2 + 738) = v46 & 0x7F | (*((_QWORD *)a2 + 53) != 0LL ? 0x80 : 0);
  v47 = *((_DWORD *)this + 125);
  if ( v47 >= 0xA )
  {
    *((_BYTE *)a2 + 739) |= 1u;
  }
  else
  {
    *((_DWORD *)this + 125) = v47 + 1;
  }
  if ( *((char *)a2 + 738) >= 0 )
  {
    if ( (*((_BYTE *)a2 + 739) & 1) != 0 )
    {
      v48 = v69;
LABEL_73:
      if ( *((char *)a2 + 738) < 0 )
      {
LABEL_78:
        ++*((_DWORD *)this + 124);
        goto LABEL_69;
      }
      v67 = 0LL;
      v49 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
              (__int64)v78,
              (__int64)&v67);
      v6 = CTopLevelWindow::CloneVisualTreeForLivePreview(v48, 1u, (struct CTopLevelWindow **)(v49 + 8));
      wil::details::out_param_t<Microsoft::WRL::ComPtr<CTopLevelWindow>>::~out_param_t<Microsoft::WRL::ComPtr<CTopLevelWindow>>((__int64)v78);
      if ( (v6 & 0x80000000) != 0 )
      {
        v65 = 1883;
        v59 = v6;
      }
      else
      {
        inserted = CContainerVisual::RenderRecursive((CVisualProxy **)v67, v50, v51);
        v6 = inserted;
        if ( inserted < 0 )
        {
          v65 = 1884;
        }
        else
        {
          inserted = CContainerVisual::InsertChildBefore(
                       *((CContainerVisual **)this + 55),
                       (CMILRefCountBase ***)v67,
                       0LL);
          v6 = inserted;
          if ( inserted >= 0 )
          {
            v53 = v67;
            v67 = 0LL;
            *(_QWORD *)(*((_QWORD *)this + 33) + 16LL) = v53;
            Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v67);
            goto LABEL_78;
          }
          v65 = 1885;
        }
        v59 = inserted;
      }
LABEL_88:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v59, v65, 0LL);
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v67);
      return v6;
    }
LABEL_79:
    v67 = 0LL;
    v54 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
            (__int64)v78,
            (__int64)&v67);
    v48 = v69;
    v6 = CTopLevelWindow::CloneVisualTreeForLivePreview(v69, 0, (struct CTopLevelWindow **)(v54 + 8));
    wil::details::out_param_t<Microsoft::WRL::ComPtr<CTopLevelWindow>>::~out_param_t<Microsoft::WRL::ComPtr<CTopLevelWindow>>((__int64)v78);
    if ( (v6 & 0x80000000) != 0 )
    {
      v65 = 1873;
      v59 = v6;
      goto LABEL_88;
    }
    v57 = CContainerVisual::RenderRecursive((CVisualProxy **)v67, v55, v56);
    v6 = v57;
    if ( v57 < 0 )
    {
      v65 = 1874;
    }
    else
    {
      v57 = CContainerVisual::InsertChildBefore(*((CContainerVisual **)this + 53), (CMILRefCountBase ***)v67, 0LL);
      v6 = v57;
      if ( v57 >= 0 )
      {
        v58 = v67;
        v67 = 0LL;
        *(_QWORD *)(*((_QWORD *)this + 33) + 8LL) = v58;
        Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v67);
        goto LABEL_73;
      }
      v65 = 1875;
    }
    v59 = v57;
    goto LABEL_88;
  }
  if ( (*((_BYTE *)a2 + 739) & 1) == 0 )
  {
    goto LABEL_79;
  }
LABEL_69:
  updated = CLivePreview::_UpdateResources(this);
  v6 = updated;
  if ( updated < 0 )
  {
    v64 = 1905;
LABEL_23:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, v64, 0LL);
    return v6;
  }
  v23 = v66;
LABEL_31:
  if ( v70 )
  {
    *v70 = v23;
  }
  return v6;
}
