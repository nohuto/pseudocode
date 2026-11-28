/*
 * XREFs of ??$find@$$BY03_W$$BY07_W@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY07$$CB_W@Z @ 0x1802B8B08
 * Callers:
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x1800894D4 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 * Callees:
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18004CBB0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 */

__int64 __fastcall JsonBuilder::find<wchar_t [4],wchar_t [8]>(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // eax
  const wchar_t *v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  if ( *(__int64 **)a3 != a1 )
    __int2c();
  v6 = JsonBuilder::Find<>(a1, *(_DWORD *)(a3 + 8), a4);
  if ( v6 )
  {
    v9 = 3LL;
    v8 = L"utc";
    v6 = JsonBuilder::Find<>(a1, v6, (__int64)&v8);
    if ( v6 )
    {
      v9 = 7LL;
      v8 = L"shellId";
      v6 = JsonBuilder::Find<>(a1, v6, (__int64)&v8);
    }
  }
  *(_QWORD *)a2 = a1;
  *(_DWORD *)(a2 + 8) = v6;
  return a2;
}
