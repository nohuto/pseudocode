/*
 * XREFs of PiCMCapturePropertyInputData
 * Callers:
 *     PiCMHandleIoctl
 *     PiCMSetObjectProperty
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     Feature_KernelPnP_ObjectNameUpdates__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 */

__int64 __fastcall PiCMCapturePropertyInputData(unsigned __int64 a1, unsigned int a2, int a3, char *a4)
{
  char PreviousMode; // al
  int UserModeCallersCopy; // edi
  unsigned __int64 v8; // r8
  _QWORD *v9; // r12
  void *v10; // r15
  _DWORD *v11; // r13
  unsigned int v12; // r8d
  unsigned int v13; // ecx
  void *v14; // rax
  _DWORD *v15; // r12
  int v16; // esi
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
    v16 = 0;
    goto LABEL_30;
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
    if ( a2 >= 0x38 && *(_DWORD *)a1 == 56 )
    {
      *(_DWORD *)a4 = 72;
      *((_DWORD *)a4 + 1) = *(_DWORD *)(a1 + 4);
      *((_DWORD *)a4 + 2) = *(_DWORD *)(a1 + 8);
      *((_QWORD *)a4 + 2) = *(unsigned int *)(a1 + 12);
      *((_DWORD *)a4 + 6) = *(_DWORD *)(a1 + 16);
      *(_OWORD *)(a4 + 28) = *(_OWORD *)(a1 + 20);
      *((_DWORD *)a4 + 11) = *(_DWORD *)(a1 + 36);
      *((_DWORD *)a4 + 12) = *(_DWORD *)(a1 + 40);
      *((_QWORD *)a4 + 7) = *(unsigned int *)(a1 + 44);
      *((_DWORD *)a4 + 16) = *(_DWORD *)(a1 + 48);
      *((_DWORD *)a4 + 17) = *(_DWORD *)(a1 + 52);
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
    if ( a2 < 0x48 )
    {
      UserModeCallersCopy = -1073741811;
    }
    else
    {
      *(_OWORD *)a4 = *(_OWORD *)a1;
      *((_OWORD *)a4 + 1) = *(_OWORD *)(a1 + 16);
      *((_OWORD *)a4 + 2) = *(_OWORD *)(a1 + 32);
      *((_OWORD *)a4 + 3) = *(_OWORD *)(a1 + 48);
      *((_QWORD *)a4 + 8) = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)a4 != 72 )
      {
        UserModeCallersCopy = -1073741811;
      }
    }
  }
  if ( UserModeCallersCopy < 0 )
  {
    goto LABEL_29;
  }
  v9 = a4 + 16;
  v10 = (void *)*((_QWORD *)a4 + 2);
  *((_QWORD *)a4 + 2) = 0LL;
  if ( (unsigned int)Feature_KernelPnP_ObjectNameUpdates__private_IsEnabledDeviceUsageNoInline() )
  {
    v13 = *((_DWORD *)a4 + 6);
    if ( v10 )
    {
      PreviousMode = v22;
      if ( v13 - 2 > 0xFFFD )
      {
        UserModeCallersCopy = -1073741811;
        goto LABEL_29;
      }
      UserModeCallersCopy = PiControlMakeUserModeCallersCopy((char **)a4 + 2, v10, v13, 2, v22, 1);
      if ( UserModeCallersCopy < 0 )
      {
        *v9 = 0LL;
        *((_DWORD *)a4 + 6) = 0;
      }
      else
      {
        v20 = 1;
        *(_WORD *)(*v9 + 2 * ((unsigned __int64)*((unsigned int *)a4 + 6) >> 1) - 2) = 0;
      }
    }
    else if ( v13 )
    {
      goto LABEL_35;
    }
    goto LABEL_24;
  }
  if ( !v10 )
  {
    v11 = a4 + 24;
LABEL_38:
    if ( v10 )
    {
      if ( *v11 < 2u )
      {
        goto LABEL_35;
      }
    }
    else if ( *v11 )
    {
      goto LABEL_35;
    }
    goto LABEL_24;
  }
  v11 = a4 + 24;
  v12 = *((_DWORD *)a4 + 6);
  if ( v12 < 2 )
  {
    goto LABEL_38;
  }
  UserModeCallersCopy = PiControlMakeUserModeCallersCopy((char **)a4 + 2, v10, v12, 2, v22, 1);
  if ( UserModeCallersCopy < 0 )
  {
    *v9 = 0LL;
    *v11 = 0;
  }
  else
  {
    v20 = 1;
    *(_WORD *)(*v9 + 2 * ((unsigned __int64)(unsigned int)*v11 >> 1) - 2) = 0;
  }
LABEL_24:
  v14 = (void *)*((_QWORD *)a4 + 7);
  *((_QWORD *)a4 + 7) = 0LL;
  if ( !v14 )
  {
    v15 = a4 + 64;
    goto LABEL_26;
  }
  v15 = a4 + 64;
  v18 = *((_DWORD *)a4 + 16);
  if ( !v18 )
  {
LABEL_26:
    if ( v14 )
    {
      if ( *v15 )
      {
        goto LABEL_28;
      }
    }
    else if ( !*v15 )
    {
LABEL_28:
      PreviousMode = v22;
LABEL_29:
      v16 = 0;
      goto LABEL_30;
    }
LABEL_35:
    UserModeCallersCopy = -1073741811;
    goto LABEL_28;
  }
  UserModeCallersCopy = PiControlMakeUserModeCallersCopy((char **)a4 + 7, v14, v18, 1, v22, 1);
  PreviousMode = v22;
  if ( UserModeCallersCopy < 0 )
  {
    *((_QWORD *)a4 + 7) = 0LL;
    *v15 = 0;
    goto LABEL_29;
  }
  v16 = 1;
LABEL_30:
  if ( UserModeCallersCopy < 0 )
  {
    if ( v20 )
    {
      PiControlFreeUserModeCallersBuffer(PreviousMode, *((void **)a4 + 2));
    }
    if ( v16 )
    {
      PiControlFreeUserModeCallersBuffer(v22, *((void **)a4 + 7));
    }
    memset_0(a4, 0, 0x48uLL);
  }
  return (unsigned int)UserModeCallersCopy;
}
