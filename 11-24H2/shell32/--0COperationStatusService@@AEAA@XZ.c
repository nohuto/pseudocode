/*
 * XREFs of ??0COperationStatusService@@AEAA@XZ @ 0x1803B2DA0
 * Callers:
 *     ?s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C1914 (-s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800F1760 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?IsCurrentThreadRTL@@YA_NXZ @ 0x18019D650 (-IsCurrentThreadRTL@@YA_NXZ.c)
 *     IsComCtl32Present @ 0x18024115C (IsComCtl32Present.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803B2C58 (--0-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 */

// Hidden C++ exception states: #wind=12
COperationStatusService *__fastcall COperationStatusService::COperationStatusService(COperationStatusService *this)
{
  char v2; // al
  __int64 v3; // rdx
  int v4; // esi

  v2 = IsComCtl32Present();
  CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>(
    (_DWORD *)this + 30,
    v3,
    v2 == 0 ? 2 : 0);
  DirectUI::NativeHWNDHost::NativeHWNDHost(this);
  *((_QWORD *)this + 10) = &Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_QWORD *)this + 11) = &CThreadRefTaker::`vftable';
  *((_QWORD *)this + 12) = 0LL;
  SHGetThreadRef((IUnknown **)this + 12);
  *(_QWORD *)this = &COperationStatusService::`vftable'{for `DirectUI::NativeHWNDHost'};
  *((_QWORD *)this + 6) = &COperationStatusService::`vftable'{for `IOperationStatusService'};
  *((_QWORD *)this + 7) = &COperationStatusService::`vftable'{for `IUpdateProgress'};
  *((_QWORD *)this + 8) = &COperationStatusService::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 9) = &COperationStatusService::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 10) = &COperationStatusService::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 11) = &COperationStatusService::`vftable'{for `CThreadRefTaker'};
  *((_QWORD *)this + 13) = &COperationStatusService::`vftable'{for `CTileNotificationsBase'};
  *((_QWORD *)this + 14) = &COperationStatusService::`vftable'{for `CopyTileAnimationUtils::CAnimationCoordinator'};
  *((_DWORD *)this + 34) = 1;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_DWORD *)this + 54) = 1;
  *((_DWORD *)this + 55) = 1;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  *((_WORD *)this + 122) = 0;
  *((_BYTE *)this + 246) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 64) = 0;
  *(_QWORD *)((char *)this + 260) = 2LL;
  *(_QWORD *)((char *)this + 268) = 0LL;
  *(_QWORD *)((char *)this + 276) = 0LL;
  *(_QWORD *)((char *)this + 284) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_BYTE *)this + 312) = 1;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_BYTE *)this + 376) = 1;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_BYTE *)this + 424) = 0;
  v4 = CvInitialize();
  if ( v4 < 0 )
    CvUninitialize();
  *((_DWORD *)this + 33) = v4;
  CDSA_Base<unsigned long>::Create((HDSA *)this + 26, 8);
  COperationStatusService::s_fIsRTL = IsCurrentThreadRTL();
  return this;
}
