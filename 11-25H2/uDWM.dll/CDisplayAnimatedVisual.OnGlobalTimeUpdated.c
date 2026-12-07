/*
 * XREFs of ?OnGlobalTimeUpdated@CDisplayAnimatedVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetGlobalTime@CDesktopManager@@SANXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayDuplicateAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

__int64 __fastcall CDisplayAnimatedVisual::OnGlobalTimeUpdated(CDisplayAnimatedVisual *this)
{
  __int64 v2; // rcx
  double v3; // xmm0_8
  __int64 (__fastcall *v4)(CDisplayDuplicateAnimatedVisual *); // rax
  int v5; // eax
  double GlobalTime; // xmm0_8
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 392) )
  {
    GlobalTime = CDesktopManager::GetGlobalTime();
    *(double *)(v8 + 384) = GlobalTime;
    *(_BYTE *)(v8 + 392) = 1;
  }
  v3 = CDesktopManager::GetGlobalTime();
  if ( v3 - *(double *)(v2 + 384) >= 4.0 )
  {
    if ( (unsigned int)dword_18012F130 > 5 && tlgKeywordOn((__int64)&dword_18012F130, 2LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v9,
        byte_180119A72,
        0LL);
    }
    v10 = CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        871LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayanimatedvisual.cpp",
        (const char *)(unsigned int)v10,
        v11);
    }
  }
  else if ( *(_BYTE *)(v2 + 394) )
  {
    v4 = *(__int64 (__fastcall **)(CDisplayDuplicateAnimatedVisual *))(*(_QWORD *)v2 + 232LL);
    if ( v4 == CDisplayDuplicateAnimatedVisual::OnGlobalTimeUpdatedImpl )
    {
      v5 = CDisplayDuplicateAnimatedVisual::OnGlobalTimeUpdatedImpl(this);
    }
    else if ( v4 == CDisplaySecondaryOnlyToExtendAnimatedVisual::OnGlobalTimeUpdatedImpl )
    {
      v5 = CDisplaySecondaryOnlyToExtendAnimatedVisual::OnGlobalTimeUpdatedImpl(this);
    }
    else
    {
      v5 = v4(this);
    }
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        862LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayanimatedvisual.cpp",
        (const char *)(unsigned int)v5,
        v11);
    }
  }
  return 0LL;
}
