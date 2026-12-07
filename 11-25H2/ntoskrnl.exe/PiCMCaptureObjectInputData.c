/*
 * XREFs of PiCMCaptureObjectInputData
 * Callers:
 *     PiCMCreateObject
 *     PiCMDeleteClassKey
 *     PiCMDeleteDevice
 *     PiCMDeleteDeviceInterfaceKey
 *     PiCMDeleteDeviceKey
 *     PiCMDeleteObject
 *     PiCMDeviceAction
 *     PiCMGetDeviceDepth
 *     PiCMGetDeviceStatus
 *     PiCMGetObjectList
 *     PiCMGetObjectPropertyKeys
 *     PiCMGetRelatedDeviceInstance
 *     PiCMQueryRemove
 *     PiCMUnregisterDeviceInterface
 *     PiCMValidateDeviceInstance
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 */

__int64 __fastcall PiCMCaptureObjectInputData(unsigned __int64 a1, unsigned int a2, int a3, __int64 a4)
{
  int v5; // r15d
  char PreviousMode; // r12
  int UserModeCallersCopy; // ebx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r8
  _QWORD *v10; // r14
  void *v11; // rdx
  unsigned int v12; // r8d

  v5 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  UserModeCallersCopy = 0;
  if ( !a1 || !a2 )
  {
    UserModeCallersCopy = -1073741811;
    goto LABEL_29;
  }
  if ( a3 )
  {
    if ( (a1 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v8 = a1 + a2;
    if ( v8 > 0x7FFFFFFF0000LL || v8 < a1 )
    {
      UserModeCallersCopy = 0;
    }
    if ( a2 >= 0x1C && *(_DWORD *)a1 == 28 )
    {
      *(_DWORD *)a4 = 40;
      *(_DWORD *)(a4 + 4) = *(_DWORD *)(a1 + 4);
      *(_DWORD *)(a4 + 8) = *(_DWORD *)(a1 + 8);
      *(_QWORD *)(a4 + 16) = *(unsigned int *)(a1 + 12);
      *(_DWORD *)(a4 + 24) = *(_DWORD *)(a1 + 16);
      *(_DWORD *)(a4 + 28) = *(_DWORD *)(a1 + 20);
      *(_DWORD *)(a4 + 32) = *(_DWORD *)(a1 + 24);
    }
    else
    {
      UserModeCallersCopy = -1073741811;
    }
  }
  else
  {
    if ( (a1 & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v9 = a1 + a2;
    if ( v9 > 0x7FFFFFFF0000LL || v9 < a1 )
    {
      UserModeCallersCopy = 0;
    }
    if ( a2 >= 0x28 )
    {
      *(_OWORD *)a4 = *(_OWORD *)a1;
      *(_OWORD *)(a4 + 16) = *(_OWORD *)(a1 + 16);
      *(_QWORD *)(a4 + 32) = *(_QWORD *)(a1 + 32);
      if ( *(_DWORD *)a4 != 40 )
      {
        UserModeCallersCopy = -1073741811;
      }
    }
    else
    {
      UserModeCallersCopy = -1073741811;
    }
  }
  if ( UserModeCallersCopy >= 0 )
  {
    v10 = (_QWORD *)(a4 + 16);
    v11 = *(void **)(a4 + 16);
    *(_QWORD *)(a4 + 16) = 0LL;
    v12 = *(_DWORD *)(a4 + 24);
    if ( v11 )
    {
      if ( v12 - 2 <= 0xFFFD )
      {
        UserModeCallersCopy = PiControlMakeUserModeCallersCopy((char **)(a4 + 16), v11, v12, 2, PreviousMode, 1);
        if ( UserModeCallersCopy < 0 )
        {
          *v10 = 0LL;
          *(_DWORD *)(a4 + 24) = 0;
        }
        else
        {
          v5 = 1;
          *(_WORD *)(*v10 + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 24) >> 1) - 2) = 0;
        }
LABEL_29:
        if ( UserModeCallersCopy >= 0 )
        {
          return (unsigned int)UserModeCallersCopy;
        }
        goto LABEL_30;
      }
    }
    else if ( !v12 )
    {
      goto LABEL_29;
    }
    UserModeCallersCopy = -1073741811;
  }
LABEL_30:
  if ( v5 )
  {
    PiControlFreeUserModeCallersBuffer(PreviousMode, *(void **)(a4 + 16));
  }
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  return (unsigned int)UserModeCallersCopy;
}
