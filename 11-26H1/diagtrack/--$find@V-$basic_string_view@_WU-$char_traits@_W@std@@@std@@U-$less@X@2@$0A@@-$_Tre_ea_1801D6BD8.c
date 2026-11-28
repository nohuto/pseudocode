/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801D6BD8
 * Callers:
 *     ?GetSerialNumbers@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK1@Z @ 0x18002A764 (-GetSerialNumbers@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x18002B91C (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::Clean_::_2_::_lambda_1_::operator() @ 0x180192FD8 (_Microsoft--Diagnostics--EventMonitorManager--Clean_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ??$?RAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180071A20 (--$-RAEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$basic_string@_WU-$char_traits@.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>::find<std::wstring_view,std::less<void>,0>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v3; // rdi
  __int64 *i; // rbx
  const wchar_t *v8; // rcx
  size_t v9; // r15
  size_t v10; // rbp
  size_t v11; // r8
  int v12; // eax
  _QWORD *result; // rax

  v3 = *(__int64 **)a1;
  for ( i = *(__int64 **)(*(_QWORD *)a1 + 8LL); !*((_BYTE *)i + 25); i = (__int64 *)*i )
  {
    v8 = (const wchar_t *)(i + 4);
    if ( (unsigned __int64)i[7] > 7 )
      v8 = *(const wchar_t **)v8;
    v9 = i[6];
    v10 = *(_QWORD *)(a3 + 8);
    v11 = v10;
    if ( v10 >= v9 )
      v11 = i[6];
    v12 = std::_WChar_traits<wchar_t>::compare(v8, *(const wchar_t **)a3, v11);
    if ( v12 )
    {
      if ( v12 < 0 )
        goto LABEL_15;
    }
    else if ( v9 < v10 )
    {
LABEL_15:
      i += 2;
      continue;
    }
    v3 = i;
  }
  if ( *((_BYTE *)v3 + 25)
    || (unsigned __int8)std::less<void>::operator()<std::wstring_view const &,std::wstring const &>(
                          a1,
                          a3,
                          (__int64)(v3 + 4)) )
  {
    v3 = *(__int64 **)a1;
  }
  result = a2;
  *a2 = v3;
  return result;
}
