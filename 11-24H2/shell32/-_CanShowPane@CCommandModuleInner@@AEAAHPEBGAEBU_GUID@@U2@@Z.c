/*
 * XREFs of ?_CanShowPane@CCommandModuleInner@@AEAAHPEBGAEBU_GUID@@U2@@Z @ 0x18002F730
 * Callers:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x180030BEC (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18019DCE0 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x180031158 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CCommandModuleInner::_CanShowPane(
        CCommandModuleInner *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        struct _GUID *a4)
{
  IUnknown *v4; // rsi
  __int128 v6; // xmm0
  char v8; // bl
  __int64 v9; // rax
  void *ppvOut[2]; // [rsp+20h] [rbp-20h] BYREF
  BOOL value; // [rsp+30h] [rbp-10h] BYREF

  v4 = (IUnknown *)*((_QWORD *)this + 27);
  v6 = (__int128)*a4;
  value = 0;
  *(_OWORD *)ppvOut = v6;
  v8 = 2;
  IUnknown_GetExplorerPaneState(v4, (struct _GUID *)ppvOut, (unsigned int *)&value);
  if ( (value & 0x20000) == 0 )
  {
    v9 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a3->Data1;
    if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a3->Data1 )
      v9 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a3->Data4;
    if ( !v9 || !(unsigned int)SHWindowsPolicy(a3) )
    {
      ppvOut[0] = 0LL;
      if ( IUnknown_QueryService(
             v4,
             &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             ppvOut) >= 0 )
      {
        value = 0;
        if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut[0], a2, &value) >= 0 )
        {
          v8 = 4;
          if ( value )
            v8 = 12;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
      }
    }
  }
  return (v8 & 2) == 0;
}
