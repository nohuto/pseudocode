/*
 * XREFs of ResourceCStrToStrW
 * Callers:
 *     ?_BFSFSetOkText@@YAXPEAUBFSF@@PEBG@Z
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z
 *     ShellConstructMessageStringW
 * Callees:
 *     __security_check_cookie
 */

PWSTR __fastcall ResourceCStrToStrW(HINSTANCE a1, const WCHAR *a2)
{
  void *v2; // rbx
  int v3; // eax
  __int64 v4; // rdi
  HLOCAL v5; // rax
  __int64 v6; // rdx
  _WORD *v7; // rcx
  char *v8; // r8
  __int16 v9; // ax
  _WORD *v10; // rax
  WCHAR Buffer[520]; // [rsp+20h] [rbp-428h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int64)a2 >= 0x10000 )
    {
      return StrDupW(a2);
    }
    else
    {
      v3 = LoadStringW(a1, (unsigned __int16)a2, Buffer, 514) + 1;
      if ( v3 > 0 )
      {
        v4 = v3;
        v5 = LocalAlloc(0x40u, 2LL * v3);
        v2 = v5;
        if ( v5 )
        {
          v6 = 2147483646 - v4;
          v7 = v5;
          v8 = (char *)((char *)Buffer - (_BYTE *)v5);
          do
          {
            if ( !(v6 + v4) )
            {
              break;
            }
            v9 = *(_WORD *)((char *)v7 + (_QWORD)v8);
            if ( !v9 )
            {
              break;
            }
            *v7++ = v9;
            --v4;
          }
          while ( v4 );
          v10 = v7 - 1;
          if ( v4 )
          {
            v10 = v7;
          }
          *v10 = 0;
          if ( !v4 )
          {
            LocalFree(v2);
            return 0LL;
          }
        }
      }
    }
  }
  return (PWSTR)v2;
}
