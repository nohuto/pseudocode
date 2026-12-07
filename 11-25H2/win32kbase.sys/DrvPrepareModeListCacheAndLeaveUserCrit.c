/*
 * XREFs of DrvPrepareModeListCacheAndLeaveUserCrit
 * Callers:
 *     NtUserEnumDisplaySettings
 * Callees:
 *     ??1CDCompDynamicArrayBase@DirectComposition@@IEAA@XZ
 *     ?DrvProbeAndCaptureString@@YAJPEAU_UNICODE_STRING@@PEAUAUTO_FREE_STRING@@@Z
 *     _guard_dispatch_icall
 *     DrvGetDeviceFromName
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall DrvPrepareModeListCacheAndLeaveUserCrit(struct _UNICODE_STRING *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 DeviceFromName; // rax
  __int64 v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // rcx
  __int64 DxgkWin32kInterface; // rax
  PCUNICODE_STRING String1; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v4 = -1073741585;
  if ( a1 )
  {
    String1 = 0LL;
    if ( (int)DrvProbeAndCaptureString(a1, (struct AUTO_FREE_STRING *)&String1) >= 0 )
    {
      DeviceFromName = DrvGetDeviceFromName(String1, v5, v6, v7);
      v3 = DeviceFromName;
      if ( DeviceFromName )
      {
        if ( !*(_QWORD *)(DeviceFromName + 136) )
        {
          v3 = -(__int64)((*(_DWORD *)(DeviceFromName + 160) & 0x6000008) != 0) & DeviceFromName;
        }
      }
    }
    DirectComposition::CDCompDynamicArrayBase::~CDCompDynamicArrayBase((char **)&String1);
  }
  else
  {
    if ( !a2 )
    {
LABEL_12:
      UserSessionSwitchLeaveCritWithNonPaged((__int64)a1, a2, a3);
      return v4;
    }
    v3 = *(_QWORD *)(a2 + 2568);
  }
  if ( !v3 || (*(_DWORD *)(v3 + 160) & 0x800000) == 0 )
  {
    goto LABEL_12;
  }
  v9 = *(_QWORD *)(v3 + 240);
  v10 = *(_DWORD *)(v3 + 248);
  UserSessionSwitchLeaveCritWithNonPaged((__int64)a1, a2, a3);
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v11);
  return (*(unsigned int (__fastcall **)(__int64, _QWORD))(DxgkWin32kInterface + 816))(v9, v10);
}
