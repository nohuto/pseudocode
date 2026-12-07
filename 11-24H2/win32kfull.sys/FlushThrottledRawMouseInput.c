/*
 * XREFs of ?FlushThrottledRawMouseInput@@YAXPEAUtagPROCESS_HID_TABLE@@K@Z
 * Callers:
 *     ?ThrottleRawMouseInputToBackgroundListener@@YA_NPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     EditionHandleRawInputThrottlingTimer
 *     EditionPostRawMouseInputMessage
 * Callees:
 *     ?FlushThrottledRawInput@Mouse@InputTraceLogging@@SAXPEAUHWND__@@_KK@Z
 *     ?PostRawMouseInputToBackgroundListener@@YAXPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     HMValidateHandleNoRip
 */

void __fastcall FlushThrottledRawMouseInput(struct tagPROCESS_HID_TABLE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  LONG v9; // eax
  HWND v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  tagRAWMOUSE v13; // [rsp+30h] [rbp-28h] BYREF

  v4 = a2;
  if ( (*((_DWORD *)a1 + 25) & 1) != 0 && *((_DWORD *)a1 + 28) == 2 )
  {
    v6 = *((_QWORD *)a1 + 8);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 40);
      if ( *(char *)(v7 + 20) >= 0 && *(char *)(v7 + 19) >= 0 )
      {
        v8 = *((_QWORD *)a1 + 17);
        if ( !v8 || (LOBYTE(a2) = 19, HMValidateHandleNoRip(v8, a2)) )
        {
          v9 = *((_DWORD *)a1 + 36);
          *(_QWORD *)&v13.usFlags = 0LL;
          v13.ulRawButtons = 0;
          v10 = (HWND)*((_QWORD *)a1 + 8);
          v11 = *((unsigned int *)a1 + 42);
          v12 = *((_QWORD *)a1 + 20);
          v13.lLastX = v9;
          v13.lLastY = *((_DWORD *)a1 + 37);
          v13.ulExtraInformation = *((_DWORD *)a1 + 38);
          if ( v10 )
          {
            v10 = *(HWND *)v10;
          }
          InputTraceLogging::Mouse::FlushThrottledRawInput(v10, v12, v11, a4);
          PostRawMouseInputToBackgroundListener(a1, *((void **)a1 + 17), &v13, *((_QWORD *)a1 + 20), v4);
        }
      }
    }
  }
  *((_DWORD *)a1 + 28) = 0;
}
