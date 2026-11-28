/*
 * XREFs of ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x1805C5B70
 * Callers:
 *     SHEncryptFile @ 0x18039C420 (SHEncryptFile.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180021E58 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z @ 0x1805C5A3C (-FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x1805C5A7C (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall CEfsUtil::SetPinOnFile(CEfsUtil *this, HWND a2)
{
  int v2; // ebp
  HANDLE v4; // rcx
  int Error; // ebx
  bool v7; // zf
  HANDLE CurrentProcess; // rax
  HANDLE v9; // rdi
  void *v10; // rbx
  HANDLE v11; // rax
  CEfsUtil *v12; // rcx
  int v14; // [rsp+40h] [rbp-38h] BYREF
  HANDLE TargetHandle; // [rsp+48h] [rbp-30h] BYREF

  v2 = 0;
  v14 = 0;
  v4 = 0LL;
  TargetHandle = 0LL;
  if ( !a2 )
  {
    Error = -2147024891;
    goto LABEL_20;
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
  }
  else
  {
    LeaveCriticalSection(&CEfsUtil::_csPromptUI);
    if ( TargetHandle )
    {
      Error = CEfsUtil::FailIfOtherPromptsActive(v12, TargetHandle);
      if ( Error >= 0 )
      {
        Error = CEfsUtil::IsPinRequired(this, &v14);
        if ( Error >= 0 )
        {
          if ( v14 )
            Error = -2147024891;
        }
      }
    }
    else
    {
      Error = CEfsUtil::IsPinRequired(this, &v14);
      if ( Error >= 0 && v14 )
        Error = EfsUIUtilPromptForPinDialog(a2, 0LL, *((_QWORD *)this + 2), *((unsigned int *)this + 2));
    }
    if ( !v2 )
      goto LABEL_19;
    SetEvent(CEfsUtil::_hUIEvent);
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CEfsUtil::_csPromptUI);
    CloseHandle(CEfsUtil::_hUIEvent);
    CEfsUtil::_hUIEvent = 0LL;
  }
  LeaveCriticalSection(&CEfsUtil::_csPromptUI);
LABEL_19:
  v4 = TargetHandle;
LABEL_20:
  if ( v4 )
    CloseHandle(v4);
  return (unsigned int)Error;
}
