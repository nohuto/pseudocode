/*
 * XREFs of ?DisplaySettingsChange@CDesktopPositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetWindowingEnvironmentConfigByType@WindowingEnvironmentManager@@UEAAJW4WindowingEnvironmentType@@PEAPEAUIWindowingEnvironmentConfig@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  RTL_SRWLOCK *v5; // rcx
  __int64 (__fastcall *v6)(RTL_SRWLOCK *, int, void **); // rax
  int WindowingEnvironmentConfigByType; // eax
  unsigned int v8; // ebx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  __int64 *v16; // [rsp+30h] [rbp-40h] BYREF
  int v17; // [rsp+38h] [rbp-38h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h] BYREF
  __int128 v19; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( *(_DWORD *)(a1 + 252) && (a3 & 0x38) != 0 )
  {
    v16 = 0LL;
    v5 = *(RTL_SRWLOCK **)(a1 + 176);
    v6 = (__int64 (__fastcall *)(RTL_SRWLOCK *, int, void **))*((_QWORD *)v5->Ptr + 4);
    v16 = 0LL;
    if ( v6 == WindowingEnvironmentManager::GetWindowingEnvironmentConfigByType )
    {
      WindowingEnvironmentConfigByType = WindowingEnvironmentManager::GetWindowingEnvironmentConfigByType(
                                           v5,
                                           1,
                                           (void **)&v16);
    }
    else
    {
      WindowingEnvironmentConfigByType = v6(v5, 1, (void **)&v16);
    }
    v8 = WindowingEnvironmentConfigByType;
    if ( WindowingEnvironmentConfigByType < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1066LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)WindowingEnvironmentConfigByType);
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64 *))(*v16 + 16))(v16);
      }
      return v8;
    }
    v17 = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v17);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1069LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v10);
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64 *))(*v16 + 16))(v16);
      }
      return v8;
    }
    if ( v17 )
    {
      v19 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 88LL))(a2, &v19);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1075LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v11);
      }
      v12 = *v16;
      v18 = v19;
      v13 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, __int64))(v12 + 56))(v16, a2, &v18, 1LL);
      v14 = retaddr;
      if ( v13 >= 0 )
      {
        goto LABEL_23;
      }
      v15 = 1076LL;
    }
    else
    {
      if ( (a3 & 0x20) == 0
        || (v13 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v16 + 64))(v16, a2), v14 = retaddr, v13 >= 0) )
      {
LABEL_23:
        if ( v16 )
        {
          (*(void (__fastcall **)(__int64 *))(*v16 + 16))(v16);
        }
        return 0LL;
      }
      v15 = 1081LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v14,
      v15,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_23;
  }
  return 0LL;
}
