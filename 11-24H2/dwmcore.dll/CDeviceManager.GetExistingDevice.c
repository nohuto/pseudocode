/*
 * XREFs of ?GetExistingDevice@CDeviceManager@@QEBAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 * Callers:
 *     ??$construct@VAdapterInfo@CGlobalSurfaceManager@@AEAU_LUID@@@?$_Default_allocator_traits@V?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@std@@@std@@SAXAEAV?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@1@QEAVAdapterInfo@CGlobalSurfaceManager@@AEAU_LUID@@@Z
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCCompositionEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?EnsureMipmapSurface@CCompositionMipmapSurface@@AEAAJXZ
 *     ?UpdateFeatureLevels@CDeviceManager@@SAXAEBV?$span@U_LUID@@$0?0@gsl@@_N@Z
 *     ?UpdateMipmapSurface@CCompositionMipmapSurface@@AEAAJXZ
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDeviceManager::GetExistingDevice(CDeviceManager *this, struct _LUID a2, struct CD3DDevice **a3)
{
  unsigned int v3; // edi
  DWORD LowPart; // ebx
  __int64 i; // rcx
  volatile signed __int32 *v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LONG HighPart; // [rsp+4Ch] [rbp+14h]

  HighPart = a2.HighPart;
  v3 = 0;
  *a3 = 0LL;
  LowPart = a2.LowPart;
  EnterCriticalSection(&CriticalSection);
  *a3 = 0LL;
  for ( i = qword_18044DFC8; ; i += 16LL )
  {
    if ( i == (_QWORD)xmmword_18044DFD0 )
    {
      goto LABEL_5;
    }
    if ( __PAIR64__(HighPart, LowPart) == *(_QWORD *)(*(_QWORD *)i + 936LL) )
    {
      break;
    }
  }
  v7 = *(volatile signed __int32 **)i;
  if ( *(_DWORD *)(*(_QWORD *)i + 1112LL) )
  {
LABEL_5:
    v3 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344E30, 2u, 0x8898008D, 0x11Au, 0LL);
    goto LABEL_8;
  }
  *a3 = (struct CD3DDevice *)v7;
  if ( _InterlockedAdd(v7 + 2, 1u) <= 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
LABEL_8:
  LeaveCriticalSection(&CriticalSection);
  return v3;
}
