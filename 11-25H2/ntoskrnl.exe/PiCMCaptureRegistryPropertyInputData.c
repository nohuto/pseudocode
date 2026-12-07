/*
 * XREFs of PiCMCaptureRegistryPropertyInputData
 * Callers:
 *     PiCMHandleIoctl
 *     PiCMSetRegistryProperty
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 */

__int64 __fastcall PiCMCaptureRegistryPropertyInputData(unsigned __int64 a1, unsigned int a2, int a3, __int64 a4)
{
  char PreviousMode; // al
  int UserModeCallersCopy; // edi
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r8
  _QWORD *v9; // r15
  void *v10; // rdx
  unsigned int v11; // ecx
  void *v12; // rcx
  _DWORD *v13; // r15
  unsigned int v14; // r8d
  int v15; // r14d
  int v17; // [rsp+3Ch] [rbp-3Ch]
  char v19; // [rsp+80h] [rbp+8h]

  v17 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v19 = PreviousMode;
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
      goto LABEL_34;
    }
    v9 = (_QWORD *)(a4 + 16);
    v10 = *(void **)(a4 + 16);
    *(_QWORD *)(a4 + 16) = 0LL;
    v11 = *(_DWORD *)(a4 + 24);
    if ( v10 )
    {
      if ( v11 - 2 > 0x18E )
      {
        UserModeCallersCopy = -1073741811;
LABEL_34:
        v15 = 0;
        goto LABEL_35;
      }
      UserModeCallersCopy = PiControlMakeUserModeCallersCopy((char **)(a4 + 16), v10, v11, 2, PreviousMode, 1);
      if ( UserModeCallersCopy < 0 )
      {
        *v9 = 0LL;
        *(_DWORD *)(a4 + 24) = 0;
      }
      else
      {
        v17 = 1;
        *(_WORD *)(*v9 + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 24) >> 1) - 2) = 0;
      }
    }
    else if ( v11 )
    {
      goto LABEL_32;
    }
    v12 = *(void **)(a4 + 40);
    *(_QWORD *)(a4 + 40) = 0LL;
    if ( v12 )
    {
      v13 = (_DWORD *)(a4 + 48);
      v14 = *(_DWORD *)(a4 + 48);
      if ( v14 )
      {
        UserModeCallersCopy = PiControlMakeUserModeCallersCopy((char **)(a4 + 40), v12, v14, 1, v19, 1);
        PreviousMode = v19;
        if ( UserModeCallersCopy >= 0 )
        {
          v15 = 1;
          goto LABEL_35;
        }
        *(_QWORD *)(a4 + 40) = 0LL;
        *v13 = 0;
        goto LABEL_34;
      }
    }
    else
    {
      v13 = (_DWORD *)(a4 + 48);
    }
    if ( v12 )
    {
      if ( *v13 )
      {
        goto LABEL_33;
      }
    }
    else if ( !*v13 )
    {
      goto LABEL_33;
    }
LABEL_32:
    UserModeCallersCopy = -1073741811;
LABEL_33:
    PreviousMode = v19;
    goto LABEL_34;
  }
  UserModeCallersCopy = -1073741811;
  v15 = 0;
LABEL_35:
  if ( UserModeCallersCopy < 0 )
  {
    if ( v17 )
    {
      PiControlFreeUserModeCallersBuffer(PreviousMode, *(void **)(a4 + 16));
    }
    if ( v15 )
    {
      PiControlFreeUserModeCallersBuffer(v19, *(void **)(a4 + 40));
    }
    *(_OWORD *)a4 = 0LL;
    *(_OWORD *)(a4 + 16) = 0LL;
    *(_OWORD *)(a4 + 32) = 0LL;
    *(_QWORD *)(a4 + 48) = 0LL;
  }
  return (unsigned int)UserModeCallersCopy;
}
