/*
 * XREFs of ?PublishSingleString@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z
 * Callers:
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TextUIThemeManager::PublishSingleString(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  _WORD *v4; // rax
  __int64 v7; // rcx
  _QWORD *v8; // r10
  __int64 v9; // r11
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (_WORD *)a4;
  if ( *(_QWORD *)(a4 + 24) > 7uLL )
  {
    v4 = *(_WORD **)a4;
  }
  v7 = (__int64)a3;
  if ( (unsigned __int64)a3[3] > 7 )
  {
    v7 = *a3;
  }
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v7, a3[2], v4, *(_QWORD *)(a4 + 16)) && (v8[2] || v9) )
  {
    if ( v8[3] > 7uLL )
    {
      v8 = (_QWORD *)*v8;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)*a1 + 8LL))(*a1, a2, v8);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        363LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
        (const char *)(unsigned int)v10);
    }
  }
}
