/*
 * XREFs of ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z
 * Callers:
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IViewSettings_GetLogicalImageSize(struct IViewSettings *a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v2 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, unsigned int *))(*(_QWORD *)a1 + 48LL))(a1, &v2);
    return v2;
  }
  return result;
}
