/*
 * XREFs of FreeHidData
 * Callers:
 *     ?DeleteHidDataIfAlreadyHandledByGRIB@@YA_NPEAUtagTHREADINFO@@_J@Z
 *     ?FreeSavedMessageInfoHandles@@YAXPEAUtagTHREADINFO@@@Z
 *     ?PostHidInput@@YAHPEAUDEVICEINFO@@PEAXKPEAUtagWND@@_K@Z
 *     ?PostRawKeyboardInputToForeground@@YAHPEAU_RAW_INPUT_FOREGROUND_TARGET@@KPEAXPEAU_KEYBOARD_INPUT_DATA@@IG@Z
 *     ?PostRawKeyboardInputToSinks@@YAXKPEAXPEAU_KEYBOARD_INPUT_DATA@@IGH@Z
 *     ?PostRawMouseInputToBackgroundListener@@YAXPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     EditionPostRawMouseInputMessage
 * Callees:
 *     ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 */

void __fastcall FreeHidData(__int64 a1)
{
  __int64 v2; // rsi
  bool v3; // bl
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  bool v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = 0;
  v2 = _HMPheFromObjectWorker(a1);
  v3 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(v4) + 20944) )
  {
    v7 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v6, v5) + 24);
    LOBYTE(v7) = v7 & 0xC;
    if ( (_BYTE)v7 == 8 )
    {
      v8 = *(_QWORD *)(W32GetUserSessionState(v7) + 20952);
      v3 = v8 == 0;
      v12 = v8 == 0;
      if ( v8 )
      {
        if ( v2 != *(_QWORD *)(W32GetUserSessionState(v8) + 20952) )
        {
          UserSessionState = W32GetUserSessionState(v10);
          ++*(_DWORD *)(UserSessionState + 20960);
        }
      }
      else
      {
        *(_QWORD *)(W32GetUserSessionState(0LL) + 20952) = v2;
      }
    }
  }
  if ( (unsigned int)HMMarkObjectDestroy(a1) )
  {
    HMAssignmentUnlock(a1 + 24);
    HMFreeObject(a1);
    if ( v3 )
    {
      *(_QWORD *)(W32GetUserSessionState(v9) + 20952) = 0LL;
    }
  }
  else
  {
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v12);
  }
}
