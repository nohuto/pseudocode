/*
 * XREFs of PiCMCaptureDeviceListInputData
 * Callers:
 *     PiCMGetDeviceIdList
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 */

__int64 __fastcall PiCMCaptureDeviceListInputData(_DWORD *a1, unsigned int a2, int a3, __int64 a4)
{
  int v5; // r12d
  char PreviousMode; // r13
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
    if ( ((unsigned __int8)a1 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v8 = (unsigned __int64)a1 + a2;
    if ( v8 > 0x7FFFFFFF0000LL || v8 < (unsigned __int64)a1 )
    {
      UserModeCallersCopy = 0;
    }
    if ( a2 >= 0x14 && *a1 == 20 )
    {
      *(_DWORD *)a4 = 24;
      *(_DWORD *)(a4 + 4) = a1[1];
      *(_QWORD *)(a4 + 8) = (unsigned int)a1[2];
      *(_DWORD *)(a4 + 16) = a1[3];
      *(_DWORD *)(a4 + 20) = a1[4];
    }
    else
    {
      UserModeCallersCopy = -1073741811;
    }
  }
  else
  {
    if ( ((unsigned __int8)a1 & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v9 = (unsigned __int64)a1 + a2;
    if ( v9 > 0x7FFFFFFF0000LL || v9 < (unsigned __int64)a1 )
    {
      UserModeCallersCopy = 0;
    }
    if ( a2 >= 0x18 )
    {
      *(_OWORD *)a4 = *(_OWORD *)a1;
      *(_QWORD *)(a4 + 16) = *((_QWORD *)a1 + 2);
      if ( *(_DWORD *)a4 != 24 )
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
    v10 = (_QWORD *)(a4 + 8);
    v11 = *(void **)(a4 + 8);
    *(_QWORD *)(a4 + 8) = 0LL;
    v12 = *(_DWORD *)(a4 + 16);
    if ( v11 )
    {
      if ( v12 - 2 <= 0x1FE )
      {
        UserModeCallersCopy = PiControlMakeUserModeCallersCopy((char **)(a4 + 8), v11, v12, 2, PreviousMode, 1);
        if ( UserModeCallersCopy < 0 )
        {
          *v10 = 0LL;
          *(_DWORD *)(a4 + 16) = 0;
        }
        else
        {
          v5 = 1;
          *(_WORD *)(*v10 + 2 * ((unsigned __int64)*(unsigned int *)(a4 + 16) >> 1) - 2) = 0;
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
    PiControlFreeUserModeCallersBuffer(PreviousMode, *(void **)(a4 + 8));
  }
  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  return (unsigned int)UserModeCallersCopy;
}
