/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 * Callers:
 *     ?GetViewTypesString@KBViewInfo@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetViewTypesString@TextUIViewInfo@KeyboardHosting@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?IsUserChosenAssistant@UserChoiceHelper@@YA_NAEBUAssistantAppExtension@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z
 *     ?TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z
 *     ?UpdateShellRunningAnimationInShellPreference@TextUIController@KeyboardHosting@@AEAAXIPEBG_N@Z
 *     ?UpdateShellRunningAnimationInShellPreference@TouchKeyboardExperienceManager@@AEAAXIPEBG_N@Z
 *     ?UpdateShellViewCoordinatorShellPreferences@TabTipAdapter@KeyboardHosting@@QEAAXW4ShellView@Shell@UI@WindowsUdk@winrt@@AEBUhstring@7@1@Z
 *     ?UpdateViewMovingStateInShellPreference@TextUIController@KeyboardHosting@@AEAAXI_N@Z
 *     ?UpdateViewMovingStateInShellPreference@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     ?UpdateViewVisibilityInShellPreference@TabTipAdapter@KeyboardHosting@@QEAAXI_N@Z
 *     ?UpdateViewVisibilityInShellPreference@TextUIController@KeyboardHosting@@AEAAXI_N@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 *     memmove_0
 */

_QWORD *__fastcall std::wstring::append(_QWORD *Src, _QWORD *a2)
{
  _QWORD *v2; // rsi
  unsigned __int64 v3; // r14
  unsigned __int64 v5; // rbp
  __int64 v6; // r15
  __int64 v7; // rbx
  __int64 v8; // r13
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 size_of; // rax
  char *v12; // rax
  size_t v13; // r14
  size_t v14; // r8
  char *v15; // r12
  char *v16; // r15
  void *v18; // rbx
  _QWORD *v19; // rbx

  v2 = a2;
  v3 = a2[2];
  if ( a2[3] > 7uLL )
  {
    v2 = (_QWORD *)*a2;
  }
  v5 = Src[3];
  v6 = Src[2];
  if ( v3 <= v5 - v6 )
  {
    v19 = Src;
    Src[2] = v3 + v6;
    if ( v5 > 7 )
    {
      v19 = (_QWORD *)*Src;
    }
    memmove_0((char *)v19 + 2 * v6, v2, 2 * v3);
    *((_WORD *)v19 + v3 + v6) = 0;
  }
  else
  {
    v7 = 0x7FFFFFFFFFFFFFFELL;
    if ( 0x7FFFFFFFFFFFFFFELL - v6 < v3 )
    {
      std::_Xlen_string();
    }
    v8 = v3 + v6;
    v9 = (v3 + v6) | 7;
    if ( v9 <= 0x7FFFFFFFFFFFFFFELL )
    {
      v10 = v5 >> 1;
      if ( v5 <= 0x7FFFFFFFFFFFFFFELL - (v5 >> 1) )
      {
        v7 = v10 + v5;
        if ( v9 >= v10 + v5 )
        {
          v7 = (v3 + v6) | 7;
        }
      }
    }
    size_of = std::_Get_size_of_n<2>(v7 + 1);
    v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v13 = 2 * v3;
    Src[2] = v8;
    Src[3] = v7;
    v14 = 2 * v6;
    v15 = v12;
    v16 = &v12[2 * v6];
    if ( v5 > 7 )
    {
      v18 = (void *)*Src;
      memcpy_0(v12, (const void *)*Src, v14);
      memcpy_0(v16, v2, v13);
      *(_WORD *)&v15[2 * v8] = 0;
      std::_Deallocate<16,0>(v18, (const struct std::nothrow_t *)(2 * v5 + 2));
    }
    else
    {
      memcpy_0(v12, Src, v14);
      memcpy_0(v16, v2, v13);
      *(_WORD *)&v15[2 * v8] = 0;
    }
    *Src = v15;
  }
  return Src;
}
