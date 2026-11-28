/*
 * XREFs of ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18003BE64
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1801AD9BC (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180017888 (--$_Find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_s.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003C188 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18003C4CC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18003C4CC.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18003C5D8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::SetTimer(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v4; // rsi
  __int128 v5; // xmm6
  __int64 v6; // rdi
  __int64 *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // [rsp+20h] [rbp-58h]
  _OWORD v12[2]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1804883A0 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v4 = (__int64 *)*((_QWORD *)&xmmword_1804883A0 + 1);
  v5 = *(_OWORD *)&(&off_1803908D0)[2 * a2];
  v6 = *((_QWORD *)&xmmword_1804883A0 + 1) + 8LL;
  v11 = DWORD2(xmmword_1804883A0) + 8;
  if ( _Mtx_lock((_Mtx_t)(*((_QWORD *)&xmmword_1804883A0 + 1) + 8LL)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v6 + 76) == 0x7FFFFFFF )
  {
LABEL_11:
    *(_DWORD *)(v6 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x18003C00DLL);
  }
  v12[0] = v5;
  v7 = std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Find<std::wstring_view>(
         v4 + 11,
         (__int64)v12);
  if ( v7 == (__int64 *)v4[11] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x663,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0x8007007BLL,
      v11);
  v8 = v7[8];
  if ( *(_BYTE *)(v8 + 68) )
  {
    _Mtx_unlock((_Mtx_t)v6);
  }
  else
  {
    *(_QWORD *)v8 = GetTickCount64();
    *(_BYTE *)(v8 + 68) = 1;
    v9 = std::operator+<wchar_t>(v12, L"TimerArmed: ", (void *)(v8 + 8));
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v10, v9, &unk_180487C90);
    std::wstring::_Tidy_deallocate(v12);
    _Mtx_unlock((_Mtx_t)v6);
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup((Microsoft::Diagnostics::SystemStateManager *)v4);
  }
}
