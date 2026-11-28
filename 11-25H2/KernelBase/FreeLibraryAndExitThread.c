/*
 * XREFs of FreeLibraryAndExitThread @ 0x1800F4730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall __noreturn FreeLibraryAndExitThread(HMODULE hLibModule, DWORD dwExitCode)
{
  struct _TEB *v2; // rax

  v2 = NtCurrentTeb();
  v2->SameTebFlags |= 0x100u;
  if ( ((unsigned __int8)hLibModule & 3) != 0 )
    goto LABEL_4;
  LdrUnloadDll(hLibModule);
  while ( 1 )
  {
    RtlExitUserThread(dwExitCode);
    __debugbreak();
LABEL_4:
    if ( RtlImageNtHeader((PVOID)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      LdrRemoveLoadAsDataTable(hLibModule, 0LL, 0LL, 0);
      LdrUnloadAlternateResourceModule(hLibModule);
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL));
    }
  }
}
