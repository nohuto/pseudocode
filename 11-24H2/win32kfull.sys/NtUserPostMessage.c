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
  __int64 v8; // rdx
  __int16 *v9; // rcx
  int v10; // ebx
  __int64 v11; // rbp
  int v12; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  BOOL v16; // esi
  struct tagQMSG *v17; // rax
  const struct tagPROCESSINFO *v18; // rsi
  _QWORD *CurrentProcessWin32Process; // rax
  struct tagTHREADINFO *v20; // rax
  int v21; // eax
  struct tagTHREADINFO *v22; // rax

  v4 = a2;
  EnterCrit(0LL, 1LL);
  if ( (v4 & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
    v10 = 0;
    goto LABEL_12;
  }
  if ( (unsigned int)v4 < 0x400 )
  {
    v9 = MessageTable;
    if ( _bittest16(&MessageTable[v4], 0xDu) )
    {
      v10 = 0;
      UserSetLastError(5);
      goto LABEL_12;
    }
  }
  v10 = 0;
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
        LOBYTE(v10) = (_DWORD)v4 == 993;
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
        v22 = PtiCurrent((__int64)v9, v8);
        v10 = ForwardTouchMessage(v22, v11, v4, a3, a4, 1, 0LL, 0, 0LL);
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
  v16 = 0;
  if ( (unsigned int)v4 >= 0x3E0 )
  {
    if ( (unsigned int)v4 <= 0x3E8 )
    {
      v16 = (unsigned int)ValidateDDEConvPair(a3, (struct tagWND *)v11) != 0;
    }
  }
  else if ( (_DWORD)v4 == 274 && a3 == 61488 )
  {
    v20 = PtiCurrent(v15, v14);
    LOBYTE(v21) = IAMThreadAccessGranted(v20);
    v16 = v21 != 0;
  }
  if ( (unsigned __int64)(v11 - 1) > 0xFFFFFFFFFFFFFFFDuLL || v16 )
  {
    goto LABEL_25;
  }
  v18 = *(const struct tagPROCESSINFO **)(*(_QWORD *)(v11 + 16) + 464LL);
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v15);
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process = 0LL;
  }
  if ( (unsigned int)CheckForMessageAccessCrossIL(
                       (__int64)CurrentProcessWin32Process,
                       v18,
                       (struct tagWND *)v11,
                       v4,
                       a3,
                       (__int64)a4) )
  {
LABEL_25:
    v17 = _PostTransformableMessageExtended((struct tagWND *)v11, v4, a3, (__int64)a4, 0LL, 1);
    v9 = (__int16 *)MmSystemRangeStart;
    if ( v17 >= MmSystemRangeStart )
    {
      LOBYTE(v10) = v17 != 0LL;
      LODWORD(v17) = v10;
    }
    v10 = (int)v17;
  }
LABEL_12:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
