/*
 * XREFs of ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x180303E5C
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAAXXZ @ 0x180302F40 (-DoInvoke@-$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x1802EFE20 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x180301FD8 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x1803057F4 (-_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x180305B00 (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     WPP_SF_s @ 0x1803062D0 (WPP_SF_s_ea_1803062D0.c)
 *     ?_SetInfo@ProgressTile@@AEAAJXZ @ 0x180308740 (-_SetInfo@ProgressTile@@AEAAJXZ.c)
 */

__int64 __fastcall FlowUIBase::OnEntryStatusUpdated(FlowUIBase *this, const struct _GUID *a2, int a3, const WCHAR *a4)
{
  char *v8; // rax
  __int64 v9; // r8
  struct DirectUI::Element *RunningShareTile; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  _QWORD v16[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v8 = GuidRepA(a2);
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 12), 16LL, v9, v8);
  }
  RunningShareTile = FlowUIBase::_FindRunningShareTile(this, a2, 0LL);
  v11 = 0LL;
  if ( RunningShareTile )
  {
    if ( a3 )
      ++*((_DWORD *)this + 100);
    v16[0] = 0LL;
    v14 = element_cast<ProgressTile>((__int64)RunningShareTile);
    if ( !a4 )
      goto LABEL_11;
    if ( (int)_AllocString<CTCoAllocPolicy>(v13, v12, a4, v16) >= 0 )
    {
      v11 = v16[0];
LABEL_11:
      CoTaskMemFree(*(LPVOID *)(v14 + 408));
      *(_QWORD *)(v14 + 408) = v11;
      *(_DWORD *)(v14 + 456) = a3;
      ProgressTile::_SetInfo((ProgressTile *)v14);
    }
  }
  FlowUIBase::_OnEntryCountChanged(this);
  return 0LL;
}
