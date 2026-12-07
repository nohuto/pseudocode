/*
 * XREFs of ?_Pretty_message@filesystem_error@filesystem@std@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@3@V?$basic_string_view@DU?$char_traits@D@std@@@3@AEBVpath@23@1@Z
 * Callers:
 *     ??0filesystem_error@filesystem@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBVpath@12@Verror_code@2@@Z
 * Callees:
 *     ??$_Convert_wide_to_narrow_replace_chars@U?$char_traits@D@std@@V?$allocator@D@2@@filesystem@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@W4__std_code_page@@V?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@D@1@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Reallocate_grow_by@V_lambda_9013ee9e23efe4882b67eff5b0ecf103_@@$$V@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_9013ee9e23efe4882b67eff5b0ecf103_@@@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z
 *     __security_check_cookie
 *     __std_fs_code_page
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::filesystem::filesystem_error::_Pretty_message(_QWORD *Src, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  UINT v8; // ebx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  void *v11; // rbx
  CHAR *v12; // rdx
  __int64 v13; // rdx
  CHAR *v14; // rdx
  __int128 v16; // [rsp+30h] [rbp-59h] BYREF
  _QWORD *v17; // [rsp+40h] [rbp-49h]
  __int64 v18; // [rsp+48h] [rbp-41h] BYREF
  __int64 v19; // [rsp+58h] [rbp-31h] BYREF
  CHAR v20[16]; // [rsp+68h] [rbp-21h] BYREF
  unsigned __int64 v21; // [rsp+78h] [rbp-11h]
  unsigned __int64 v22; // [rsp+80h] [rbp-9h]
  CHAR v23[16]; // [rsp+88h] [rbp-1h] BYREF
  unsigned __int64 v24; // [rsp+98h] [rbp+Fh]
  unsigned __int64 v25; // [rsp+A0h] [rbp+17h]

  v17 = Src;
  *(_OWORD *)Src = 0LL;
  Src[2] = 0LL;
  Src[2] = 0LL;
  Src[3] = 15LL;
  *(_BYTE *)Src = 0;
  v8 = _std_fs_code_page();
  v16 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(a3, &v18);
  std::filesystem::_Convert_wide_to_narrow_replace_chars<std::char_traits<char>,std::allocator<char>>(
    v23,
    v8,
    (__int64)&v16);
  v16 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(a4, &v19);
  std::filesystem::_Convert_wide_to_narrow_replace_chars<std::char_traits<char>,std::allocator<char>>(
    v20,
    v8,
    (__int64)&v16);
  v9 = v21 + v24 + *(_QWORD *)(a2 + 8) + (v21 != 0 ? 8LL : 4LL);
  v10 = Src[2];
  if ( v10 <= v9 && Src[3] != v9 )
  {
    if ( Src[3] >= v9 )
    {
      if ( v9 <= 0xF && Src[3] > 0xFuLL )
      {
        v11 = (void *)*Src;
        memcpy_0(Src, (const void *)*Src, v10 + 1);
        std::_Deallocate<16,0>(v11, (const struct std::nothrow_t *)(Src[3] + 1LL));
        Src[3] = 15LL;
      }
    }
    else
    {
      std::string::_Reallocate_grow_by<_lambda_9013ee9e23efe4882b67eff5b0ecf103_,>((void **)Src, v9 - v10);
      Src[2] = v10;
    }
  }
  std::string::append((void **)Src, *(const void **)a2, *(_QWORD *)(a2 + 8));
  std::string::append((void **)Src, ": \"", 3uLL);
  v12 = v23;
  if ( v25 > 0xF )
  {
    v12 = *(CHAR **)v23;
  }
  std::string::append((void **)Src, v12, v24);
  if ( v21 )
  {
    std::string::append((void **)Src, "\", \"", 4uLL);
    v14 = v20;
    if ( v22 > 0xF )
    {
      v14 = *(CHAR **)v20;
    }
    std::string::append((void **)Src, v14, v21);
  }
  LOBYTE(v13) = 34;
  std::string::push_back((void **)Src, v13);
  std::string::_Tidy_deallocate((__int64)v20);
  std::string::_Tidy_deallocate((__int64)v23);
  return Src;
}
