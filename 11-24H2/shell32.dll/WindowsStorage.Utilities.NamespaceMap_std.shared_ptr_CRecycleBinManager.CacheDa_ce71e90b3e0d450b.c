/*
 * XREFs of ?FindChildNode@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@AEBA?AV?$tuple@_NV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@@std@@V12@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@_N@Z
 * Callers:
 *     ?Insert@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAAXPEAUHSTRING__@@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@Z
 * Callees:
 *     ??$compare@AEBVHString@Wrappers@WRL@Microsoft@@AEBV1234@@?$hstring_compare@$00$00@details@wil@@SAHAEBVHString@Wrappers@WRL@Microsoft@@0@Z
 *     ??$split_string@GP6A?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@V12@@Z@@YA?AU?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@V?$basic_string_view@GU?$char_traits@G@std@@@2@P6A?AV32@0@Z_N@Z
 *     ??0?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAA@$$QEAV012@@Z
 *     ??0?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAA@XZ
 *     ??1?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@PEAX@std@@@2@QEAU32@@Z
 *     ?_Rethrow_if_exception@promise_type@?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@QEAAXXZ
 *     ?_Throw_tree_length_error@std@@YAXXZ
 *     ?make_Hstring@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@CA?AVHString@Wrappers@WRL@Microsoft@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::FindChildNode(
        _QWORD *a1,
        __int64 a2,
        __int128 *a3,
        char a4)
{
  char v4; // r14
  _QWORD *v6; // r13
  _QWORD *v7; // rsi
  _QWORD *inserted; // rbx
  __int64 v9; // rdi
  _QWORD *v10; // rcx
  __int128 *v11; // rax
  __int128 v12; // xmm6
  _QWORD *v13; // r13
  const WCHAR *StringRawBuffer; // rax
  __int64 **v15; // rax
  __int64 *j; // rcx
  __int64 v17; // r14
  __int64 i; // rax
  void (__fastcall **v19)(__int64); // rax
  _QWORD *v20; // rax
  HSTRING *Hstring; // r12
  __int64 *v23; // r14
  _QWORD **v24; // rbx
  char *v25; // r14
  void (__fastcall **v26)(__int64); // rcx
  __int128 v28; // [rsp+48h] [rbp-79h] BYREF
  LPCWCH lpString1[2]; // [rsp+58h] [rbp-69h] BYREF
  HSTRING string; // [rsp+68h] [rbp-59h] BYREF
  __int128 v31; // [rsp+70h] [rbp-51h]
  _OWORD v32[3]; // [rsp+88h] [rbp-39h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-9h]
  __int64 v34; // [rsp+C0h] [rbp-1h] BYREF
  UINT32 length[2]; // [rsp+C8h] [rbp+7h] BYREF

  v4 = a4;
  v6 = a1;
  v7 = (_QWORD *)a1[3];
  inserted = v7;
  v28 = *a3;
  split_string<unsigned short,std::basic_string_view<unsigned short> (*)(std::basic_string_view<unsigned short>)>(
    &v34,
    &v28);
  if ( v34 )
  {
    (*(void (**)(void))v34)();
    v9 = v34;
    if ( *(_WORD *)(v34 + 8) )
    {
      goto LABEL_5;
    }
    std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::promise_type::_Rethrow_if_exception(v34 - 32);
  }
  v9 = 0LL;
LABEL_5:
  while ( 1 )
  {
    v10 = v7;
    if ( !v9 )
    {
      break;
    }
    v11 = *(__int128 **)(v9 - 32);
    v12 = *v11;
    v7 = inserted;
    if ( !*((_BYTE *)inserted + 56) )
    {
      v7 = v10;
    }
    *(_OWORD *)lpString1 = *v11;
    v13 = v6 + 3;
    inserted = *(_QWORD **)*v13;
    while ( inserted != (_QWORD *)*v13 )
    {
      length[0] = 0;
      StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)inserted[4], length);
      if ( CompareStringOrdinal(lpString1[0], (int)lpString1[1], StringRawBuffer, length[0], 1) == 2 )
      {
        goto LABEL_16;
      }
      v15 = (__int64 **)inserted[2];
      if ( *((_BYTE *)v15 + 25) )
      {
        for ( i = inserted[1]; !*(_BYTE *)(i + 25) && inserted == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        {
          inserted = (_QWORD *)i;
        }
        inserted = (_QWORD *)i;
      }
      else
      {
        inserted = (_QWORD *)inserted[2];
        for ( j = *v15; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        {
          inserted = j;
        }
      }
    }
    inserted = (_QWORD *)*v13;
LABEL_16:
    if ( inserted == (_QWORD *)*v13 )
    {
      if ( !v4 )
      {
        *(_QWORD *)a2 = v7;
        *(_QWORD *)(a2 + 8) = inserted;
        *(_BYTE *)(a2 + 16) = 0;
        v26 = (void (__fastcall **)(__int64))v34;
        if ( v34 )
        {
          *(_QWORD *)(v34 + 8) |= 1uLL;
          (*v26)(v34);
        }
        return a2;
      }
      memset(v32, 0, sizeof(v32));
      v33 = 0LL;
      *(_QWORD *)length = WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>((__int64)v32);
      *(_OWORD *)lpString1 = v12;
      Hstring = WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::make_Hstring(
                  &string,
                  (__int64)lpString1);
      inserted = (_QWORD *)*v13;
      v23 = *(__int64 **)(*v13 + 8LL);
      v31 = (unsigned __int64)v23;
      while ( !*((_BYTE *)v23 + 25) )
      {
        *(_QWORD *)&v31 = v23;
        if ( wil::details::hstring_compare<1,1>::compare<Microsoft::WRL::Wrappers::HString const &,Microsoft::WRL::Wrappers::HString const &>(
               (HSTRING *)v23 + 4,
               Hstring) == 1 )
        {
          DWORD2(v31) = 0;
          v23 = (__int64 *)v23[2];
        }
        else
        {
          DWORD2(v31) = 1;
          inserted = v23;
          v23 = (__int64 *)*v23;
        }
      }
      if ( *((_BYTE *)inserted + 25)
        || wil::details::hstring_compare<1,1>::compare<Microsoft::WRL::Wrappers::HString const &,Microsoft::WRL::Wrappers::HString const &>(
             Hstring,
             (HSTRING *)inserted + 4) == 1 )
      {
        if ( v13[1] == 0x2AAAAAAAAAAAAAALL )
        {
          std::_Throw_tree_length_error();
        }
        v24 = (_QWORD **)*v13;
        v28 = (unsigned __int64)v13;
        v25 = (char *)operator new(0x60uLL);
        *((_QWORD *)&v28 + 1) = v25;
        lpString1[0] = (LPCWCH)(v25 + 32);
        *((_QWORD *)v25 + 4) = *Hstring;
        *Hstring = 0LL;
        WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>(
          (__int64)(v25 + 40),
          *(__int64 *)length);
        *(_QWORD *)v25 = v24;
        *((_QWORD *)v25 + 1) = v24;
        *((_QWORD *)v25 + 2) = v24;
        *((_WORD *)v25 + 12) = 0;
        *((_QWORD *)&v28 + 1) = 0LL;
        *(_OWORD *)lpString1 = v31;
        inserted = (_QWORD *)std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::Wrappers::HString const,WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>>>>::_Insert_node(
                               v13,
                               (__int64)lpString1,
                               (__int64)v25);
      }
      WindowsDeleteString(string);
      string = 0LL;
      WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::~NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>((__int64)v32);
    }
    v6 = inserted + 5;
    (*(void (__fastcall **)(__int64))v9)(v9);
    if ( !*(_WORD *)(v9 + 8) )
    {
      v17 = v9;
      v9 = 0LL;
      if ( (unsigned __int8)__ExceptionPtrToBool(v17 - 24) )
      {
        v28 = 0LL;
        __ExceptionPtrCopy((__int64)&v28, v17 - 24);
        std::rethrow_exception(&v28);
        JUMPOUT(0x1800AC6ACLL);
      }
    }
    v4 = a4;
  }
  v19 = (void (__fastcall **)(__int64))v34;
  if ( v34 )
  {
    *(_QWORD *)(v34 + 8) |= 1uLL;
    (*v19)(v34);
  }
  v20 = (_QWORD *)v6[3];
  *(_QWORD *)a2 = v7;
  *(_QWORD *)(a2 + 8) = inserted;
  *(_BYTE *)(a2 + 16) = v20 != inserted;
  return a2;
}
