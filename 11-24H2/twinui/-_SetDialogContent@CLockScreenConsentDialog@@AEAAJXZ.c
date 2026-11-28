/*
 * XREFs of ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x180262674
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x1802623A4 (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001C33C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18014162C (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CLockScreenConsentDialog::_SetDialogContent(CLockScreenConsentDialog *this)
{
  char v2; // di
  bool v3; // si
  int v4; // ecx
  UINT v5; // edx
  int v6; // eax
  __int64 result; // rax
  __int64 v8; // r9
  unsigned int v9; // r8d
  WCHAR Buffer[264]; // [rsp+20h] [rbp-438h] BYREF
  unsigned __int16 v11[264]; // [rsp+230h] [rbp-228h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications);
  if ( *((_DWORD *)this + 10) )
  {
    v3 = *((_DWORD *)this + 11) != 0;
    v5 = v3 + 10533;
  }
  else
  {
    v6 = 2 * (v4 != 0);
    v5 = v6 + 10513;
    if ( *((_DWORD *)this + 9) )
    {
      v2 = 1;
      v5 = v6 + 10514;
    }
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v5, Buffer, 260) - 1) > 0x103 )
    return 2147942522LL;
  if ( v2 )
  {
    v8 = *((_QWORD *)this + 1);
LABEL_11:
    result = StringCchPrintfW(v11, 260LL, (const unsigned __int16 *)Buffer, v8);
    goto LABEL_13;
  }
  if ( v3 )
  {
    v8 = *((_QWORD *)this + 2);
    goto LABEL_11;
  }
  result = StringCchCopyW((char *)v11, 260LL, (char *)Buffer);
LABEL_13:
  if ( (int)result >= 0 )
    return CMessageDialogHelper::SetContent(*((CMessageDialogHelper **)this + 3), (const WCHAR *)v11, v9);
  return result;
}
