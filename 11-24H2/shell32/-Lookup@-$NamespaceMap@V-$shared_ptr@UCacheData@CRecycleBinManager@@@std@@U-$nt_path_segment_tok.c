/*
 * XREFs of ?Lookup@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEBA?BV?$optional@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@W4FindOption@23@@Z @ 0x1800AC894
 * Callers:
 *     ?_GetCachedRecentQueryDetails@CRecycleBinManager@@AEAAJPEBGPEAW4CacheResult@1@PEAPEBGPEAW4tagRECYCLEBIN_TYPE@@2@Z @ 0x1800AC6D4 (-_GetCachedRecentQueryDetails@CRecycleBinManager@@AEAAJPEBGPEAW4CacheResult@1@PEAPEBGPEAW4tagREC.c)
 * Callees:
 *     ??$split_string@GP6A?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@V12@@Z@@YA?AU?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@V?$basic_string_view@GU?$char_traits@G@std@@@2@P6A?AV32@0@Z_N@Z @ 0x1800ACADC (--$split_string@GP6A-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@V12@@Z@@YA-AU-$generator.c)
 *     ?_Rethrow_if_exception@promise_type@?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@QEAAXXZ @ 0x1800ACB58 (-_Rethrow_if_exception@promise_type@-$generator@V-$basic_string_view@GU-$char_traits@G@std@@@std.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800ACF94 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z @ 0x1803A2528 (-rethrow_exception@std@@YAXVexception_ptr@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::Lookup(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 *v4; // r13
  const void *v5; // r15
  __int64 **v6; // r12
  __int64 *v7; // rsi
  __int64 *v8; // rbx
  __int64 v9; // rdi
  __int64 *v10; // rcx
  const WCHAR *StringRawBuffer; // rax
  __int64 **v12; // rax
  __int64 *j; // rcx
  __int64 v14; // rax
  __int64 *i; // rax
  void (__fastcall **v16)(__int64); // rax
  __int64 *v17; // rdx
  void (__fastcall **v19)(__int64); // rax
  LPCWCH lpString1[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h] BYREF
  UINT32 length[4]; // [rsp+50h] [rbp-20h] BYREF

  v4 = (__int64 *)a1;
  v21 = a2;
  LOBYTE(v5) = 0;
  v6 = (__int64 **)(a1 + 24);
  v7 = *(__int64 **)(a1 + 24);
  v8 = v7;
  *(_OWORD *)lpString1 = *a3;
  split_string<unsigned short,std::basic_string_view<unsigned short> (*)(std::basic_string_view<unsigned short>)>(
    &v21,
    lpString1);
  if ( v21 )
  {
    (*(void (**)(void))v21)();
    v9 = v21;
    if ( *(_WORD *)(v21 + 8) )
      goto LABEL_5;
    std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::promise_type::_Rethrow_if_exception(v21 - 32);
  }
  v9 = 0LL;
LABEL_5:
  while ( 1 )
  {
    v10 = v7;
    if ( !v9 )
      break;
    v7 = v8;
    if ( !*((_BYTE *)v8 + 56) )
      v7 = v10;
    *(_OWORD *)lpString1 = *(_OWORD *)*(_QWORD *)(v9 - 32);
    v8 = *(__int64 **)v4[3];
    while ( v8 != (__int64 *)v4[3] )
    {
      length[0] = 0;
      StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)v8[4], length);
      if ( CompareStringOrdinal(lpString1[0], (int)lpString1[1], StringRawBuffer, length[0], 1) == 2 )
        goto LABEL_16;
      v12 = (__int64 **)v8[2];
      if ( *((_BYTE *)v12 + 25) )
      {
        for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v8 = i;
        v8 = i;
      }
      else
      {
        v8 = (__int64 *)v8[2];
        for ( j = *v12; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v8 = j;
      }
    }
    v8 = (__int64 *)v4[3];
LABEL_16:
    if ( v8 == (__int64 *)v4[3] )
    {
      v19 = (void (__fastcall **)(__int64))v21;
      if ( v21 )
      {
        *(_QWORD *)(v21 + 8) |= 1uLL;
        (*v19)(v21);
      }
      goto LABEL_35;
    }
    v4 = v8 + 5;
    (*(void (__fastcall **)(__int64))v9)(v9);
    if ( !*(_WORD *)(v9 + 8) )
    {
      v14 = v9;
      v9 = 0LL;
      v5 = (const void *)(v14 - 24);
      if ( __ExceptionPtrToBool((const void *)(v14 - 24)) )
      {
        *(_OWORD *)length = 0LL;
        __ExceptionPtrCopy(length, v5);
        std::rethrow_exception(length);
        goto LABEL_38;
      }
      LOBYTE(v5) = 0;
    }
  }
  v16 = (void (__fastcall **)(__int64))v21;
  if ( v21 )
  {
    *(_QWORD *)(v21 + 8) |= 1uLL;
    (*v16)(v21);
  }
  if ( (__int64 *)v4[3] != v8 && *((_BYTE *)v8 + 56) )
  {
    v17 = v8 + 5;
    goto LABEL_30;
  }
LABEL_35:
  if ( v7 == *v6 )
  {
    *(_BYTE *)(a2 + 16) = 0;
    return a2;
  }
LABEL_38:
  v17 = v7 + 5;
LABEL_30:
  *(_BYTE *)(a2 + 16) = (_BYTE)v5;
  if ( *((_BYTE *)v17 + 16) != (_BYTE)v5 )
  {
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(a2, v17);
    *(_BYTE *)(a2 + 16) = 1;
  }
  return a2;
}
