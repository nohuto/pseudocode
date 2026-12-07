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
        char a2,
        char a3,
        unsigned __int64 a4)
{
  __int64 v7; // rcx
  __int64 v8; // rbp
  _QWORD *v9; // rax
  __int64 v10; // rdx
  int v11; // r9d
  int v12; // [rsp+20h] [rbp-38h]
  _OWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF
  char v14; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 328) )
  {
    if ( !a3 )
    {
      return;
    }
    GamingOverlayExperienceManager::StopShortPressTimer(a1);
    v7 = a1;
    v12 = 2;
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
  v8 = a1 + 336;
  if ( *(_QWORD *)std::optional<winrt::hstring>::value(a1 + 336) >= a4 )
  {
    goto LABEL_11;
  }
  v9 = (_QWORD *)std::optional<winrt::hstring>::value(v8);
  v7 = a1;
  if ( 1000LL * *(_QWORD *)(a1 + 384) < a4 - *v9 )
  {
    v12 = 1;
LABEL_10:
    v11 = *(_DWORD *)(a1 + 332);
    memset(v13, 0, sizeof(v13));
    GamingOverlayExperienceManager::SendGamepadCommand(v7, &v14, (__int64)v13, v11, v12);
LABEL_11:
    *(_DWORD *)(a1 + 332) = 0;
    goto LABEL_12;
  }
  LOBYTE(v10) = a2;
  GamingOverlayExperienceManager::StartShortPressTimer(a1, v10);
LABEL_12:
  *(_BYTE *)(a1 + 344) = 0;
}
