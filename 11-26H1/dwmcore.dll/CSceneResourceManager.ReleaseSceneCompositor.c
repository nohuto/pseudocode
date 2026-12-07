/*
 * XREFs of ?ReleaseSceneCompositor@CSceneResourceManager@@AEAAXXZ
 * Callers:
 *     ??1CSceneResourceManager@@QEAA@XZ
 *     ?NotifyInvalidResource@CSceneResourceManager@@UEAAXPEBVIDeviceResource@@@Z
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ?GetSpectreRenderer@CSceneResourceManager@@QEBAPEAUISpectreRenderer@@XZ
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
  __int64 v4; // rdi
  CComposition *v5; // rcx
  int v6; // ebx
  int v7; // ebx
  struct ISpectreRenderer *SpectreRenderer; // r14
  _QWORD *v9; // rdi
  _QWORD *i; // rbp
  volatile signed __int32 *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0LL;
  v3 = (const __m128i **)*((_QWORD *)this + 3);
  if ( v3 )
  {
    CD3DResource::RemoveResourceNotifier(v3, this);
    SpectreRenderer = CSceneResourceManager::GetSpectreRenderer(this);
    if ( SpectreRenderer )
    {
      v9 = (_QWORD *)*((_QWORD *)this + 5);
      for ( i = (_QWORD *)*((_QWORD *)this + 6); v9 != i; ++v9 )
      {
        (*(void (__fastcall **)(_QWORD, struct ISpectreRenderer *))(*(_QWORD *)*v9 + 8LL))(*v9, SpectreRenderer);
      }
    }
    v11 = (volatile signed __int32 *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = 0LL;
    if ( v11 )
    {
      CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease(v11);
    }
  }
  v4 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v4 )
  {
    if ( *(_DWORD *)(v4 + 8) == 2 )
    {
      v5 = g_pComposition;
      if ( g_pComposition )
      {
        v2 = *((_QWORD *)g_pComposition + 115);
      }
      *(_QWORD *)(v4 + 1760) = v2 + 5;
      if ( v5 && *((_BYTE *)v5 + 6505) )
      {
        CComposition::ScheduleCompositionPass((__int64)v5, 0x3E8u, 0x20000u);
      }
    }
    v6 = _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    if ( v6 < -1 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        38LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    if ( !v6 )
    {
      if ( _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u) <= 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
      v7 = _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
      if ( v7 < -1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          38LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      if ( !v7 )
      {
        if ( _InterlockedDecrement((volatile signed __int32 *)(v4 + 8)) < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 1LL);
      }
    }
  }
}
