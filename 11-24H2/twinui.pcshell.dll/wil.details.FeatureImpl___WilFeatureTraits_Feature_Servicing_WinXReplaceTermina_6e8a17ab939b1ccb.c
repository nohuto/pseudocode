/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // ebp
  __int64 (__fastcall *v6)(__int64, __int64, int *); // rax
  int v7; // edx
  int v8; // esi
  int v9; // esi
  int v10; // eax
  signed __int32 i; // edx
  bool v12; // zf
  signed __int32 v13; // ecx
  signed __int32 v14; // eax
  _DWORD Src[2]; // [rsp+20h] [rbp-28h] BYREF
  void *v17; // [rsp+28h] [rbp-20h]
  int v18; // [rsp+58h] [rbp+10h] BYREF
  RTL_SRWLOCK *v19; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v18 = 0;
    v5 = v4;
    v6 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_internalGetFeatureEnabledState;
    if ( g_wil_details_internalGetFeatureEnabledState
      || (v6 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_apiGetFeatureEnabledState) != 0LL )
    {
      v7 = v6(37536857LL, 3LL, &v18);
    }
    else
    {
      v7 = 0;
    }
    v8 = 8 * (v7 & 0x80 | (4 * (v7 & 0x40 | (4 * (v7 & 3)))));
    if ( (v7 & 0xFFFFFF3F) != 0 )
    {
      v10 = 0;
      if ( (v7 & 0xFFFFFF3F) == 2 )
      {
        v10 = 64;
      }
      v9 = v10 | v8;
    }
    else
    {
      v9 = v8 | 0x40;
    }
    for ( i = *(_DWORD *)a2; ; i = v14 )
    {
      v12 = v18 == 0;
      v13 = i;
      *(_DWORD *)a2 = i;
      if ( !v12 && (i & 2) == 0 )
      {
        v13 = ((i | 0x40000) ^ ((unsigned __int16)v9 ^ (unsigned __int16)i) & 0x180 ^ (v9 ^ (i | 0x40000) ^ ((unsigned __int16)v9 ^ (unsigned __int16)i) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v9 ^ ((unsigned __int16)(i ^ (v9 ^ i) & 0x180 ^ (v9 ^ i ^ (v9 ^ i) & 0x180) & 0x40) | 1)) & 0x800 | 2;
        *(_DWORD *)a2 = v13;
      }
      if ( (i & 4) == 0 )
      {
        v13 = ((unsigned __int16)v13 ^ (unsigned __int16)v9) & 0x400 ^ v13 | 4;
        *(_DWORD *)a2 = v13;
      }
      v14 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857__descriptor,
              v13,
              i);
      if ( i == v14 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 && wil::details::g_enabledStateManager )
    {
      wil::AcquireSRWLockExclusive(&v19, &SRWLock);
      if ( !v5
        || v5 != dword_1809432F4
        || (Src[1] = 0,
            Src[0] = 3,
            v17 = Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857__descriptor,
            !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_180943318, Src, 0x10uLL)) )
      {
        _InterlockedAnd(
          (volatile signed __int32 *)Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857__descriptor,
          0xFFFFFFFB);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v19);
    }
    if ( (*(_BYTE *)a2 & 2) == 0 )
    {
      *(_DWORD *)a2 = (*(_DWORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ (v9 ^ *(_DWORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v9 ^ (*(_WORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ ((unsigned __int16)v9 ^ *(_WORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1)) & 0x800;
    }
  }
  return a2;
}
