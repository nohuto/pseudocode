/*
 * XREFs of ?PrintersGetCommand_RunDLL_Common@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x18025F9CC
 * Callers:
 *     ?PrintersGetCommand_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z @ 0x18025F8D0 (-PrintersGetCommand_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z.c)
 *     ?PrintersGetCommand_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x18025F9C0 (-PrintersGetCommand_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 * Callees:
 *     SHInvokePrinterCommandW @ 0x1802608C0 (SHInvokePrinterCommandW.c)
 */

void __fastcall PrintersGetCommand_RunDLL_Common(HWND hwnd, HINSTANCE a2, unsigned __int16 *a3)
{
  PWSTR v5; // rax
  PWSTR v6; // rbx
  int v7; // eax
  const WCHAR *v8; // rdi
  UINT v9; // r14d
  PWSTR v10; // rax
  PWSTR v11; // rbx
  unsigned int v12; // eax
  const WCHAR *v13; // rdi
  __int64 v14; // rsi
  PWSTR v15; // rax
  const WCHAR *v16; // rbx
  int v17; // edi

  v5 = StrChrW(a3, 0x2Cu);
  v6 = v5;
  if ( v5 )
  {
    *v5 = 0;
    v7 = StrToIntW(a3);
    v8 = v6 + 1;
    v9 = v7;
    v10 = StrChrW(v6 + 1, 0x2Cu);
    v11 = v10;
    if ( v10 )
    {
      *v10 = 0;
      v12 = StrToIntW(v8);
      v13 = v11 + 1;
      v14 = v12;
      v15 = StrChrW(v11 + 1, 0x2Cu);
      if ( v15 )
      {
        *v15 = 0;
        v16 = v15 + 1;
        v17 = StrToIntW(v13);
        if ( lstrlenW(v16) == (_DWORD)v14 + (v17 != 0 ? v17 + 1 : 0) )
        {
          v16[v14] = 0;
          SHInvokePrinterCommandW(hwnd, v9, v16, (LPCWSTR)((unsigned __int64)&v16[v14 + 1] & -(__int64)(v17 != 0)), 1);
        }
      }
    }
  }
}
