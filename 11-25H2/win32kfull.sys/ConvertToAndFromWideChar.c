/*
 * XREFs of ?ConvertToAndFromWideChar@@YAHIPEAGHPEADHH@Z
 * Callers:
 *     ?bExtendGlyphSet@@YA_NPEAPEAU_FD_GLYPHSET@@0@Z
 *     cUnicodeRangesSupported
 *     EngMultiByteToWideChar
 *     EngWideCharToMultiByte
 *     fnHkINLPMSG
 *     RtlMBMessageWParamCharToWCS
 *     RtlWCSMessageWParamCharToMB
 *     WCSToMBEx
 * Callees:
 *     ?ConvertToAndFromWideCharSymCP@@YAHPEAGHPEADHH@Z
 *     ?GetNlsTablePath@@YAHIPEAG@Z
 *     __security_check_cookie
 *     Feature_370115897__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 *     PALLOCMEM
 */

__int64 __fastcall ConvertToAndFromWideChar(
        unsigned int a1,
        unsigned __int16 *a2,
        ULONG a3,
        char *a4,
        ULONG MaxBytesInMultiByteString,
        int a6)
{
  _CPTABLEINFO *p_CodePageTable; // rdi
  void *v11; // rsi
  Gre::Base *v12; // rcx
  NTSTATUS v13; // eax
  struct Gre::Base::SESSION_GLOBALS *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  _DWORD *v18; // rbx
  unsigned __int64 v19; // rax
  ULONG v20; // edi
  NTSTATUS v21; // eax
  _FAST_MUTEX *v22; // rcx
  void *v23; // rdi
  ULONG BytesInUnicodeString; // [rsp+60h] [rbp-A0h] BYREF
  USHORT AnsiCodePage; // [rsp+64h] [rbp-9Ch] BYREF
  USHORT OemCodePage[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v27; // [rsp+6Ch] [rbp-94h]
  HANDLE FileHandle; // [rsp+70h] [rbp-90h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  __int128 FileInformation; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v33; // [rsp+D8h] [rbp-28h]
  _CPTABLEINFO CodePageTable; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR SourceString[264]; // [rsp+120h] [rbp+20h] BYREF

  v27 = a1;
  OemCodePage[0] = 0;
  AnsiCodePage = 0;
  BytesInUnicodeString = 0;
  p_CodePageTable = 0LL;
  v11 = 0LL;
  memset_0(&CodePageTable, 0, sizeof(CodePageTable));
  RtlGetDefaultCodePage(&AnsiCodePage, OemCodePage);
  if ( AnsiCodePage == a1 )
  {
    if ( a6 )
    {
      v13 = RtlMultiByteToUnicodeN(a2, a3, &BytesInUnicodeString, a4, MaxBytesInMultiByteString);
    }
    else
    {
      v13 = RtlUnicodeToMultiByteN(a4, MaxBytesInMultiByteString, &BytesInUnicodeString, a2, a3);
    }
    if ( v13 < 0 || (BytesInUnicodeString & 0x80000000) != 0 )
    {
      return 0xFFFFFFFFLL;
    }
  }
  else
  {
    if ( a1 == 42 )
    {
      return ConvertToAndFromWideCharSymCP(a2, a3, a4, MaxBytesInMultiByteString, a6);
    }
    v15 = Gre::Base::Globals(v12);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v15 + 1456LL));
    v18 = *(_DWORD **)(W32GetSessionState(v17, v16) + 96);
    if ( v27 == v18[6013] && v18[6031] == 1 )
    {
      ++v18[6030];
      p_CodePageTable = (_CPTABLEINFO *)(v18 + 6014);
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v15 + 1456LL));
    if ( !p_CodePageTable )
    {
      if ( !GetNlsTablePath(v27, SourceString) )
      {
        return 0xFFFFFFFFLL;
      }
      if ( (unsigned int)Feature_370115897__private_IsEnabledDeviceUsageNoInline() )
      {
        v19 = -1LL;
        do
        {
          ++v19;
        }
        while ( SourceString[v19] );
        if ( v19 < 4 || _wcsicmp((const wchar_t *)&CodePageTable.DBCSOffsets + v19, L".nls") )
        {
          return 0xFFFFFFFFLL;
        }
      }
      FileHandle = 0LL;
      *(&ObjectAttributes.Length + 1) = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
      DestinationString = 0LL;
      IoStatusBlock = 0LL;
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwCreateFile(
             &FileHandle,
             0x100001u,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0,
             FILE_SHARE_READ,
             FILE_OPEN,
             FILE_SYNCHRONOUS_IO_NONALERT,
             0LL,
             0) < 0 )
      {
        return 0xFFFFFFFFLL;
      }
      v33 = 0LL;
      FileInformation = 0LL;
      if ( ZwQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation) >= 0 )
      {
        v20 = DWORD2(FileInformation);
        if ( DWORD2(FileInformation) )
        {
          v11 = (void *)PALLOCMEM(DWORD2(FileInformation), 1668768583LL);
          if ( v11 )
          {
            if ( ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, v11, v20, 0LL, 0LL) < 0 )
            {
              Win32FreePool(v11);
              v11 = 0LL;
            }
          }
        }
      }
      ZwClose(FileHandle);
      if ( !v11 )
      {
        return 0xFFFFFFFFLL;
      }
      RtlInitCodePageTable((PUSHORT)v11, &CodePageTable);
      p_CodePageTable = &CodePageTable;
    }
    if ( a6 )
    {
      v21 = RtlCustomCPToUnicodeN(p_CodePageTable, a2, a3, &BytesInUnicodeString, a4, MaxBytesInMultiByteString);
    }
    else
    {
      v21 = RtlUnicodeToCustomCPN(p_CodePageTable, a4, MaxBytesInMultiByteString, &BytesInUnicodeString, a2, a3);
    }
    if ( v21 < 0 || (BytesInUnicodeString & 0x80000000) != 0 )
    {
      BytesInUnicodeString = -1;
    }
    v22 = (_FAST_MUTEX *)(*(_QWORD *)v15 + 1456LL);
    if ( p_CodePageTable == &CodePageTable )
    {
      KeAcquireGuardedMutex(v22);
      if ( v18[6030] )
      {
        v23 = v11;
      }
      else
      {
        v18[6013] = v27;
        memmove(v18 + 6014, p_CodePageTable, 0x40uLL);
        v23 = (void *)*((_QWORD *)v15 + 355);
        *((_QWORD *)v15 + 355) = v11;
        v18[6031] = 1;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v15 + 1456LL));
      if ( v23 )
      {
        Win32FreePool(v23);
      }
    }
    else
    {
      KeAcquireGuardedMutex(v22);
      --v18[6030];
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v15 + 1456LL));
    }
  }
  return BytesInUnicodeString;
}
