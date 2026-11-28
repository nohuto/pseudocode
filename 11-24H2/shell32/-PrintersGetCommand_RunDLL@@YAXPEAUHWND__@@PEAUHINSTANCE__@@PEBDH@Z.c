/*
 * XREFs of ?PrintersGetCommand_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z @ 0x18025F8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800F1E40 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?PrintersGetCommand_RunDLL_Common@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x18025F9CC (-PrintersGetCommand_RunDLL_Common@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 */

void __fastcall PrintersGetCommand_RunDLL(HWND hwnd, HINSTANCE a2, const char *a3)
{
  HRESULT v5; // esi
  int v6; // eax
  __int64 v7; // rcx
  int v8; // ebx
  unsigned __int16 *v9; // rbx
  HINSTANCE v10; // rdx
  int v11; // r9d
  int cchWideChar; // [rsp+28h] [rbp-10h]
  LPWSTR lpWideCharStr; // [rsp+50h] [rbp+18h] BYREF

  v5 = OleInitialize(0LL);
  if ( a3 )
  {
    v6 = MultiByteToWideChar(0, 0, a3, -1, 0LL, 0);
    v8 = v6;
    if ( v6 > 0 )
    {
      lpWideCharStr = 0LL;
      if ( (int)_AllocArray<unsigned short,CTLocalAllocPolicy>(v7, 64, v6, &lpWideCharStr) >= 0 )
      {
        cchWideChar = v8;
        v9 = lpWideCharStr;
        if ( MultiByteToWideChar(0, 0, a3, -1, lpWideCharStr, cchWideChar) > 0 )
          PrintersGetCommand_RunDLL_Common(hwnd, v10, v9, v11);
        LocalFree(v9);
      }
    }
  }
  if ( v5 >= 0 )
    OleUninitialize();
}
