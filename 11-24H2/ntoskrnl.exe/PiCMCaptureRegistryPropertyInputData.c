/*
 * XREFs of PiCMCaptureRegistryPropertyInputData
 * Callers:
 *     PiCMHandleIoctl
 *     PiCMSetRegistryProperty
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     Feature_KernelPnP_ObjectNameUpdates__private_IsEnabledDeviceUsageNoInline
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 */

__int64 __fastcall PiCMCaptureRegistryPropertyInputData(unsigned __int64 a1, unsigned int a2, int a3, __int64 a4)
{
  char PreviousMode; // al
  int UserModeCallersCopy; // edi
  unsigned __int64 v8; // r8
  _QWORD *v9; // r12
  void *v10; // r15
  unsigned int v11; // ecx
  _DWORD *v12; // r13
  unsigned int v13; // r8d
  int v14; // r14d
  void *v16; // rax
  _DWORD *v17; // r12
  unsigned int v18; // r8d
  unsigned __int64 v19; // r8
  int v20; // [rsp+3Ch] [rbp-3Ch]
  char v22; // [rsp+80h] [rbp+8h]

  v20 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v22 = PreviousMode;
  UserModeCallersCopy = 0;
  if ( !a1 || !a2 )
  {
    UserModeCallersCopy = -1073741811;
    v14 = 0;
    goto LABEL_26;
  }
  if ( a3 )
  {
    if ( (a1 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v19 = a1 + a2;
    if ( v19 > 0x7FFFFFFF0000LL || v19 < a1 )
    {
      UserModeCallersCopy = 0;
    }
    if ( a2 >= 0x28 && *(_DWORD *)a1 == 40 )
    {
      *(_DWORD *)a4 = 56;
      *(_DWORD *)(a4 + 4) = *(_DWORD *)(a1 + 4);
      *(_DWORD *)(a4 + 8) = *(_DWORD *)(a1 + 8);
      *(_QWORD *)(a4 + 16) = *(unsigned int *)(a1 + 12);
      *(_DWORD *)(a4 + 24) = *(_DWORD *)(a1 + 16);
      *(_DWORD *)(a4 + 28) = *(_DWORD *)(a1 + 20);
      *(_DWORD *)(a4 + 32) = *(_DWORD *)(a1 + 24);
      *(_QWORD *)(a4 + 40) = *(unsigned int *)(a1 + 28);
      *(_DWORD *)(a4 + 48) = *(_DWORD *)(a1 + 32);
      *(_DWORD *)(a4 + 52) = *(_DWORD *)(a1 + 36);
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
    v8 = a1 + a2;
    if ( v8 > 0x7FFFFFFF0000LL || v8 < a1 )
    {
      UserModeCallersCopy = 0;
    }
    if ( a2 < 0x38 )
    {
      UserModeCallersCopy = -1073741811;
    }
    else
    {
      *(_OWORD *)a4 = *(_OWORD *)a1;
      *(_OWORD *)(a4 + 16) = *(_OWORD *)(a1 + 16);
      *(_OWORD *)(a4 + 32) = *(_OWORD *)(a1 + 32);
      *(_QWORD *)(a4 + 48) = *(_QWORD *)(a1 + 48);
      if ( *(_DWORD *)a4 != 56 )
      {
        UserModeCallersCopy = -1073741811;
      }
    }
  }
  if ( UserModeCallersCopy < 0 )
  {
    goto LABEL_25;
  }
  v9 = (_QWORD *)(a4 + 16);
  v10 = *(void **)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  if ( (unsigned int)Feature_KernelPnP_ObjectNameUpdates__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = *(_DWORD *)(a4 + 24);
    if ( v10 )
    {
      PreviousMode = v22;
      if ( v11 - 2 > 0x18E )
      {
        UserModeCallersCopy = -1073741811;
        goto LABEL_25;
      }
      UserModeCallersCopy = PiControlMakeUserModeCallersCopy((char **)(a4 + 16), v10, v11, 2, v22, 1);
      if ( UserModeCallersCopy >= 0 )
      {
        v20 = 1;
        *(_WORD *)(*v9 + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 24) >> 1) - 2) = 0;
      }
      else
      {
        *v9 = 0LL;
        *(_DWORD *)(a4 + 24) = 0;
      }
    }
    else if ( v11 )
    {
      goto LABEL_33;
    }
    goto LABEL_29;
  }
  if ( !v10 )
  {
    v12 = (_DWORD *)(a4 + 24);
LABEL_36:
    if ( v10 )
    {
      if ( *v12 < 2u )
      {
        goto LABEL_33;
      }
    }
    else if ( *v12 )
    {
      goto LABEL_33;
    }
    goto LABEL_29;
  }
  v12 = (_DWORD *)(a4 + 24);
  v13 = *(_DWORD *)(a4 + 24);
  if ( v13 < 2 )
  {
    goto LABEL_36;
  }
  UserModeCallersCopy = PiControlMakeUserModeCallersCopy((char **)(a4 + 16), v10, v13, 2, v22, 1);
  if ( UserModeCallersCopy < 0 )
  {
    *v9 = 0LL;
    *v12 = 0;
  }
  else
  {
    v20 = 1;
    *(_WORD *)(*v9 + 2 * ((unsigned __int64)(unsigned int)*v12 >> 1) - 2) = 0;
  }
LABEL_29:
  v16 = *(void **)(a4 + 40);
  *(_QWORD *)(a4 + 40) = 0LL;
  if ( !v16 )
  {
    v17 = (_DWORD *)(a4 + 48);
    goto LABEL_31;
  }
  v17 = (_DWORD *)(a4 + 48);
  v18 = *(_DWORD *)(a4 + 48);
  if ( !v18 )
  {
LABEL_31:
    if ( v16 )
    {
      if ( *v17 )
      {
LABEL_24:
        PreviousMode = v22;
LABEL_25:
        v14 = 0;
        goto LABEL_26;
      }
    }
    else if ( !*v17 )
    {
      goto LABEL_24;
    }
LABEL_33:
    UserModeCallersCopy = -1073741811;
    goto LABEL_24;
  }
  UserModeCallersCopy = PiControlMakeUserModeCallersCopy((char **)(a4 + 40), v16, v18, 1, v22, 1);
  PreviousMode = v22;
  if ( UserModeCallersCopy < 0 )
  {
    *(_QWORD *)(a4 + 40) = 0LL;
    *v17 = 0;
    goto LABEL_25;
  }
  v14 = 1;
LABEL_26:
  if ( UserModeCallersCopy < 0 )
  {
    if ( v20 )
    {
      PiControlFreeUserModeCallersBuffer(PreviousMode, *(void **)(a4 + 16));
    }
    if ( v14 )
    {
      PiControlFreeUserModeCallersBuffer(v22, *(void **)(a4 + 40));
    }
    *(_OWORD *)a4 = 0LL;
    *(_OWORD *)(a4 + 16) = 0LL;
    *(_OWORD *)(a4 + 32) = 0LL;
    *(_QWORD *)(a4 + 48) = 0LL;
  }
  return (unsigned int)UserModeCallersCopy;
}
