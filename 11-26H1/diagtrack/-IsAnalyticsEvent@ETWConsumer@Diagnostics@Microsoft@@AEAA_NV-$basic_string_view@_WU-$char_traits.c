/*
 * XREFs of ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800717D0
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18007D35C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent(__int64 a1, __int128 *a2)
{
  __int64 *v2; // rsi
  char v3; // di
  __int64 *v6; // rbx
  const wchar_t *v7; // rcx
  unsigned __int64 v8; // rbp
  size_t v9; // r8
  int v10; // eax
  const wchar_t *v11; // rdx
  size_t v12; // rbx
  size_t v13; // rbp
  size_t v14; // r8
  int v15; // eax
  __int128 S2; // [rsp+20h] [rbp-38h]

  v2 = *(__int64 **)(a1 + 520);
  v3 = 0;
  v6 = (__int64 *)v2[1];
  if ( !*((_BYTE *)v6 + 25) )
  {
    S2 = *a2;
    do
    {
      v7 = (const wchar_t *)(v6 + 4);
      if ( (unsigned __int64)v6[7] > 7 )
        v7 = *(const wchar_t **)v7;
      v8 = v6[6];
      v9 = *((_QWORD *)&S2 + 1);
      if ( *((_QWORD *)&S2 + 1) >= v8 )
        v9 = v6[6];
      v10 = std::_WChar_traits<wchar_t>::compare(v7, (const wchar_t *)S2, v9);
      if ( v10 )
      {
        if ( v10 < 0 )
          goto LABEL_22;
      }
      else if ( v8 < *((_QWORD *)&S2 + 1) )
      {
LABEL_22:
        v6 += 2;
        goto LABEL_10;
      }
      v2 = v6;
LABEL_10:
      v6 = (__int64 *)*v6;
    }
    while ( !*((_BYTE *)v6 + 25) );
  }
  if ( !*((_BYTE *)v2 + 25) )
  {
    v11 = (const wchar_t *)(v2 + 4);
    if ( (unsigned __int64)v2[7] > 7 )
      v11 = (const wchar_t *)v2[4];
    v12 = v2[6];
    v13 = *((_QWORD *)a2 + 1);
    v14 = v12;
    if ( v12 >= v13 )
      v14 = *((_QWORD *)a2 + 1);
    v15 = std::_WChar_traits<wchar_t>::compare(*(const wchar_t **)a2, v11, v14);
    if ( v15 )
    {
      if ( v15 < 0 )
        return v3;
    }
    else if ( v13 < v12 )
    {
      return v3;
    }
    if ( v2 != *(__int64 **)(a1 + 520) )
      return 1;
  }
  return v3;
}
