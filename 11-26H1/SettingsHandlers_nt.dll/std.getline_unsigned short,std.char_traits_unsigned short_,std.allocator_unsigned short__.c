/*
 * XREFs of ??$getline@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@YAAEAV?$basic_istream@GU?$char_traits@G@std@@@0@$$QEAV10@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G@Z
 * Callers:
 *     ?RestoreSplitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z
 *     ?splitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z
 *     ?splitDelimitedString@DataModel@SystemSettings@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@G@Z
 * Callees:
 *     ??1_Sentry_base@?$basic_istream@GU?$char_traits@G@std@@@std@@QEAA@XZ
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?eq_int_type@?$_WChar_traits@G@std@@SA_NGG@Z
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        __int64 a1,
        __int64 a2,
        __int16 a3)
{
  __int64 v5; // rbx
  unsigned int v6; // edi
  char v7; // r14
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int16 v13; // r12
  bool i; // al
  unsigned int v16; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+28h] [rbp-40h] BYREF
  char v22; // [rsp+88h] [rbp+20h]

  v5 = a1;
  v6 = 0;
  v16 = 0;
  v7 = 0;
  v22 = 0;
  v18 = a1;
  v8 = std::basic_ios<unsigned short>::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 8LL))(v8, v8);
  }
  if ( !(unsigned __int8)std::basic_istream<unsigned short>::_Ipfx(v5) )
  {
    goto LABEL_14;
  }
  try
  {
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a2, 0LL);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2) = 0;
    v9 = std::basic_ios<unsigned short>::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
    v13 = std::basic_streambuf<unsigned short>::sgetc(v9);
    for ( i = std::_WChar_traits<unsigned short>::eq_int_type(0xFFFF, v13);
          ;
          i = std::_WChar_traits<unsigned short>::eq_int_type(0xFFFF, v13) )
    {
      if ( i )
      {
        v6 = 1;
        goto LABEL_11;
      }
      if ( std::_WChar_traits<unsigned short>::eq_int_type(v13, a3) )
      {
        v7 = 1;
        v22 = 1;
        v11 = std::basic_ios<unsigned short>::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
        std::basic_streambuf<unsigned short>::sbumpc(v11);
        goto LABEL_20;
      }
      if ( *(_QWORD *)(a2 + 16) >= 0x7FFFFFFFFFFFFFFEuLL )
      {
        break;
      }
      std::wstring::push_back(a2, v13);
      v7 = 1;
      v22 = 1;
      v12 = std::basic_ios<unsigned short>::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
      v13 = std::basic_streambuf<unsigned short>::snextc(v12);
    }
    v6 = 2;
LABEL_11:
    v16 = v6;
  }
  catch ( ... )
  {
    LOBYTE(v10) = 1;
    std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v10);
    v5 = a1;
    v6 = v16;
    v7 = v22;
  }
LABEL_20:
  if ( !v7 )
  {
LABEL_14:
    v6 |= 2u;
  }
  std::basic_ios<unsigned short>::setstate(v5 + *(int *)(*(_QWORD *)v5 + 4LL), v6, 0LL);
  std::basic_istream<unsigned short>::_Sentry_base::~_Sentry_base((__int64)&v18);
  return v5;
}
