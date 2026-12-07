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
 *     Feature_KernelPnP_ObjectNameUpdates__private_IsEnabledDeviceUsageNoInline
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 */

__int64 __fastcall PiCMCaptureObjectInputData(unsigned __int64 a1, unsigned int a2, int a3, __int64 a4)
{
  char PreviousMode; // r12
  int UserModeCallersCopy; // ebx
  unsigned __int64 v7; // r8
  _QWORD *v8; // r15
  void *v9; // r13
  _DWORD *v10; // r12
  unsigned int v11; // ecx
  unsigned int v13; // r8d
  unsigned __int64 v14; // r8
  int v15; // [rsp+38h] [rbp-40h]
  char v17; // [rsp+80h] [rbp+8h]

  v15 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v17 = PreviousMode;
  UserModeCallersCopy = 0;
  if ( !a1 || !a2 )
  {
    UserModeCallersCopy = -1073741811;
    goto LABEL_25;
  }
  if ( a3 )
  {
    if ( (a1 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v14 = a1 + a2;
    if ( v14 > 0x7FFFFFFF0000LL || v14 < a1 )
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
    v7 = a1 + a2;
    if ( v7 > 0x7FFFFFFF0000LL || v7 < a1 )
    {
      UserModeCallersCopy = 0;
    }
    if ( a2 < 0x28 )
    {
      UserModeCallersCopy = -1073741811;
    }
    else
    {
      *(_OWORD *)a4 = *(_OWORD *)a1;
      *(_OWORD *)(a4 + 16) = *(_OWORD *)(a1 + 16);
      *(_QWORD *)(a4 + 32) = *(_QWORD *)(a1 + 32);
      if ( *(_DWORD *)a4 != 40 )
      {
        UserModeCallersCopy = -1073741811;
      }
    }
  }
  if ( UserModeCallersCopy < 0 )
  {
    goto LABEL_21;
  }
  v8 = (_QWORD *)(a4 + 16);
  v9 = *(void **)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  if ( (unsigned int)Feature_KernelPnP_ObjectNameUpdates__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = *(_DWORD *)(a4 + 24);
    if ( v9 )
    {
      if ( v11 - 2 > 0xFFFD )
      {
        goto LABEL_20;
      }
      UserModeCallersCopy = PiControlMakeUserModeCallersCopy((char **)(a4 + 16), v9, v11, 2, PreviousMode, 1);
      if ( UserModeCallersCopy < 0 )
      {
        *v8 = 0LL;
        *(_DWORD *)(a4 + 24) = 0;
      }
      else
      {
        v15 = 1;
        *(_WORD *)(*v8 + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 24) >> 1) - 2) = 0;
      }
    }
    else if ( v11 )
    {
      goto LABEL_20;
    }
LABEL_25:
    if ( UserModeCallersCopy >= 0 )
    {
      return (unsigned int)UserModeCallersCopy;
    }
    goto LABEL_21;
  }
  if ( v9 )
  {
    v10 = (_DWORD *)(a4 + 24);
    v13 = *(_DWORD *)(a4 + 24);
    if ( v13 >= 2 )
    {
      UserModeCallersCopy = PiControlMakeUserModeCallersCopy((char **)(a4 + 16), v9, v13, 2, v17, 1);
      if ( UserModeCallersCopy < 0 )
      {
        *v8 = 0LL;
        *v10 = 0;
      }
      else
      {
        v15 = 1;
        *(_WORD *)(*v8 + 2 * ((unsigned __int64)(unsigned int)*v10 >> 1) - 2) = 0;
      }
      goto LABEL_25;
    }
  }
  else
  {
    v10 = (_DWORD *)(a4 + 24);
  }
  if ( !v9 )
  {
    if ( *v10 )
    {
      goto LABEL_20;
    }
    goto LABEL_25;
  }
  if ( *v10 >= 2u )
  {
    goto LABEL_25;
  }
LABEL_20:
  UserModeCallersCopy = -1073741811;
LABEL_21:
  if ( v15 )
  {
    PiControlFreeUserModeCallersBuffer(v17, *(void **)(a4 + 16));
  }
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  return (unsigned int)UserModeCallersCopy;
}
