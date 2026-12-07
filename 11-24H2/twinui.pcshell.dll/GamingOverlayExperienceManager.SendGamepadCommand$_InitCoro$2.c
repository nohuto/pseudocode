/*
 * XREFs of GamingOverlayExperienceManager::SendGamepadCommand$_InitCoro$2
 * Callers:
 *     ?SendGamepadCommand@GamingOverlayExperienceManager@@AEAA?AUfire_and_forget@winrt@@AEBUAPP_LOCAL_DEVICE_ID@@W4SystemButtons@Gaming@Internal@Windows@@W4GamepadButtonEventKind@@@Z
 * Callees:
 *     GamingOverlayExperienceManager::SendGamepadCommand$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingOverlayExperienceManager::SendGamepadCommand__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4,
        int *a5,
        int *a6,
        __int64 a7)
{
  int v7; // r11d
  int v8; // r10d

  v7 = *a6;
  v8 = *a5;
  *(_QWORD *)(a2 + 241) = a7;
  *(_QWORD *)(a2 + 249) = a4;
  *(_DWORD *)(a2 + 257) = v8;
  *(_DWORD *)(a2 + 261) = v7;
  *(_QWORD *)a2 = GamingOverlayExperienceManager::SendGamepadCommand__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 240) = 0;
  GamingOverlayExperienceManager::SendGamepadCommand__ResumeCoro_1((char *)a2);
}
