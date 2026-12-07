/*
 * XREFs of ?SetHighContrastWorker@@YAHREAUtagINTERNALSETHIGHCONTRAST@@HPEAH@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawOptionalLockedItemAlways@UtagPROFILEUSERNAME@@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?DwmNotifyWindowsMarginsChangeByTheme@@YAXXZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memmove
 *     SetLastNtError
 */

__int64 __fastcall SetHighContrastWorker(struct tagINTERNALSETHIGHCONTRAST *volatile a1, __int64 a2, unsigned int *a3)
{
  int v4; // ebx
  unsigned __int64 v6; // rcx
  __int64 ProfileUserName; // r14
  __int64 v8; // rdx
  unsigned int v9; // edi
  __int64 UserSessionState; // rax
  __int64 v11; // r10
  int v12; // esi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  _BYTE v17[32]; // [rsp+40h] [rbp-198h] BYREF
  unsigned __int16 v18[40]; // [rsp+60h] [rbp-178h] BYREF
  char v19[256]; // [rsp+B0h] [rbp-128h] BYREF

  v4 = a2;
  if ( *((_WORD *)a1 + 4) >= 0x100u )
  {
    return 0LL;
  }
  if ( *((_QWORD *)a1 + 2) )
  {
    memmove(v19, *((const void **)a1 + 2), *((unsigned __int16 *)a1 + 4));
  }
  v6 = *((_WORD *)a1 + 4) & 0xFFFE;
  if ( v6 >= 0x100 )
  {
    _report_rangecheckfailure();
  }
  *(_WORD *)&v19[v6] = 0;
  if ( v4 )
  {
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)v17);
    ProfileUserName = CreateProfileUserName((__int64)v17);
    RtlStringCchPrintfW(v18, 40LL, L"%d", *((unsigned int *)a1 + 1));
    v9 = FastWriteProfileStringW(ProfileUserName, 29LL, (__int64)L"Flags", (__int64)v18);
    *a3 = v9;
    if ( *((_QWORD *)a1 + 2) )
    {
      v9 &= FastWriteProfileStringW(ProfileUserName, 29LL, (__int64)L"High Contrast Scheme", (__int64)v19);
    }
    Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<tagPROFILEUSERNAME,&void Win32FreePool(void *)>(
      (__int64)v17,
      v8);
  }
  else
  {
    *a3 = 1;
    v9 = 0;
  }
  if ( *a3 )
  {
    UserSessionState = W32GetUserSessionState(v6, a2);
    v11 = UserSessionState;
    v12 = *(_DWORD *)(UserSessionState + 22228);
    if ( *((_QWORD *)a1 + 2) )
    {
      RtlStringCchCopyW((char *)(UserSessionState + 22240), 128LL, v19);
    }
    *(_DWORD *)(v11 + 22228) = *((_DWORD *)a1 + 1) & 0xFFFFEFFF;
    SetAccessEnabledFlag();
    if ( (*((_DWORD *)a1 + 1) & 0x1000) == 0 )
    {
      if ( (*((_DWORD *)a1 + 1) & 1) != 0 )
      {
        if ( (v12 & 1) != 0 )
        {
          v15 = (-(__int64)(v4 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 14;
        }
        else
        {
          v15 = (-(__int64)(v4 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 12;
        }
      }
      else
      {
        v15 = (-(__int64)(v4 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 13;
      }
      PostWinlogonMessage(1026LL, v15);
    }
    DwmNotifyWindowsMarginsChangeByTheme(v14, v13);
  }
  return v9;
}
