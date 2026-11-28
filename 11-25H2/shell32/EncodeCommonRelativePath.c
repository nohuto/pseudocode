/*
 * XREFs of EncodeCommonRelativePath @ 0x18001C28C
 * Callers:
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x18001C14C (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x18001D728 (StringCopyWorkerW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     _Init_thread_footer @ 0x1802336E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180233750 (_Init_thread_header.c)
 *     lstrlenW_0 @ 0x180235B37 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x180235CD7 (PathCommonPrefixW_0.c)
 */

void __fastcall EncodeCommonRelativePath(unsigned __int16 *a1, WCHAR *a2, WCHAR *a3)
{
  int v5; // ebp
  unsigned int i; // ebx
  int v7; // eax
  __int64 v8; // rdi
  size_t v9; // [rsp+20h] [rbp-28h]
  PWSTR ppszPath; // [rsp+58h] [rbp+10h] BYREF

  ppszPath = a2;
  if ( __TSS0__1__EncodeCommonRelativePath__9_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                + (unsigned int)tls_index)
                                                              + 16LL) )
  {
    Init_thread_header(&__TSS0__1__EncodeCommonRelativePath__9_4HA);
    if ( __TSS0__1__EncodeCommonRelativePath__9_4HA == -1 )
    {
      `EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode = FOLDERID_ProgramFilesX86;
      xmmword_180764F60 = (__int128)FOLDERID_ProgramFilesX64;
      xmmword_180764F70 = (__int128)FOLDERID_SystemX86;
      xmmword_180764F80 = (__int128)FOLDERID_System;
      xmmword_180764F90 = (__int128)FOLDERID_Windows;
      Init_thread_footer(&__TSS0__1__EncodeCommonRelativePath__9_4HA);
    }
  }
  v5 = 0;
  for ( i = 0; i < 5; ++i )
  {
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath(
           &`EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode + i,
           0x5000u,
           0LL,
           &ppszPath) >= 0 )
    {
      v7 = PathCommonPrefixW_0(ppszPath, a3, 0LL);
      v8 = v7;
      if ( v7 )
      {
        if ( v7 == lstrlenW_0(ppszPath) )
        {
          StringFromGUID2(&`EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode + i, a1, 260);
          StringCchCatW(a1, 0x104uLL, &a3[v8]);
          v5 = 1;
        }
      }
      CoTaskMemFree(ppszPath);
    }
    if ( v5 )
      return;
  }
  StringCopyWorkerW(a1, 0x104uLL, (size_t *)a3, a3, v9);
}
