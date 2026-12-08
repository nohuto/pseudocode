/*
 * XREFs of xxxUpdateShadowZorder
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?FindShadow@@YAPEAUtagSHADOW@@PEAUtagWND@@@Z
 *     SetOrClrWF
 *     SetWindowGroupBand
 *     xxxSetWindowPos
 */

struct tagSHADOW *__fastcall xxxUpdateShadowZorder(struct tagWND *a1)
{
  struct tagSHADOW *result; // rax
  struct tagWND *v3; // rbx
  __int64 v4; // rdx
  int v5; // ecx
  unsigned int v6; // edx
  __int64 v7; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  result = FindShadow(a1);
  if ( !result )
  {
    return result;
  }
  v3 = (struct tagWND *)*((_QWORD *)result + 1);
  v4 = *((_QWORD *)v3 + 5);
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 24LL) & 8) != 0 )
  {
    if ( (*(_BYTE *)(v4 + 24) & 8) == 0 )
    {
      v5 = 1;
LABEL_7:
      SetOrClrWF(v5, v3, 0x808u, 1);
    }
  }
  else if ( (*(_BYTE *)(v4 + 24) & 8) != 0 )
  {
    v5 = 0;
    goto LABEL_7;
  }
  v6 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL);
  if ( *(_DWORD *)(*((_QWORD *)v3 + 5) + 236LL) != v6 )
  {
    SetWindowGroupBand(v3, v6, 0);
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v3);
  xxxSetWindowPos(v3, (__int64)a1, 0, 0, 0, 0, 19);
  return (struct tagSHADOW *)Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(
                               (__int64 *)BugCheckParameter3,
                               v7);
}
