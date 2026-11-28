/*
 * XREFs of ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800CC5CC
 * Callers:
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800CB368 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180252F4C (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x180253F40 (-GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180280950 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAHPEAU_FILETIME@@@Z @ 0x18028E6F0 (-GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAHPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::GetTimer(__int64 a1, __int128 *a2)
{
  __int64 *v2; // rdi
  __int64 *v5; // rbx
  const wchar_t *v6; // rcx
  unsigned __int64 v7; // rsi
  size_t v8; // r8
  int v9; // eax
  const wchar_t *v10; // rdx
  size_t v11; // rbx
  size_t v12; // rsi
  size_t v13; // r8
  int v14; // eax
  __int128 S2; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(__int64 **)(a1 + 88);
  v5 = (__int64 *)v2[1];
  if ( !*((_BYTE *)v5 + 25) )
  {
    S2 = *a2;
    do
    {
      v6 = (const wchar_t *)(v5 + 4);
      if ( (unsigned __int64)v5[7] > 7 )
        v6 = *(const wchar_t **)v6;
      v7 = v5[6];
      v8 = *((_QWORD *)&S2 + 1);
      if ( *((_QWORD *)&S2 + 1) >= v7 )
        v8 = v5[6];
      v9 = std::_WChar_traits<wchar_t>::compare(v6, (const wchar_t *)S2, v8);
      if ( v9 )
      {
        if ( v9 < 0 )
          goto LABEL_21;
      }
      else if ( v7 < *((_QWORD *)&S2 + 1) )
      {
LABEL_21:
        v5 += 2;
        goto LABEL_10;
      }
      v2 = v5;
LABEL_10:
      v5 = (__int64 *)*v5;
    }
    while ( !*((_BYTE *)v5 + 25) );
  }
  if ( *((_BYTE *)v2 + 25) )
    goto LABEL_23;
  v10 = (const wchar_t *)(v2 + 4);
  if ( (unsigned __int64)v2[7] > 7 )
    v10 = (const wchar_t *)v2[4];
  v11 = v2[6];
  v12 = *((_QWORD *)a2 + 1);
  v13 = v11;
  if ( v11 >= v12 )
    v13 = *((_QWORD *)a2 + 1);
  v14 = std::_WChar_traits<wchar_t>::compare(*(const wchar_t **)a2, v10, v13);
  if ( !v14 )
  {
    if ( v12 >= v11 )
      goto LABEL_18;
LABEL_23:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x663,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0x8007007BLL,
      S2);
  }
  if ( v14 < 0 )
    goto LABEL_23;
LABEL_18:
  if ( v2 == *(__int64 **)(a1 + 88) )
    goto LABEL_23;
  return v2[8];
}
