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
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

void __fastcall FreeHidData(__int64 a1)
{
  __int64 v2; // rsi
  bool v3; // bl
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  bool v17; // [rsp+38h] [rbp+10h] BYREF

  v17 = 0;
  v2 = _HMPheFromObjectWorker(a1);
  v3 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(v5, v4) + 20944) && (unsigned int)GET_USERCRIT_DISPOSITION(v7, v6) == 2 )
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 20952);
    v3 = v11 == 0;
    v17 = v11 == 0;
    if ( v11 )
    {
      if ( v2 != *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20952) )
      {
        UserSessionState = W32GetUserSessionState(v15, v14);
        ++*(_DWORD *)(UserSessionState + 20960);
      }
    }
    else
    {
      *(_QWORD *)(W32GetUserSessionState(0LL, v10) + 20952) = v2;
    }
  }
  if ( (unsigned int)HMMarkObjectDestroy(a1) )
  {
    HMAssignmentUnlock(a1 + 24);
    HMFreeObject(a1);
    if ( v3 )
    {
      *(_QWORD *)(W32GetUserSessionState(v13, v12) + 20952) = 0LL;
    }
  }
  else
  {
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v17);
  }
}
