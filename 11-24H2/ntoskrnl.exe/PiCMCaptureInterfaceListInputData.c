/*
 * XREFs of PiCMCaptureInterfaceListInputData
 * Callers:
 *     PiCMGetDeviceInterfaceList
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     Feature_KernelPnP_InterfaceListFilterUpdates__private_IsEnabledDeviceUsageNoInline
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 */

__int64 __fastcall PiCMCaptureInterfaceListInputData(unsigned __int64 a1, unsigned int a2, int a3, __int64 a4)
{
  int UserModeCallersCopy; // ebx
  unsigned __int64 v7; // r8
  _QWORD *v8; // r15
  void *v9; // r13
  unsigned int v10; // ecx
  unsigned __int64 v12; // r8
  _DWORD *v13; // r12
  unsigned int v14; // r8d
  int v15; // [rsp+38h] [rbp-40h]
  char PreviousMode; // [rsp+80h] [rbp+8h]

  v15 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  UserModeCallersCopy = 0;
  if ( !a1 || !a2 )
  {
    UserModeCallersCopy = -1073741811;
    goto LABEL_18;
  }
  if ( a3 )
  {
    if ( (a1 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v12 = a1 + a2;
    if ( v12 > 0x7FFFFFFF0000LL || v12 < a1 )
    {
      UserModeCallersCopy = 0;
    }
    if ( a2 >= 0x24 && *(_DWORD *)a1 == 36 )
    {
      *(_DWORD *)a4 = 40;
      *(_DWORD *)(a4 + 4) = *(_DWORD *)(a1 + 4);
      *(_OWORD *)(a4 + 8) = *(_OWORD *)(a1 + 8);
      *(_QWORD *)(a4 + 24) = *(unsigned int *)(a1 + 24);
      *(_DWORD *)(a4 + 32) = *(_DWORD *)(a1 + 28);
      *(_DWORD *)(a4 + 36) = *(_DWORD *)(a1 + 32);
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
    goto LABEL_24;
  }
  v8 = (_QWORD *)(a4 + 24);
  v9 = *(void **)(a4 + 24);
  *(_QWORD *)(a4 + 24) = 0LL;
  if ( (unsigned int)Feature_KernelPnP_InterfaceListFilterUpdates__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = *(_DWORD *)(a4 + 32);
    if ( !v9 )
    {
      if ( !v10 )
      {
        goto LABEL_18;
      }
      goto LABEL_46;
    }
    if ( v10 - 2 <= 0x18E )
    {
      UserModeCallersCopy = PiControlMakeUserModeCallersCopy((char **)(a4 + 24), v9, v10, 2, PreviousMode, 1);
      if ( UserModeCallersCopy < 0 )
      {
        *v8 = 0LL;
        *(_DWORD *)(a4 + 32) = 0;
      }
      else
      {
        v15 = 1;
        *(_WORD *)(*v8 + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 32) >> 1) - 2) = 0;
      }
      goto LABEL_18;
    }
  }
  else
  {
    if ( v9 )
    {
      v13 = (_DWORD *)(a4 + 32);
      v14 = *(_DWORD *)(a4 + 32);
      if ( v14 >= 2 )
      {
        UserModeCallersCopy = PiControlMakeUserModeCallersCopy((char **)(a4 + 24), v9, v14, 2, PreviousMode, 1);
        if ( UserModeCallersCopy < 0 )
        {
          *v8 = 0LL;
          *v13 = 0;
        }
        else
        {
          v15 = 1;
          *(_WORD *)(*v8 + 2 * ((unsigned __int64)(unsigned int)*v13 >> 1) - 2) = 0;
        }
LABEL_18:
        if ( UserModeCallersCopy >= 0 )
        {
          return (unsigned int)UserModeCallersCopy;
        }
        goto LABEL_24;
      }
    }
    else
    {
      v13 = (_DWORD *)(a4 + 32);
    }
    if ( v9 )
    {
      if ( *v13 >= 2u )
      {
        goto LABEL_18;
      }
    }
    else if ( !*v13 )
    {
      goto LABEL_18;
    }
  }
LABEL_46:
  UserModeCallersCopy = -1073741811;
LABEL_24:
  if ( v15 )
  {
    PiControlFreeUserModeCallersBuffer(PreviousMode, *(void **)(a4 + 24));
  }
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  return (unsigned int)UserModeCallersCopy;
}
