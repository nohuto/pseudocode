/*
 * XREFs of ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ
 * Callees:
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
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
  WCHAR Buffer[264]; // [rsp+20h] [rbp-438h] BYREF
  unsigned __int16 v10[264]; // [rsp+230h] [rbp-228h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = SHWindowsPolicy((__int64)&POLID_DisableLockScreenAppNotifications);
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
  {
    return 2147942522LL;
  }
  if ( v2 )
  {
    v8 = *((_QWORD *)this + 1);
LABEL_11:
    result = StringCchPrintfW(v10, 260LL, Buffer, v8);
    goto LABEL_13;
  }
  if ( v3 )
  {
    v8 = *((_QWORD *)this + 2);
    goto LABEL_11;
  }
  result = StringCchCopyW((char *)v10, 260LL, (char *)Buffer);
LABEL_13:
  if ( (int)result >= 0 )
  {
    return CMessageDialogHelper::SetContent(*((CMessageDialogHelper **)this + 3), v10);
  }
  return result;
}
