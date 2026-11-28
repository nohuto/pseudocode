/*
 * XREFs of ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x1805DC1DC
 * Callers:
 *     SHEncryptFile @ 0x1803A3E50 (SHEncryptFile.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x1805DC11C (-CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z.c)
 *     ?FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z @ 0x1805DC480 (-FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x1805DC7A0 (-SmartcardCredsNeededError@CEfsUtil@@SAHK@Z.c)
 */

__int64 __fastcall CEfsUtil::EnsureEncryptFileWillSucceed(void **this, HWND a2)
{
  int v2; // r12d
  HANDLE v4; // rcx
  int Error; // ebx
  bool v7; // zf
  HANDLE CurrentProcess; // rax
  HANDLE v9; // rdi
  void *v10; // rbx
  HANDLE v11; // rax
  CEfsUtil *v12; // rcx
  _DWORD *v13; // rdi
  int CurrentKey; // eax
  bool v15; // cc
  LPVOID v16; // rax
  unsigned int v18; // [rsp+40h] [rbp-20h] BYREF
  int v19; // [rsp+44h] [rbp-1Ch] BYREF
  HANDLE TargetHandle; // [rsp+48h] [rbp-18h] BYREF
  int v21; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  v19 = 0;
  v4 = 0LL;
  v21 = 0;
  v18 = 0;
  TargetHandle = 0LL;
  if ( !a2 )
  {
    Error = -2147024891;
    goto LABEL_31;
  }
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CEfsUtil::_csPromptUI);
  if ( CEfsUtil::_hUIEvent )
  {
    CurrentProcess = GetCurrentProcess();
    v9 = CEfsUtil::_hUIEvent;
    v10 = CurrentProcess;
    v11 = GetCurrentProcess();
    v7 = !DuplicateHandle(v11, v9, v10, &TargetHandle, 0, 0, 2u);
  }
  else
  {
    v2 = 1;
    CEfsUtil::_hUIEvent = CreateEventW(0LL, 1, 0, 0LL);
    v7 = CEfsUtil::_hUIEvent == 0LL;
  }
  if ( v7 )
  {
    Error = ResultFromKnownLastError();
LABEL_29:
    LeaveCriticalSection(&CEfsUtil::_csPromptUI);
    goto LABEL_30;
  }
  LeaveCriticalSection(&CEfsUtil::_csPromptUI);
  if ( !TargetHandle )
  {
    Error = CEfsUtil::CanEncrypt(this, &v18, &v19);
    if ( Error < 0 )
      goto LABEL_27;
    if ( !(unsigned int)CEfsUtil::SmartcardCredsNeededError(v18) )
      goto LABEL_27;
    if ( !v19 )
    {
      Error = EfsUIUtilSelectCard(a2);
      if ( Error < 0 )
        goto LABEL_27;
    }
    v13 = this + 1;
    *((_DWORD *)this + 2) = 0;
    CurrentKey = EfsUtilGetCurrentKey(0LL, this + 1, &v21, 0LL);
    if ( *((_DWORD *)this + 2) )
    {
      v16 = operator new((unsigned int)*v13);
      this[2] = v16;
      if ( !v16 )
      {
        *v13 = 0;
        Error = -2147024882;
        goto LABEL_27;
      }
      CurrentKey = EfsUtilGetCurrentKey(v16, this + 1, &v21, 0LL);
      v15 = CurrentKey <= 0;
      if ( !CurrentKey )
      {
        if ( !v19 )
          goto LABEL_27;
        CurrentKey = EfsUIUtilPromptForPinDialog(a2, 0LL, this[2], (unsigned int)*v13);
        goto LABEL_26;
      }
    }
    else
    {
      v15 = CurrentKey <= 0;
    }
    if ( !v15 )
    {
      Error = (unsigned __int16)CurrentKey | 0x80070000;
      goto LABEL_27;
    }
LABEL_26:
    Error = CurrentKey;
    goto LABEL_27;
  }
  Error = CEfsUtil::FailIfOtherPromptsActive(v12, TargetHandle);
  if ( Error >= 0 )
  {
    Error = CEfsUtil::CanEncrypt(this, &v18, &v19);
    if ( Error >= 0 )
    {
      if ( (unsigned int)CEfsUtil::SmartcardCredsNeededError(v18) )
        Error = -2147024891;
    }
  }
LABEL_27:
  if ( v2 )
  {
    SetEvent(CEfsUtil::_hUIEvent);
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CEfsUtil::_csPromptUI);
    CloseHandle(CEfsUtil::_hUIEvent);
    CEfsUtil::_hUIEvent = 0LL;
    goto LABEL_29;
  }
LABEL_30:
  v4 = TargetHandle;
LABEL_31:
  if ( v4 )
    CloseHandle(v4);
  return (unsigned int)Error;
}
