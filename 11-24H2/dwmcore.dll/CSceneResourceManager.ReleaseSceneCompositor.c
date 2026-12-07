/*
 * XREFs of ?ReleaseSceneCompositor@CSceneResourceManager@@AEAAXXZ
 * Callers:
 *     ??1CSceneResourceManager@@QEAA@XZ
 *     ?NotifyInvalidResource@CSceneResourceManager@@UEAAXPEBVIDeviceResource@@@Z
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ??_ECDxHandleBitmapRealization@@MEAAPEAXI@Z
 *     ??_ECGlobalDrawingContext@@UEAAPEAXI@Z
 *     ?FinalRelease@CScratchRenderTargetBitmap@@UEAAXXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?RemoveResourceNotifier@CD3DResource@@UEAAXPEBVIDeviceResourceNotify@@@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSceneResourceManager::ReleaseSceneCompositor(CSceneResourceManager *this)
{
  __int64 v2; // rsi
  const __m128i **v3; // rcx
  volatile signed __int32 *v4; // rdi
  int v5; // ebx
  struct CComposition *v6; // rcx
  void (__fastcall *v7)(CScratchRenderTargetBitmap *); // rax
  __int64 v8; // r8
  int v9; // ebx
  void (__fastcall *v10)(volatile signed __int32 *, __int64); // rax
  __int64 v11; // rax
  __int64 v12; // rbp
  _QWORD *v13; // rdi
  _QWORD *i; // r14
  struct CMILPoolResource *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0LL;
  v3 = (const __m128i **)*((_QWORD *)this + 3);
  if ( v3 )
  {
    CD3DResource::RemoveResourceNotifier(v3, this);
    v11 = *((_QWORD *)this + 3);
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 120);
      if ( v12 )
      {
        v13 = (_QWORD *)*((_QWORD *)this + 5);
        for ( i = (_QWORD *)*((_QWORD *)this + 6); v13 != i; ++v13 )
        {
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v13 + 8LL))(*v13, v12);
        }
      }
    }
    v15 = (struct CMILPoolResource *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = 0LL;
    if ( v15 )
    {
      CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease(v15);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v4 )
  {
    if ( *((_DWORD *)v4 + 2) == 2 )
    {
      v6 = g_pComposition;
      if ( g_pComposition )
      {
        v2 = *((_QWORD *)g_pComposition + 116);
      }
      *((_QWORD *)v4 + 218) = v2 + 5;
      if ( v6 && *((_BYTE *)v6 + 6513) )
      {
        CComposition::ScheduleCompositionPass(v6, 0x3E8u, 0x20000u);
      }
    }
    v5 = _InterlockedDecrement(v4 + 2);
    if ( v5 < -1 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        38LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    if ( !v5 )
    {
      if ( _InterlockedAdd(v4 + 2, 1u) <= 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      v7 = *(void (__fastcall **)(CScratchRenderTargetBitmap *))(*(_QWORD *)v4 + 32LL);
      if ( v7 == CScratchRenderTargetBitmap::FinalRelease )
      {
        CScratchRenderTargetBitmap::FinalRelease((CScratchRenderTargetBitmap *)v4);
      }
      else
      {
        v7((CScratchRenderTargetBitmap *)v4);
      }
      v9 = _InterlockedDecrement(v4 + 2);
      if ( v9 < -1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          38LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      if ( !v9 )
      {
        if ( _InterlockedDecrement(v4 + 2) < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        v10 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v4 + 24LL);
        if ( (char *)v10 == (char *)CGlobalDrawingContext::`vector deleting destructor' )
        {
          CGlobalDrawingContext::`vector deleting destructor'((CGlobalDrawingContext *)v4, 1LL, v8);
        }
        else if ( (char *)v10 == (char *)CDxHandleBitmapRealization::`vector deleting destructor' )
        {
          CDxHandleBitmapRealization::`vector deleting destructor'((CDxHandleBitmapRealization *)v4, 1);
        }
        else
        {
          v10(v4, 1LL);
        }
      }
    }
  }
}
