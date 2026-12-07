/*
 * XREFs of ??1CLegacySurfaceManager@@UEAA@XZ
 * Callers:
 *     ??1CGlobalSurfaceManager@@MEAA@XZ
 * Callees:
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?_Tidy@?$vector@V?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?ProcessPostPresentResponseItems@CLegacySurfaceManager@@QEAAJXZ
 *     ?ReleaseCaptureBitsResponse@CLegacySurfaceManager@@QEAA_NXZ
 *     ?RemoveElement@?$CGenericTableMap@PEAXULSEENTRY@CLogicalSurfaceHandleMap@@@@QEAAXPEAULSEENTRY@CLogicalSurfaceHandleMap@@@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

void __fastcall CLegacySurfaceManager::~CLegacySurfaceManager(CLegacySurfaceManager *this)
{
  int i; // edi
  _RTL_GENERIC_TABLE *j; // rbx
  __int64 *v4; // rax
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF

  CLegacySurfaceManager::ReleaseCaptureBitsResponse(this);
  CLegacySurfaceManager::ProcessPostPresentResponseItems(this);
  for ( i = *((_DWORD *)this + 32); i > 0; --i )
  {
    operator delete(*(void **)(*((_QWORD *)this + 13) + 16LL * (unsigned int)(i - 1) + 8));
  }
  *((_DWORD *)this + 32) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 104, 0x10u);
  std::vector<wil::com_ptr_t<CWeakReference<CGdiSpriteBitmap>,wil::err_returncode_policy>>::_Tidy((__int64)this + 232);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 176);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 144);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 104);
  *(_QWORD *)this = &CLogicalSurfaceHandleMap::`vftable';
  for ( j = (_RTL_GENERIC_TABLE *)((char *)this + 8);
        ;
        CGenericTableMap<void *,CLogicalSurfaceHandleMap::LSEENTRY>::RemoveElement(j, v4) )
  {
    RestartKey = 0LL;
    v4 = (__int64 *)RtlEnumerateGenericTableWithoutSplaying(j, &RestartKey);
    if ( !v4 )
    {
      break;
    }
  }
}
