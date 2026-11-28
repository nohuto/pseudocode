/*
 * XREFs of ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x18039DC3C
 * Callers:
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18039D608 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18002A0A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x180038664 (DSA_Destroy.c)
 *     DSA_DeleteAllItems @ 0x1800906A4 (DSA_DeleteAllItems.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1801B8330 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18039DE04 (-_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 */

void __fastcall _TerminateCPLModule(struct CPLMODULE *a1)
{
  int *v2; // rax
  int v3; // esi
  int i; // edi
  LPWSTR *ItemPtr; // rax
  LPWSTR FileNameW; // rax
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  ULONG_PTR Cookie; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)a1 + 1) )
  {
    if ( *((_QWORD *)a1 + 69) )
    {
      v2 = (int *)*((_QWORD *)a1 + 70);
      if ( v2 )
      {
        v3 = *v2;
        for ( i = 0; i < v3; ++i )
        {
          ItemPtr = (LPWSTR *)DSA_GetItemPtr(*((HDSA *)a1 + 70), i);
          _TerminateControl(a1, ItemPtr);
        }
        DSA_DeleteAllItems(*((HDSA *)a1 + 70));
        DSA_Destroy(*((HDSA *)a1 + 70));
        *((_QWORD *)a1 + 70) = 0LL;
      }
      CPL_CallEntry((HANDLE *)a1, 0LL, 7u, 0LL, 0LL);
      *((_QWORD *)a1 + 69) = 0LL;
    }
    FileNameW = PathFindFileNameW((LPCWSTR)a1 + 16);
    LODWORD(Cookie) = 0;
    if ( !FileNameW
      || !*FileNameW
      || (SHRegGetBOOLWithREGSAM(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\DoNotUnload",
            FileNameW,
            0,
            (int *)&Cookie),
          !(_DWORD)Cookie) )
    {
      v7 = (void *)*((_QWORD *)a1 + 71);
      Cookie = 0LL;
      ActivateActCtx(v7, &Cookie);
      FreeLibrary(*((HMODULE *)a1 + 1));
      if ( Cookie )
        DeactivateActCtx(0, Cookie);
    }
    *((_QWORD *)a1 + 1) = 0LL;
  }
  *((_DWORD *)a1 + 4) = -1;
  v8 = (void *)*((_QWORD *)a1 + 72);
  if ( v8 )
  {
    if ( v8 != *((void **)a1 + 71) )
      ReleaseActCtx(v8);
    *((_QWORD *)a1 + 72) = 0LL;
  }
  v9 = (void *)*((_QWORD *)a1 + 71);
  if ( v9 )
  {
    ReleaseActCtx(v9);
    *((_QWORD *)a1 + 71) = 0LL;
  }
  v10 = (void *)*((_QWORD *)a1 + 3);
  if ( v10 )
  {
    CloseHandle(v10);
    *((_QWORD *)a1 + 3) = 0LL;
  }
}
