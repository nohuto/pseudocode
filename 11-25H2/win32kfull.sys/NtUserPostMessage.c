/*
 * XREFs of NtUserPostMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CheckForMessageAccessCrossIL
 *     ForwardTouchMessage
 *     IAMThreadAccessGranted
 *     IsPointerInputClientMessage
 *     UserSetLastError
 *     ValidateDDEConvPair
 */

__int64 __fastcall NtUserPostMessage(__int64 a1, unsigned int a2, unsigned __int64 a3, struct tagTOUCHINPUT *a4)
{
  __int64 v4; // rdi
  int v8; // ebx
  __int64 v9; // rdx
  PVOID v10; // rcx
  __int64 v11; // rbp
  int v12; // ecx
  __int64 v14; // rcx
  BOOL v15; // esi
  struct tagQMSG *v16; // rax
  const struct tagPROCESSINFO *v17; // rsi
  _QWORD *CurrentProcessWin32Process; // rax
  const struct tagTHREADINFO *v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  struct tagTHREADINFO *v22; // rax

  v4 = a2;
  EnterCrit(0LL, 1LL);
  if ( (v4 & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
    v8 = 0;
    goto LABEL_12;
  }
  if ( (unsigned int)v4 < 0x400 && _bittest16(&MessageTable[v4], 0xDu) )
  {
    v8 = 0;
    UserSetLastError(5);
    goto LABEL_12;
  }
  v8 = 0;
  if ( a1 )
  {
    if ( a1 == 0xFFFF || a1 == -1 )
    {
      v11 = -1LL;
    }
    else
    {
      v11 = ValidateHwnd(a1);
      if ( !v11 )
      {
        LOBYTE(v8) = (_DWORD)v4 == 993;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v11 = 0LL;
  }
  if ( (unsigned int)v4 >= 0x240 )
  {
    if ( (unsigned int)v4 <= 0x240 )
    {
      if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v22 = PtiCurrent();
        v8 = ForwardTouchMessage(v22, v11, v4, a3, a4, 1, 0LL, 0, 0LL);
        goto LABEL_12;
      }
      v12 = 1400;
      goto LABEL_11;
    }
  }
  else if ( (((_DWORD)v4 - 281) & 0xFFFFFFFD) == 0 )
  {
LABEL_10:
    v12 = 1002;
LABEL_11:
    UserSetLastError(v12);
    goto LABEL_12;
  }
  if ( (unsigned int)(v4 - 577) <= 3 || IsPointerInputClientMessage(v4) )
  {
    goto LABEL_10;
  }
  v15 = 0;
  if ( (unsigned int)v4 >= 0x3E0 )
  {
    if ( (unsigned int)v4 <= 0x3E8 )
    {
      v15 = (unsigned int)ValidateDDEConvPair(a3, (struct tagWND *)v11) != 0;
    }
  }
  else if ( (_DWORD)v4 == 274 && a3 == 61488 )
  {
    v19 = PtiCurrent();
    LOBYTE(v21) = IAMThreadAccessGranted(v19, v20);
    v15 = v21 != 0;
  }
  if ( (unsigned __int64)(v11 - 1) > 0xFFFFFFFFFFFFFFFDuLL || v15 )
  {
    goto LABEL_25;
  }
  v17 = *(const struct tagPROCESSINFO **)(*(_QWORD *)(v11 + 16) + 464LL);
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v14);
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process = 0LL;
  }
  if ( (unsigned int)CheckForMessageAccessCrossIL(
                       (__int64)CurrentProcessWin32Process,
                       v17,
                       (struct tagWND *)v11,
                       v4,
                       a3,
                       (__int64)a4) )
  {
LABEL_25:
    v16 = _PostTransformableMessageExtended((struct tagWND *)v11, v4, a3, (__int64)a4, 0LL, 1);
    v10 = MmSystemRangeStart;
    if ( v16 >= MmSystemRangeStart )
    {
      LOBYTE(v8) = v16 != 0LL;
      LODWORD(v16) = v8;
    }
    v8 = (int)v16;
  }
LABEL_12:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v8;
}
