/*
 * XREFs of ?ReleaseMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callers:
 *     ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?GetAllDisplaysNoRef@CDWMDisplaySet@@QEBAJPEAV?$DynArray@PEAVCDWMDisplay@@$0A@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetDcompTarget@CDWMDisplay@@QEAAXPEAUIDCompositionRenderTargetPartner@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopManager::ReleaseMonitorRenderTargets(CDesktopManager *this)
{
  signed __int32 AllDisplaysNoRef; // eax
  unsigned __int32 v3; // ebx
  CDWMDisplay **v4; // rbx
  __int64 v5; // rdi
  signed __int32 v6; // eax
  void *v8[3]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+48h] [rbp-10h]

  DynArrayImpl<0>::DynArrayImpl<0>((__int64)v8, 0LL, 0);
  AllDisplaysNoRef = CDWMDisplaySet::GetAllDisplaysNoRef(*((_QWORD *)this + 18), (__int64)v8);
  v3 = AllDisplaysNoRef;
  if ( AllDisplaysNoRef < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, AllDisplaysNoRef, 0x5FCu, 0LL);
  }
  else
  {
    if ( v9 )
    {
      v4 = (CDWMDisplay **)v8[0];
      v5 = v9;
      do
      {
        CDWMDisplay::SetDcompTarget(*v4++, 0LL);
        --v5;
      }
      while ( v5 );
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + 32LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 6) + 32LL));
    v3 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x603u, 0LL);
    }
  }
  DynArrayImpl<0>::~DynArrayImpl<0>(v8);
  return v3;
}
