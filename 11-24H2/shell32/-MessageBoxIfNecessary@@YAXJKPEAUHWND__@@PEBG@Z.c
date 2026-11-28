/*
 * XREFs of ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x1804B6F44
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804B57DC (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____3 @ 0x1804B513C (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short____3.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____1 @ 0x1804B521C (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short_const____1.c)
 *     ?GetWininetError@@YAHKHPEAGK@Z @ 0x1804B6AB8 (-GetWininetError@@YAHKHPEAGK@Z.c)
 */

void __fastcall MessageBoxIfNecessary(DWORD dwMessageId, int a2, HWND a3, const unsigned __int16 *a4)
{
  int v8; // ecx
  __int64 v9; // rcx
  HMODULE v10; // r8
  HMODULE v11; // rcx
  LPWSTR lpBuffer; // [rsp+20h] [rbp-468h]
  LPWSTR lpBuffera; // [rsp+20h] [rbp-468h]
  WCHAR v14[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp-238h] BYREF

  LoadStringW(g_hinst, 5890 - (a2 != 1), Buffer, 260);
  if ( (dwMessageId & 0x1FFF0000) == 0xC0000
    || (v8 = 0, (dwMessageId & 0x1FFF0000) == 0x70000) && (unsigned int)(unsigned __int16)dwMessageId - 12000 <= 0xC0 )
  {
    v8 = 1;
  }
  if ( v8 )
  {
    if ( (unsigned int)GetWininetError((unsigned __int16)dwMessageId, a2 == 1, (char *)v14) )
      MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____3(
        v9,
        a3,
        v10,
        Buffer,
        (__int64)lpBuffer,
        (__int64)v14);
  }
  else if ( (dwMessageId & 0x1FFF0000) != 0x40000
         && dwMessageId != -2147023673
         && FormatMessageW(0x1200u, 0LL, dwMessageId, 0, v14, 0x104u, 0LL) )
  {
    MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____1(
      v11,
      a3,
      v14,
      Buffer,
      (__int64)lpBuffera,
      (__int64)a4);
  }
}
