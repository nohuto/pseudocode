/*
 * XREFs of ?LoadFMIFS@@YAJPEAUFMIFS@@@Z @ 0x18026036C
 * Callers:
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x18025E2F8 (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z.c)
 *     ?CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z @ 0x18025E6AC (-CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z.c)
 *     SHChkDskDriveEx @ 0x180263504 (SHChkDskDriveEx.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ResultFromLastError @ 0x180220CB8 (ResultFromLastError.c)
 */

__int64 __fastcall LoadFMIFS(struct FMIFS *a1)
{
  unsigned int v2; // edi
  HMODULE LibraryW; // rax
  signed int Error; // eax
  FARPROC ProcAddress; // rax
  FARPROC v6; // rax
  FARPROC v7; // rax
  FARPROC v8; // rax
  FARPROC v9; // rax
  FARPROC v10; // rax
  FARPROC v11; // rax

  v2 = 0;
  LibraryW = LoadLibraryW(L"FMIFS.DLL");
  *(_QWORD *)a1 = LibraryW;
  if ( !LibraryW )
    goto LABEL_2;
  ProcAddress = GetProcAddress(LibraryW, "FormatEx2");
  *((_QWORD *)a1 + 1) = ProcAddress;
  if ( !ProcAddress )
    goto LABEL_2;
  v6 = GetProcAddress(*(HMODULE *)a1, "QuerySupportedMedia");
  *((_QWORD *)a1 + 2) = v6;
  if ( v6
    && (v7 = GetProcAddress(*(HMODULE *)a1, "ChkdskEx"), (*((_QWORD *)a1 + 3) = v7) != 0LL)
    && (v8 = GetProcAddress(*(HMODULE *)a1, "QueryDeviceInformation"), (*((_QWORD *)a1 + 4) = v8) != 0LL) )
  {
    v9 = GetProcAddress(*(HMODULE *)a1, "GetDefaultFileSystem");
    *((_QWORD *)a1 + 5) = v9;
    if ( v9 )
    {
      v10 = GetProcAddress(*(HMODULE *)a1, "QueryCorruptionState");
      *((_QWORD *)a1 + 6) = v10;
      if ( v10 )
      {
        v11 = GetProcAddress(*(HMODULE *)a1, "QueryFileSystemName");
        *((_QWORD *)a1 + 7) = v11;
        if ( v11 )
          return v2;
      }
    }
    Error = ResultFromLastError();
  }
  else
  {
LABEL_2:
    Error = ResultFromKnownLastError();
  }
  v2 = Error;
  if ( Error < 0 && *(_QWORD *)a1 )
  {
    FreeLibrary(*(HMODULE *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  return v2;
}
