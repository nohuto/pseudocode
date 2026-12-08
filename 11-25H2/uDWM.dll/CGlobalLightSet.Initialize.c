/*
 * XREFs of ?Initialize@CGlobalLightSet@@AEAAJXZ
 * Callers:
 *     ?Create@CGlobalLightSet@@SAJ_KPEAPEAV1@@Z
 * Callees:
 *     ??$QueryInterface@UIVisual@Composition@UI@Windows@@@CResourceProxy@@QEAAJPEAPEAUIVisual@Composition@UI@Windows@@@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?AddNewSharedDistantLightWithType@CGlobalLightSet@@AEAAJW4LightType@UI@Windows@@PEAUIVisual@Composition@34@AEBUVector3@Numerics@Foundation@4@@Z
 *     ?CreateCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CGlobalLightSet::Initialize(CBaseObject **this)
{
  int CoordinateSpaceVisual; // ebx
  int v3; // eax
  int v4; // eax
  PVOID v5; // rcx
  int v7; // eax
  PVOID v8; // rcx
  PVOID Ptr; // rcx
  NTSTATUS v10; // eax
  PVOID v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF
  int v15; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  RTL_SRWLOCK v17; // [rsp+78h] [rbp+28h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+80h] [rbp+30h] BYREF

  v18 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v12 = 0x3CA3D70A00000000LL;
  v13 = -1082130432;
  v14 = 0x3ECCCCCD00000000LL;
  v15 = -1082130432;
  CoordinateSpaceVisual = CGlobalLightSet::CreateCoordinateSpaceVisual(this);
  if ( CoordinateSpaceVisual < 0 )
  {
    goto LABEL_6;
  }
  v17.Ptr = 0LL;
  v3 = CResourceProxy::QueryInterface<Windows::UI::Composition::IVisual>(*((_QWORD *)this[12] + 2), (__int64)&v17);
  CoordinateSpaceVisual = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      55LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)(unsigned int)v3);
    Ptr = v17.Ptr;
    if ( v17.Ptr )
    {
      v17.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    goto LABEL_6;
  }
  v4 = CGlobalLightSet::AddNewSharedDistantLightWithType((__int64)this, 3, (__int64)v17.Ptr, &v12);
  CoordinateSpaceVisual = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      56LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)(unsigned int)v4);
    v5 = v17.Ptr;
    if ( v17.Ptr )
    {
      v17.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v5 + 16LL))(v5);
    }
LABEL_6:
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    return (unsigned int)CoordinateSpaceVisual;
  }
  v7 = CGlobalLightSet::AddNewSharedDistantLightWithType((__int64)this, 4, (__int64)v17.Ptr, &v14);
  CoordinateSpaceVisual = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      57LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)(unsigned int)v7);
    v8 = v17.Ptr;
    if ( v17.Ptr )
    {
      v17.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
    goto LABEL_6;
  }
  v10 = RtlPublishWnfStateData(WNF_IMSN_GLOBALLIGHTSINVALIDATED, 0LL, 0LL, 0, 0LL);
  CoordinateSpaceVisual = v10 | 0x10000000;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)(unsigned int)CoordinateSpaceVisual);
    v11 = v17.Ptr;
    if ( v17.Ptr )
    {
      v17.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v11 + 16LL))(v11);
    }
    goto LABEL_6;
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v18);
  return 0LL;
}
