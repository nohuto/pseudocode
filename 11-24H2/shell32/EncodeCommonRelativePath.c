/*
 * XREFs of EncodeCommonRelativePath @ 0x18001F444
 * Callers:
 *     Shell_NotifyIconW @ 0x18001ECB0 (Shell_NotifyIconW.c)
 * Callees:
 *     StringCopyWorkerW @ 0x180020AD8 (StringCopyWorkerW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     _Init_thread_footer @ 0x180236E38 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180236EA0 (_Init_thread_header.c)
 *     lstrlenW_0 @ 0x180239227 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x1802393C7 (PathCommonPrefixW_0.c)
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
      xmmword_180749BB0 = (__int128)FOLDERID_ProgramFilesX64;
      xmmword_180749BC0 = (__int128)FOLDERID_SystemX86;
      xmmword_180749BD0 = (__int128)FOLDERID_System;
      xmmword_180749BE0 = (__int128)FOLDERID_Windows;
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
