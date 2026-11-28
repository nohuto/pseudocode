/*
 * XREFs of _LinkCheckThreadProc @ 0x180498110
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z @ 0x180495D2C (-Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z.c)
 *     ?_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z @ 0x180496398 (-_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z.c)
 */

__int64 __fastcall LinkCheckThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  BOOL v5; // esi
  UINT v6; // edi
  HWND v7; // rcx
  HWND DlgItem; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  DWORD BinaryType; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_LinkProp_LinkCheckThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  while ( *(_DWORD *)(a1 + 48) )
  {
    WaitForSingleObject(*(HANDLE *)(a1 + 56), 0xFFFFFFFF);
    ResetEvent(*(HANDLE *)(a1 + 56));
    if ( !*(_DWORD *)(a1 + 48) )
      break;
    if ( (unsigned int)_GetTargetOfLink((HWND *)a1, pszPath, v4) - 1 <= 0x102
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
    v7 = *(HWND *)(a1 + 24);
    *(_DWORD *)(a1 + 64) = v5;
    *(_DWORD *)(a1 + 68) = v6;
    if ( v7 && IsWindow(v7) )
    {
      CheckDlgButton(*(HWND *)(a1 + 24), 12306, v6);
      DlgItem = GetDlgItem(*(HWND *)(a1 + 24), 12306);
      EnableWindow(DlgItem, v5);
    }
  }
  *(_DWORD *)(a1 + 44) = 0;
  Release_LinkPropData((volatile signed __int32 *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      &ShellTask_LinkProp_LinkCheckThread_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return 0LL;
}
