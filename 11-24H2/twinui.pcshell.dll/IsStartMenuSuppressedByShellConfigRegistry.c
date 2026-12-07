/*
 * XREFs of ?IsStartMenuSuppressedByShellConfigRegistry@@YA_NXZ
 * Callers:
 *     ?IsStartMenuEnabled@XamlLauncher@@AEBA_NPEAW4Mode@LauncherTelemetry@@@Z
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetShellConfigurationFromRegistry@@YAJPEBG0PEAK@Z
 *     ?reset@?$unique_ptr@_NU?$default_delete@_N@wistd@@@wistd@@QEAAXPEA_N@Z
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

char IsStartMenuSuppressedByShellConfigRegistry(void)
{
  char v0; // bl
  _BYTE *v1; // rax
  const unsigned __int16 *FileNameW; // rsi
  const unsigned __int16 *v3; // rdx
  _BYTE *v4; // rdi
  bool v5; // al
  void *v6; // rdx
  _BYTE *v7; // rax
  unsigned int v9[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( __TSS0__1__IsStartMenuSuppressedByShellConfigRegistry__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                       + (unsigned int)tls_index)
                                                                                     + 16LL) )
  {
    Init_thread_header(&__TSS0__1__IsStartMenuSuppressedByShellConfigRegistry__YA_NXZ_4HA);
    if ( __TSS0__1__IsStartMenuSuppressedByShellConfigRegistry__YA_NXZ_4HA == -1 )
    {
      atexit(`IsStartMenuSuppressedByShellConfigRegistry'::`2'::`dynamic atexit destructor for 's_isSuppressedByShellConfig'');
      Init_thread_footer(&__TSS0__1__IsStartMenuSuppressedByShellConfigRegistry__YA_NXZ_4HA);
    }
  }
  v0 = 1;
  v1 = `IsStartMenuSuppressedByShellConfigRegistry'::`2'::s_isSuppressedByShellConfig;
  if ( !`IsStartMenuSuppressedByShellConfigRegistry'::`2'::s_isSuppressedByShellConfig )
  {
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v9[0] = 0;
      FileNameW = PathFindFileNameW(Filename);
      v4 = operator new(1LL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v4 )
      {
        v5 = (int)GetShellConfigurationFromRegistry(FileNameW, v3, v9) >= 0 && v9[0];
        *v4 = v5;
      }
      else
      {
        v4 = 0LL;
      }
      v6 = v4;
    }
    else
    {
      v7 = operator new(1LL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v7 )
      {
        *v7 = 0;
      }
      v6 = v7;
    }
    wistd::unique_ptr<bool,wistd::default_delete<bool>>::reset(
      &`IsStartMenuSuppressedByShellConfigRegistry'::`2'::s_isSuppressedByShellConfig,
      v6);
    v1 = `IsStartMenuSuppressedByShellConfigRegistry'::`2'::s_isSuppressedByShellConfig;
    if ( !`IsStartMenuSuppressedByShellConfigRegistry'::`2'::s_isSuppressedByShellConfig )
    {
      return 0;
    }
  }
  if ( !*v1 )
  {
    return 0;
  }
  return v0;
}
