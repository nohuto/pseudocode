/*
 * XREFs of _LinkCheckThreadProc
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z
 *     ?Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall LinkCheckThreadProc(__int64 lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  BOOL v5; // esi
  UINT v6; // edi
  HWND v7; // rcx
  HWND DlgItem; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  DWORD BinaryType; // [rsp+30h] [rbp-248h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(lpThreadParameter, &ShellTask_LinkProp_LinkCheckThread_Start, a3, 1u, &v13);
  }
  while ( *(_DWORD *)(lpThreadParameter + 48) )
  {
    WaitForSingleObject(*(HANDLE *)(lpThreadParameter + 56), 0xFFFFFFFF);
    ResetEvent(*(HANDLE *)(lpThreadParameter + 56));
    if ( !*(_DWORD *)(lpThreadParameter + 48) )
    {
      break;
    }
    if ( (unsigned int)_GetTargetOfLink((HWND *)lpThreadParameter, pszPath, v4) - 1 <= 0x102
      && ((BinaryType = 0, PathIsUNCW(pszPath))
       || GetDriveTypeW(pszPath) == 4
       || GetBinaryTypeW(pszPath, &BinaryType) && BinaryType == 2) )
    {
      v5 = 1;
      v6 = 0;
    }
    else
    {
      v5 = 0;
      v6 = 1;
    }
    v7 = *(HWND *)(lpThreadParameter + 24);
    *(_DWORD *)(lpThreadParameter + 64) = v5;
    *(_DWORD *)(lpThreadParameter + 68) = v6;
    if ( v7 && IsWindow(v7) )
    {
      CheckDlgButton(*(HWND *)(lpThreadParameter + 24), 12306, v6);
      DlgItem = GetDlgItem(*(HWND *)(lpThreadParameter + 24), 12306);
      EnableWindow(DlgItem, v5);
    }
  }
  *(_DWORD *)(lpThreadParameter + 44) = 0;
  Release_LinkPropData((volatile signed __int32 *)lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v9, &ShellTask_LinkProp_LinkCheckThread_Stop, v10, 1u, &v13);
  }
  return 0LL;
}
