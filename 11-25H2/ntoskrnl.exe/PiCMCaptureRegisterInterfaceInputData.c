/*
 * XREFs of PiCMCaptureRegisterInterfaceInputData
 * Callers:
 *     PiCMRegisterDeviceInterface
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 */

__int64 __fastcall PiCMCaptureRegisterInterfaceInputData(unsigned __int64 a1, unsigned int a2, int a3, __int64 a4)
{
  char PreviousMode; // r13
  int UserModeCallersCopy; // ebx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r8
  _QWORD *v9; // r15
  void *v10; // rdx
  unsigned int v11; // ecx
  int v12; // r14d
  _QWORD *v14; // r15
  void *v15; // rdx
  unsigned int v16; // ecx
  int v17; // [rsp+38h] [rbp-30h]

  v17 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  UserModeCallersCopy = 0;
  if ( a1 && a2 )
  {
    if ( a3 )
    {
      if ( (a1 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v7 = a1 + a2;
      if ( v7 > 0x7FFFFFFF0000LL || v7 < a1 )
      {
        UserModeCallersCopy = 0;
      }
      if ( a2 >= 0x2C && *(_DWORD *)a1 == 44 )
      {
        *(_DWORD *)a4 = 56;
        *(_DWORD *)(a4 + 4) = *(_DWORD *)(a1 + 4);
        *(_OWORD *)(a4 + 8) = *(_OWORD *)(a1 + 8);
        *(_QWORD *)(a4 + 24) = *(unsigned int *)(a1 + 24);
        *(_DWORD *)(a4 + 32) = *(_DWORD *)(a1 + 28);
        *(_QWORD *)(a4 + 40) = *(unsigned int *)(a1 + 32);
        *(_DWORD *)(a4 + 48) = *(_DWORD *)(a1 + 36);
        *(_DWORD *)(a4 + 52) = *(_DWORD *)(a1 + 40);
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
      if ( a2 >= 0x38 )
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
      else
      {
        UserModeCallersCopy = -1073741811;
      }
    }
    if ( UserModeCallersCopy < 0 )
    {
      goto LABEL_27;
    }
    v9 = (_QWORD *)(a4 + 24);
    v10 = *(void **)(a4 + 24);
    *(_QWORD *)(a4 + 24) = 0LL;
    v11 = *(_DWORD *)(a4 + 32);
    if ( v10 )
    {
      if ( v11 - 2 > 0x18E )
      {
        goto LABEL_26;
      }
      UserModeCallersCopy = PiControlMakeUserModeCallersCopy((char **)(a4 + 24), v10, v11, 2, PreviousMode, 1);
      if ( UserModeCallersCopy < 0 )
      {
        *v9 = 0LL;
        *(_DWORD *)(a4 + 32) = 0;
      }
      else
      {
        v17 = 1;
        *(_WORD *)(*v9 + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 32) >> 1) - 2) = 0;
      }
    }
    else if ( v11 )
    {
      goto LABEL_26;
    }
    v14 = (_QWORD *)(a4 + 40);
    v15 = *(void **)(a4 + 40);
    *(_QWORD *)(a4 + 40) = 0LL;
    v16 = *(_DWORD *)(a4 + 48);
    if ( v15 )
    {
      if ( v16 - 2 <= 0xFFFD )
      {
        UserModeCallersCopy = PiControlMakeUserModeCallersCopy((char **)(a4 + 40), v15, v16, 2, PreviousMode, 1);
        if ( UserModeCallersCopy >= 0 )
        {
          v12 = 1;
          *(_WORD *)(*v14 + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 48) >> 1) - 2) = 0;
          goto LABEL_28;
        }
        *v14 = 0LL;
        *(_DWORD *)(a4 + 48) = 0;
LABEL_27:
        v12 = 0;
        goto LABEL_28;
      }
    }
    else if ( !v16 )
    {
      goto LABEL_27;
    }
LABEL_26:
    UserModeCallersCopy = -1073741811;
    goto LABEL_27;
  }
  UserModeCallersCopy = -1073741811;
  v12 = 0;
LABEL_28:
  if ( UserModeCallersCopy < 0 )
  {
    if ( v17 )
    {
      PiControlFreeUserModeCallersBuffer(PreviousMode, *(void **)(a4 + 24));
    }
    if ( v12 )
    {
      PiControlFreeUserModeCallersBuffer(PreviousMode, *(void **)(a4 + 40));
    }
    *(_OWORD *)a4 = 0LL;
    *(_OWORD *)(a4 + 16) = 0LL;
    *(_OWORD *)(a4 + 32) = 0LL;
    *(_QWORD *)(a4 + 48) = 0LL;
  }
  return (unsigned int)UserModeCallersCopy;
}
