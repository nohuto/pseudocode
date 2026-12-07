/*
 * XREFs of ??_GCRectanglesShape@@UEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VCRectanglesShape@@U?$default_delete@VCRectanglesShape@@@std@@@std@@QEAA@XZ
 *     ?clear@?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?GetSpriteClipShape@CWindowNode@@AEBAJPEAVCShapePtr@@@Z
 *     ?HasNewContent@CComposeTop@@QEBA_NXZ
 *     ?HitTest@CSurfaceBrush@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 *     ?PushClipRectForCurrentNode@CDrawingContext@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??0?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCompositionSurfaceInfo@@@Z
 *     ??0CThreadContext@@AEAA@XZ
 *     ??1?$com_ptr_t@VCMILCOMWeakRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1GeometrySink@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRefSource@@VCResourceDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

CRectanglesShape *__fastcall CRectanglesShape::`scalar deleting destructor'(CRectanglesShape *this, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 *v6; // rdi
  __int64 (__fastcall *v7)(CResource *); // rax
  char *v8; // rdi
  __int64 v9; // rax
  CPolygonBuilder *v10; // rcx
  void (*v11)(void); // rax
  _QWORD *Value; // rdi
  HANDLE v13; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v16; // rax
  CThreadContext *v17; // rax
  CThreadContext *v18; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  CResourceWeakRef *v20; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &CRectanglesShape::`vftable';
  v4 = *((_QWORD *)this + 3);
  v5 = (v4 - *((_QWORD *)this + 2)) >> 4;
  if ( v5 )
  {
    *((_QWORD *)this + 3) = v4 - 16 * v5;
  }
  v6 = (__int64 *)*((_QWORD *)this + 7);
  if ( v6 )
  {
    v7 = *(__int64 (__fastcall **)(CResource *))(*v6 + 16);
    if ( v7 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
        (__int64 *)&v20,
        v6[2]);
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v20, 0LL) )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)v20 + 16));
      }
      CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease((CCachedVisualImage *)v6);
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v20, 0LL) )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v20 + 16));
      }
      wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>(&v20);
    }
    else
    {
      v7(*((CResource **)this + 7));
    }
    *((_QWORD *)this + 7) = 0LL;
  }
  v8 = (char *)*((_QWORD *)this + 2);
  v9 = (__int64)(*((_QWORD *)this + 3) - (_QWORD)v8) >> 4;
  if ( v9 )
  {
    *((_QWORD *)this + 3) -= 16 * v9;
  }
  *((_QWORD *)this + 2) = 0LL;
  if ( v8 != (char *)this + 40 && v8 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  v10 = (CPolygonBuilder *)*((_QWORD *)this + 1);
  if ( v10 )
  {
    *((_QWORD *)this + 1) = 0LL;
    v11 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
    if ( (char *)v11 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
    {
      CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v10);
    }
    else
    {
      v11();
    }
  }
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 64LL);
    }
    else
    {
      Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
      if ( !Value )
      {
        v16 = GetProcessHeap();
        v17 = (CThreadContext *)HeapAlloc(v16, 0, 0x1C0uLL);
        if ( !v17 || (v18 = CThreadContext::CThreadContext(v17), (Value = v18) == 0LL) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
          ModuleFailFastForHRESULT(0x8007000E, retaddr);
        }
        TlsSetValue(CThreadContext::s_dwTlsIndex, v18);
      }
      if ( *((_DWORD *)Value + 13) < *((_DWORD *)Value + 12) )
      {
        *(_QWORD *)this = Value[7];
        ++*((_DWORD *)Value + 13);
        Value[7] = this;
      }
      else
      {
        v13 = GetProcessHeap();
        HeapFree(v13, 0, this);
      }
    }
  }
  return this;
}
