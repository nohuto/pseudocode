/*
 * XREFs of ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAAXXZ
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ
 *     ?_SetInfo@ProgressTile@@AEAAJXZ
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z
 *     WPP_SF_s
 */

__int64 __fastcall FlowUIBase::OnEntryStatusUpdated(
        FlowUIBase *this,
        const struct _GUID *a2,
        int a3,
        const unsigned __int16 *a4)
{
  const char *v8; // rax
  __int64 v9; // r8
  struct DirectUI::Element *RunningShareTile; // rax
  PVOID Reserved1; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  HSTRING_HEADER v16; // [rsp+20h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    v8 = GuidRepA(a2);
    WPP_SF_s(WPP_GLOBAL_Control[2].Logger, 0x10u, v9, v8);
  }
  RunningShareTile = FlowUIBase::_FindRunningShareTile(this, a2, 0LL);
  Reserved1 = 0LL;
  if ( RunningShareTile )
  {
    if ( a3 )
    {
      ++*((_DWORD *)this + 100);
    }
    v16.Reserved.Reserved1 = 0LL;
    v14 = element_cast<ProgressTile>((__int64)RunningShareTile);
    if ( !a4 )
    {
      goto LABEL_11;
    }
    if ( (int)_AllocString<CTCoAllocPolicy>(v13, v12, a4, &v16) >= 0 )
    {
      Reserved1 = v16.Reserved.Reserved1;
LABEL_11:
      CoTaskMemFree(*(LPVOID *)(v14 + 408));
      *(_QWORD *)(v14 + 408) = Reserved1;
      *(_DWORD *)(v14 + 456) = a3;
      ProgressTile::_SetInfo((ProgressTile *)v14);
    }
  }
  FlowUIBase::_OnEntryCountChanged(this);
  return 0LL;
}
