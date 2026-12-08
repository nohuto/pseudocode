/*
 * XREFs of ?HandleTrackedButtonChange@GamingOverlayExperienceManager@@AEAAXUwrite_lock_required@wil@@_N_K@Z
 * Callers:
 *     ?HandleButtonEvent@GamingOverlayExperienceManager@@AEAAX_N0_K@Z
 * Callees:
 *     ?SendGamepadCommand@GamingOverlayExperienceManager@@AEAA?AUfire_and_forget@winrt@@AEBUAPP_LOCAL_DEVICE_ID@@W4SystemButtons@Gaming@Internal@Windows@@W4GamepadButtonEventKind@@@Z
 *     ?StartShortPressTimer@GamingOverlayExperienceManager@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?StopShortPressTimer@GamingOverlayExperienceManager@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?value@?$optional@Uhstring@winrt@@@std@@QEGAAAEAUhstring@winrt@@XZ
 */

void __fastcall GamingOverlayExperienceManager::HandleTrackedButtonChange(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // rbp
  _QWORD *v8; // rax
  int v9; // r9d
  int v10; // [rsp+20h] [rbp-38h]
  _OWORD v11[2]; // [rsp+30h] [rbp-28h] BYREF
  char v12; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 328) )
  {
    if ( !a3 )
    {
      return;
    }
    GamingOverlayExperienceManager::StopShortPressTimer(a1);
    v6 = a1;
    v10 = 2;
    goto LABEL_10;
  }
  if ( a3 )
  {
    return;
  }
  if ( !*(_BYTE *)(a1 + 344) )
  {
    goto LABEL_11;
  }
  v7 = a1 + 336;
  if ( *(_QWORD *)std::optional<winrt::hstring>::value(a1 + 336) >= a4 )
  {
    goto LABEL_11;
  }
  v8 = (_QWORD *)std::optional<winrt::hstring>::value(v7);
  v6 = a1;
  if ( 1000LL * *(_QWORD *)(a1 + 384) < a4 - *v8 )
  {
    v10 = 1;
LABEL_10:
    v9 = *(_DWORD *)(a1 + 332);
    memset(v11, 0, sizeof(v11));
    GamingOverlayExperienceManager::SendGamepadCommand(v6, &v12, (__int64)v11, v9, v10);
LABEL_11:
    *(_DWORD *)(a1 + 332) = 0;
    goto LABEL_12;
  }
  GamingOverlayExperienceManager::StartShortPressTimer(a1);
LABEL_12:
  *(_BYTE *)(a1 + 344) = 0;
}
