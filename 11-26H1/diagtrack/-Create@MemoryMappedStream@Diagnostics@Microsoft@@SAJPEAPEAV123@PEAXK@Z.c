/*
 * XREFs of ?Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x180077790
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x180075160 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AHPEBX@Z$1?UnmapViewOfFile@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801F8154 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AHPEBX@Z$1-UnmapViewOfFile@@YAH0@ZU-$integral_con.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Create(
        struct Microsoft::Diagnostics::MemoryMappedStream **a1,
        void *a2,
        DWORD a3)
{
  DWORD v6; // edi
  __int64 result; // rax
  const char *v8; // r9
  HANDLE FileMappingW; // rax
  const char *v10; // r9
  void *v11; // rbx
  LPVOID v12; // rax
  const char *v13; // r9
  LPVOID v14; // rdi
  unsigned int v15; // ebx
  struct Microsoft::Diagnostics::MemoryMappedStream *v16; // rsi
  __int64 LowPart; // rcx
  const char *v18; // r9
  unsigned int LastError; // ebx
  LPVOID v20[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LARGE_INTEGER FileSize; // [rsp+60h] [rbp+8h] BYREF
  HANDLE v23; // [rsp+78h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = 2;
  if ( a3 == 2 )
  {
    v6 = 4;
  }
  else if ( a3 != 4 )
  {
    switch ( a3 )
    {
      case 8u:
        v6 = 1;
        break;
      case 0x20u:
        v6 = 36;
        break;
      case 0x40u:
        v6 = 34;
        break;
      case 0x80u:
        v6 = 33;
        break;
      default:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x45,
          (int)"onecore\\base\\telemetry\\utc\\include\\MemoryMappedStream.h",
          (const char *)0x80070057LL);
        return 2147942487LL;
    }
  }
  FileSize.QuadPart = 0LL;
  if ( !GetFileSizeEx(a2, &FileSize) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x49,
             (unsigned int)"onecore\\base\\telemetry\\utc\\include\\MemoryMappedStream.h",
             v8);
  if ( FileSize.HighPart )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (int)"onecore\\base\\telemetry\\utc\\include\\MemoryMappedStream.h",
      (const char *)0x800700DFLL);
    return 2147942623LL;
  }
  else
  {
    FileMappingW = CreateFileMappingW(a2, 0LL, a3, 0, 0, 0LL);
    v11 = FileMappingW;
    v23 = FileMappingW;
    if ( !FileMappingW || FileMappingW == (HANDLE)-1LL )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x53,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\include\\MemoryMappedStream.h",
                    v10);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v23);
      return LastError;
    }
    else
    {
      v12 = MapViewOfFile(FileMappingW, v6, 0, 0, 0LL);
      v14 = v12;
      v20[0] = v12;
      if ( v12 )
      {
        try
        {
          v16 = (struct Microsoft::Diagnostics::MemoryMappedStream *)operator new(0x20uLL);
          LowPart = FileSize.LowPart;
          *(_QWORD *)v16 = &Microsoft::Diagnostics::MemoryMappedStream::`vftable';
          *((_QWORD *)v16 + 1) = v14;
          v23 = 0LL;
          *((_QWORD *)v16 + 2) = LowPart;
          *((_QWORD *)v16 + 3) = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v23);
          *a1 = v16;
          CloseHandle(v11);
          result = 0LL;
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x61,
                                 (unsigned int)"onecore\\base\\telemetry\\utc\\include\\MemoryMappedStream.h",
                                 v18);
        }
      }
      else
      {
        v15 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x5A,
                (unsigned int)"onecore\\base\\telemetry\\utc\\include\\MemoryMappedStream.h",
                v13);
        wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v20);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v23);
        return v15;
      }
    }
  }
  return result;
}
