/*
 * XREFs of ?InitializeGuardPages@VIDMM_APERTURE_SEGMENT@@IEAAJXZ
 * Callers:
 *     ?Init@VIDMM_APERTURE_SEGMENT@@UEAAJP6AXPEAX0@ZPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?FreeGuardPages@VIDMM_APERTURE_SEGMENT@@IEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_APERTURE_SEGMENT::InitializeGuardPages(PHYSICAL_ADDRESS *this)
{
  PMDL PagesForMdl; // rax
  PMDL v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  _DWORD *v11; // rdi
  __int64 i; // rcx

  PagesForMdl = MmAllocatePagesForMdl(0LL, this[22], 0LL, 0x1000uLL);
  this[69].QuadPart = (LONGLONG)PagesForMdl;
  v3 = PagesForMdl;
  if ( !PagesForMdl )
  {
    _InterlockedIncrement(&dword_140082714);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 227;
    DxgkLogInternalTriageEvent(
      v4,
      262145LL,
      v5,
      (__int64)L"Couldn't allocate memory for aperture guard page.",
      227LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
  v8 = (*((__int64 (__fastcall **)(PMDL, _QWORD, __int64))VirtualMemoryInterface + 5))(v3, 0LL, 2LL);
  this[70].QuadPart = v8;
  if ( !v8 )
  {
    _InterlockedIncrement(&dword_140082714);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 244;
    DxgkLogInternalTriageEvent(v9, 262145LL, v10, (__int64)L"Couldn't map aperture guard page.", 244LL, 0LL, 0LL, 0LL);
    VIDMM_APERTURE_SEGMENT::FreeGuardPages((VIDMM_APERTURE_SEGMENT *)this);
    return 3221225495LL;
  }
  this[71].QuadPart = *(_QWORD *)(this[69].QuadPart + 48) << 12;
  v11 = (_DWORD *)v8;
  for ( i = 1024LL; i; --i )
  {
    *v11++ = 1685217607;
  }
  return 0LL;
}
