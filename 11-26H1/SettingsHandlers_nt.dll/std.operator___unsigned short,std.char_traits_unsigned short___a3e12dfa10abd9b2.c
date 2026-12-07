/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 * Callers:
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z
 *     ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix
 * Callees:
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ
 *     ?eq_int_type@?$_WChar_traits@G@std@@SA_NGG@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  unsigned int v4; // edi
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  __int16 v9; // ax
  bool v10; // al
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rbx
  unsigned __int16 v14; // ax
  __int16 v15; // ax
  __int64 v17; // [rsp+20h] [rbp-38h] BYREF
  char v18; // [rsp+28h] [rbp-30h]

  v3 = a1;
  v4 = 0;
  v5 = std::_WChar_traits<wchar_t>::length(a2);
  if ( std::ios_base::width(v3 + *(int *)(*(_QWORD *)v3 + 4LL)) <= 0
    || std::ios_base::width(v3 + *(int *)(*(_QWORD *)v3 + 4LL)) <= v5 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = std::ios_base::width(v3 + *(int *)(*(_QWORD *)v3 + 4LL)) - v5;
  }
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v17, v3);
  if ( v18 )
  {
    if ( (std::ios_base::flags(v3 + *(int *)(*(_QWORD *)v3 + 4LL)) & 0x1C0) != 0x40 )
    {
      while ( v6 > 0 )
      {
        v7 = std::basic_ios<unsigned short>::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
        v8 = std::basic_ios<unsigned short>::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
        try
        {
          v9 = std::basic_streambuf<unsigned short>::sputc(v7, v8);
          v10 = std::_WChar_traits<unsigned short>::eq_int_type(0xFFFF, v9);
        }
        catch ( ... )
        {
          LOBYTE(v11) = 1;
          std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v11);
          v3 = a1;
          v4 = 0;
          goto LABEL_18;
        }
        if ( v10 )
        {
          goto LABEL_15;
        }
        --v6;
      }
    }
    v12 = std::basic_ios<unsigned short>::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
    if ( std::basic_streambuf<unsigned short>::sputn(v12, a2, v5) == v5 )
    {
      while ( v6 > 0 )
      {
        v13 = std::basic_ios<unsigned short>::rdbuf(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
        v14 = std::basic_ios<unsigned short>::fill(v3 + *(int *)(*(_QWORD *)v3 + 4LL));
        v15 = std::basic_streambuf<unsigned short>::sputc(v13, v14);
        if ( std::_WChar_traits<unsigned short>::eq_int_type(0xFFFF, v15) )
        {
          goto LABEL_15;
        }
        --v6;
      }
    }
    else
    {
LABEL_15:
      v4 = 4;
    }
    std::ios_base::width(v3 + *(int *)(*(_QWORD *)v3 + 4LL), 0LL);
  }
  else
  {
    v4 = 4;
  }
LABEL_18:
  std::basic_ios<unsigned short>::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v4, 0LL);
  std::basic_ostream<unsigned short>::sentry::~sentry(&v17);
  return v3;
}
