/*
 * XREFs of ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18018BFAC
 * Callers:
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18009817C (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Eos@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAX_K@Z @ 0x180027DD0 (-_Eos@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAX_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x180081028 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BA464 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800E938C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180175FC8 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
        HANDLE hFile,
        __int64 a2,
        DWORD a3,
        _QWORD *a4)
{
  DWORD v5; // ebx
  DWORD FileSize; // eax
  void *v9; // rax
  __int64 v10; // rdx
  wil::details *v11; // rcx
  __int64 v12; // r8
  const char *v13; // r9
  unsigned int LastErrorFailHr; // ebx
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp-30h]

  v5 = a3;
  if ( a3 != -1 )
    goto LABEL_6;
  FileSize = GetFileSize(hFile, 0LL);
  v5 = FileSize;
  if ( FileSize == -1 )
    return 2147942413LL;
  if ( FileSize )
  {
LABEL_6:
    NumberOfBytesRead = 0;
    std::string::string((__int64)v16, v5, 0);
    v9 = (void *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v16);
    if ( ReadFile(hFile, v9, v5, &NumberOfBytesRead, 0LL) )
    {
      if ( NumberOfBytesRead > v17 )
        std::string::append(v16, NumberOfBytesRead - v17, 0);
      else
        std::string::_Eos(v16, NumberOfBytesRead);
      std::string::operator=(a4, (__int64)v16);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v16);
      return 0LL;
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v11, v10, v12, v13);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v16);
      return LastErrorFailHr;
    }
  }
  else
  {
    std::string::_Eos(a4, 0LL);
    return 0LL;
  }
}
