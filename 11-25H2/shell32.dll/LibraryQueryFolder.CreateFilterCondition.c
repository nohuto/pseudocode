/*
 * XREFs of ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z
 * Callers:
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Emplace_reallocate@AEBV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEBV23@@Z
 *     ??0?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?LibraryQueryFolder_CreateFilterCondition@LibraryQueryFolderTelemetry@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetConditionValue
 *     GetOperand
 *     GetPropertyKey
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall LibraryQueryFolder::CreateFilterCondition(
        LibraryQueryFolder *this,
        struct IPropertyBag *a2,
        struct ICondition **a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  __int64 *v8; // rbx
  signed int v9; // esi
  __int64 *v10; // rdi
  int PropertyKey; // eax
  unsigned int v12; // r14d
  int Operand; // eax
  int ConditionValue; // eax
  int v15; // eax
  struct ICondition **v16; // rsi
  struct ICondition **v18; // rsi
  __int64 *v19; // rsi
  int v20; // eax
  struct ICondition **v21; // rsi
  LPVOID ppv; // [rsp+70h] [rbp-49h] BYREF
  DWORD value; // [rsp+78h] [rbp-41h] BYREF
  DWORD v24; // [rsp+7Ch] [rbp-3Dh] BYREF
  __int64 v25; // [rsp+80h] [rbp-39h] BYREF
  struct ICondition **v26[2]; // [rsp+88h] [rbp-31h] BYREF
  __int64 *v27; // [rsp+98h] [rbp-21h]
  PROPVARIANT pvar; // [rsp+A0h] [rbp-19h] BYREF
  int v29; // [rsp+B8h] [rbp-1h] BYREF
  __int128 v30; // [rsp+BCh] [rbp+3h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  LibraryQueryFolderTelemetry::LibraryQueryFolder_CreateFilterCondition((__int64)this);
  value = 0;
  v5 = PSPropertyBag_ReadDWORD(a2, L"LeafConditionCount", &value);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      426LL,
      (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  ppv = 0LL;
  v7 = CoCreateInstance(
         &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0LL,
         1u,
         &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
         &ppv);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      429LL,
      (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v7);
    if ( ppv )
    {
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    return v6;
  }
  *(_OWORD *)v26 = 0LL;
  v8 = 0LL;
  v27 = 0LL;
  v9 = 0;
  v10 = 0LL;
  while ( v9 < (int)value )
  {
    v29 = 0;
    v30 = 0LL;
    PropertyKey = GetPropertyKey(v9, a2, (__int64)&v29);
    v12 = PropertyKey;
    if ( PropertyKey < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        435LL,
        (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)PropertyKey);
      v16 = v26[0];
      if ( v26[0] )
      {
        std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(
          (__int64 *)v26[0],
          v10);
        std::_Deallocate<16,0>(v16, (const struct std::nothrow_t *)(8 * (((char *)v8 - (char *)v16) >> 3)));
      }
      if ( ppv )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      return v12;
    }
    v24 = 0;
    Operand = GetOperand(v9, a2, &v24);
    v12 = Operand;
    if ( Operand < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        438LL,
        (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)Operand);
      v18 = v26[0];
      if ( v26[0] )
      {
        std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(
          (__int64 *)v26[0],
          v10);
        std::_Deallocate<16,0>(v18, (const struct std::nothrow_t *)(8 * (((char *)v8 - (char *)v18) >> 3)));
      }
      if ( ppv )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      return v12;
    }
    pvar.vt = 0;
    ConditionValue = GetConditionValue(v9, a2, &pvar);
    v12 = ConditionValue;
    if ( ConditionValue < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        441LL,
        (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)ConditionValue);
LABEL_43:
      PropVariantClear(&pvar);
      v21 = v26[0];
      if ( v26[0] )
      {
        std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(
          (__int64 *)v26[0],
          v10);
        std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(8 * (((char *)v8 - (char *)v21) >> 3)));
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      return v12;
    }
    v25 = 0LL;
    v15 = (*(__int64 (__fastcall **)(LPVOID, int *, _QWORD, PROPVARIANT *, _QWORD, const WCHAR *, _QWORD, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 112LL))(
            ppv,
            &v29,
            v24,
            &pvar,
            0LL,
            &pszStart,
            0LL,
            0LL,
            0LL,
            0,
            &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
            &v25);
    v12 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        445LL,
        (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v15);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
      goto LABEL_43;
    }
    if ( v10 == v8 )
    {
      std::vector<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<ICondition,wil::err_returncode_policy> const &>(
        (__int64)v26,
        v10,
        &v25);
      v8 = v27;
      v10 = (__int64 *)v26[1];
    }
    else
    {
      wil::com_ptr_t<ICondition,wil::err_returncode_policy>::com_ptr_t<ICondition,wil::err_returncode_policy>(
        v10++,
        &v25);
      v26[1] = (struct ICondition **)v10;
    }
    if ( v25 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    PropVariantClear(&pvar);
    ++v9;
  }
  v19 = (__int64 *)v26[0];
  v20 = SHCombineMultipleConditions(
          1u,
          v26[0],
          ((char *)v10 - (char *)v26[0]) >> 3,
          &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
          (void **)a3);
  v12 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      450LL,
      (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v20);
    if ( v19 )
    {
      std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(v19, v10);
      std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(8 * (v8 - v19)));
    }
    if ( ppv )
    {
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    return v12;
  }
  if ( v19 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(v19, v10);
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(8 * (v8 - v19)));
  }
  if ( ppv )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
