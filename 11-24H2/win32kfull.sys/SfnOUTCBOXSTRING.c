/*
 * XREFs of SfnOUTCBOXSTRING
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ClientGetListboxString
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall SfnOUTCBOXSTRING(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  unsigned int v10; // r14d
  _QWORD *v11; // rbx
  int v12; // edi
  __int64 result; // rax
  int v14; // ecx
  unsigned int ListboxString; // ebx
  __int64 v16; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-18h] BYREF

  v10 = a2;
  v11 = a1;
  if ( a1 )
  {
    a1 = (_QWORD *)*a1;
  }
  v12 = 1;
  LOBYTE(a2) = 1;
  result = HMValidateHandleNoSecure((__int64)a1, a2);
  if ( result )
  {
    v14 = *(_DWORD *)(v11[5] + 28LL);
    if ( (v14 & 0x200) != 0 || (v14 & 0x30) == 0 )
    {
      v12 = 0;
    }
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v11);
    ListboxString = (unsigned int)ClientGetListboxString(v11, v10, a3, a4, a5, a6, a7, v12, a8);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v16);
    return ListboxString;
  }
  return result;
}
