/*
 * XREFs of ?DisplaySettingsChange@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAltTabViewHost::DisplaySettingsChange(__int64 a1, __int64 *a2, char a3)
{
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // edi
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+24h] [rbp-34h] BYREF
  __int128 v17; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 152) )
  {
    v6 = 301LL;
LABEL_3:
    v7 = -2147023728;
    goto LABEL_4;
  }
  v9 = *(_QWORD *)(a1 + 176);
  if ( !v9 )
  {
    v6 = 302LL;
    goto LABEL_3;
  }
  v10 = *a2;
  v15 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, int *))(v10 + 96))(a2, v9, &v15);
  if ( v11 < 0 )
  {
    v12 = 305LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  if ( v15 )
  {
    v16 = 1;
    if ( (a3 & 0x20) != 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 48))(a2, &v16);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          310LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
          (const char *)(unsigned int)v13);
LABEL_16:
        v7 = CMultitaskingViewHostBase<IAltTabViewHost>::DismissView(a1 - 8);
        if ( v7 >= 0 )
        {
          return (unsigned int)v7;
        }
        v6 = 313LL;
LABEL_4:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v6,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
          (const char *)(unsigned int)v7);
        return (unsigned int)v7;
      }
      if ( !v16 )
      {
        goto LABEL_16;
      }
    }
    if ( (a3 & 0x10) != 0 )
    {
      v14 = *(_QWORD *)(a1 + 176);
      v17 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 88LL))(v14, &v17);
      if ( v11 < 0 )
      {
        v12 = 319LL;
        goto LABEL_10;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)(a1 + 152) + 80LL))(
             *(_QWORD *)(a1 + 152),
             0LL,
             &v17);
      if ( v7 < 0 )
      {
        v6 = 320LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
