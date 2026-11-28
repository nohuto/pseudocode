/*
 * XREFs of ?SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@@KK@Z @ 0x1801AFEC0
 * Callers:
 *     ??1ApplyLogonTaskAdditionalThread@@QEAA@XZ @ 0x18022F984 (--1ApplyLogonTaskAdditionalThread@@QEAA@XZ.c)
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804C255C (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall SetLogonTaskAdditionalThread(unsigned int a1, __int64 a2, int a3, int a4)
{
  __int64 v6; // rbp
  HANDLE v7; // rax
  void *v8; // rbx
  __int64 v9; // rdx

  v6 = a1;
  v7 = OpenFileMappingW(2u, 0, L"LogonTaskProgressMapping");
  v8 = v7;
  if ( v7 )
  {
    v7 = MapViewOfFile(v7, 2u, 0, 0, 0x3CuLL);
    if ( v7 )
    {
      v9 = 3 * v6;
      *((_DWORD *)v7 + v9) = 0;
      *((_DWORD *)v7 + v9 + 1) = a3;
      *((_DWORD *)v7 + v9 + 2) = a4;
      LODWORD(v7) = UnmapViewOfFile(v7);
    }
    if ( v8 != (void *)-1LL )
      LODWORD(v7) = CloseHandle(v8);
  }
  return (int)v7;
}
