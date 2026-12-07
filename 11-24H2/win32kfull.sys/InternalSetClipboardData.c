/*
 * XREFs of ?InternalSetClipboardData@@YAHPEAUtagWINDOWSTATION@@IPEAXHH@Z
 * Callers:
 *     ?MungeClipData@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?PasteScreenPalette@@YAXPEAUtagWINDOWSTATION@@@Z
 *     _SetClipboardData
 * Callees:
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UT_FreeCBFormat@@YAXPEAUtagCLIP@@@Z
 *     __security_check_cookie
 *     UserSetLastError
 */

__int64 __fastcall InternalSetClipboardData(struct tagWINDOWSTATION *a1, unsigned int a2, void *a3, int a4, int a5)
{
  struct tagCLIP *ClipFormat; // rax
  struct tagCLIP *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rdi
  unsigned int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  _BYTE v22[512]; // [rsp+20h] [rbp-228h] BYREF

  if ( !*((_QWORD *)a1 + 10) || !a2 )
  {
    UserSetLastError(1418);
    return 0LL;
  }
  ClipFormat = FindClipFormat(a1, a2, 2);
  v10 = ClipFormat;
  if ( !ClipFormat )
  {
    v11 = *((_QWORD *)a1 + 16);
    if ( v11 )
    {
      v13 = 32LL * *((unsigned int *)a1 + 34);
      if ( v13 > 0xFFFFFFFF || (int)v13 + 32 < (unsigned int)v13 )
      {
        return 0LL;
      }
      v12 = UserReAllocPool(v11, (unsigned int)v13, (unsigned int)(v13 + 32), 1650684757LL);
    }
    else
    {
      v12 = Win32AllocPoolZInit(32LL, 1650684757LL);
    }
    v14 = v12;
    if ( v12 )
    {
      *((_QWORD *)a1 + 16) = v12;
      if ( (unsigned int)UserGetAtomName((unsigned __int16)a2, (__int64)v22, 256LL) )
      {
        UserAddAtomEx((__int64)v22, 0LL, 2LL);
        v15 = *((_DWORD *)a1 + 34);
        *((_DWORD *)a1 + 34) = v15 + 1;
        v10 = (struct tagCLIP *)(32LL * v15 + v14);
        *(_DWORD *)v10 = a2;
        goto LABEL_13;
      }
    }
    return 0LL;
  }
  UT_FreeCBFormat(ClipFormat);
LABEL_13:
  *((_QWORD *)v10 + 1) = a3;
  *((_DWORD *)v10 + 4) = a4;
  v16 = ((__int64 (*)(void))PsGetCurrentProcessWin32Process)();
  if ( v16 )
  {
    v17 = -*(_QWORD *)v16;
    v16 &= -(__int64)(*(_QWORD *)v16 != 0LL);
  }
  *((_DWORD *)v10 + 5) = *(_DWORD *)(v16 + 296);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v17);
  if ( CurrentProcessWin32Process )
  {
    v20 = -*(_QWORD *)CurrentProcessWin32Process;
    v19 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v19;
  }
  *((_DWORD *)v10 + 6) = *(_DWORD *)(CurrentProcessWin32Process + 300);
  if ( a5 )
  {
    *((_DWORD *)a1 + 16) |= 0x40u;
    if ( (*((_DWORD *)a1 + 16) & 0x80u) == 0 )
    {
      ++*((_DWORD *)a1 + 36);
    }
  }
  if ( !*((_QWORD *)a1 + 14) || *(struct tagTHREADINFO **)(*((_QWORD *)a1 + 14) + 16LL) != PtiCurrent(v20, v19) )
  {
    if ( a5 )
    {
      ++*((_DWORD *)a1 + 35);
    }
  }
  return 1LL;
}
