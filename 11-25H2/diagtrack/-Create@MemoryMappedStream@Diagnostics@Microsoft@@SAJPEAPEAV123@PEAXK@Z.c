/*
 * XREFs of ?Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x180256E3C
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1802552B4 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@VMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18010BA4C (--1-$unique_ptr@VMemoryMappedStream@Diagnostics@Microsoft@@U-$default_delete@VMemoryMappedStream.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180177474 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AHPEBX@Z$1?UnmapViewOfFile@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801919DC (--1-$unique_storage@U-$resource_policy@PEAX$$A6AHPEBX@Z$1-UnmapViewOfFile@@YAH0@ZU-$integral_con.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Create(
        struct Microsoft::Diagnostics::MemoryMappedStream **a1,
        void *a2,
        DWORD a3)
{
  DWORD v6; // ebx
  __int64 result; // rax
  const char *v8; // r9
  HANDLE FileMappingW; // rax
  const char *v10; // r9
  void *v11; // rax
  const char *v12; // r9
  void *v13; // rbx
  unsigned int v14; // ebx
  struct Microsoft::Diagnostics::MemoryMappedStream *v15; // rdi
  __int64 LowPart; // rcx
  const char *v17; // r9
  unsigned int LastError; // ebx
  void *v19[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LARGE_INTEGER FileSize; // [rsp+60h] [rbp+8h] BYREF
  void *v22; // [rsp+78h] [rbp+20h] BYREF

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
    v19[0] = FileMappingW;
    if ( !FileMappingW || FileMappingW == (HANDLE)-1LL )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x53,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\include\\MemoryMappedStream.h",
                    v10);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v19);
      return LastError;
    }
    else
    {
      v11 = MapViewOfFile(FileMappingW, v6, 0, 0, 0LL);
      v13 = v11;
      v22 = v11;
      if ( v11 )
      {
        try
        {
          v15 = (struct Microsoft::Diagnostics::MemoryMappedStream *)operator new(0x20uLL);
          LowPart = FileSize.LowPart;
          *(_QWORD *)v15 = &Microsoft::Diagnostics::MemoryMappedStream::`vftable';
          *((_QWORD *)v15 + 1) = v13;
          v22 = 0LL;
          *((_QWORD *)v15 + 2) = LowPart;
          *((_QWORD *)v15 + 3) = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((const void **)&v22);
          v22 = 0LL;
          *a1 = v15;
          std::unique_ptr<Microsoft::Diagnostics::MemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::MemoryMappedStream>(&v22);
          v22 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((const void **)&v22);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v19);
          result = 0LL;
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x61,
                                 (int)"onecore\\base\\telemetry\\utc\\include\\MemoryMappedStream.h",
                                 v17);
        }
      }
      else
      {
        v14 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x5A,
                (unsigned int)"onecore\\base\\telemetry\\utc\\include\\MemoryMappedStream.h",
                v12);
        wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((const void **)&v22);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v19);
        return v14;
      }
    }
  }
  return result;
}
