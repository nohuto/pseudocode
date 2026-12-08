/*
 * XREFs of ?GetCurrentEndpointsUnderLock@AtmosCheck@@AEAAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callers:
 *     ?CheckInstalledAppServicesAvailable@AtmosCheck@@AEAA_NXZ
 *     ?PerformLicenseCheckForAllEndpoints@AtmosCheck@@AEAAJPEA_N@Z
 *     ?RefreshLicenseStatus@AtmosCheck@@QEAAJPEBG@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall AtmosCheck::GetCurrentEndpointsUnderLock(__int64 a1, _QWORD *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  _QWORD *v5; // rbx
  __m128i si128; // xmm6
  _WORD *v8; // rdx
  __m128i *v9; // rdx
  _RTL_CRITICAL_SECTION *v10; // [rsp+20h] [rbp-58h]
  __m128i v11; // [rsp+28h] [rbp-50h] BYREF
  __m128i v12; // [rsp+38h] [rbp-40h]

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  v10 = v4;
  v5 = *(_QWORD **)(a1 + 704);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  while ( 1 )
  {
    v5 = (_QWORD *)*v5;
    if ( v5 == *(_QWORD **)(a1 + 704) )
    {
      break;
    }
    v8 = v5 + 2;
    if ( v5[5] > 7uLL )
    {
      v8 = *(_WORD **)v8;
    }
    std::wstring::wstring((char **)&v11, v8);
    v9 = (__m128i *)a2[1];
    if ( v9 == (__m128i *)a2[2] )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(a2, v9, (__int128 *)v11.m128i_i8);
    }
    else
    {
      *v9 = 0LL;
      v9[1].m128i_i64[0] = 0LL;
      v9[1].m128i_i64[1] = 0LL;
      *v9 = v11;
      v9[1] = v12;
      v12 = si128;
      v11.m128i_i16[0] = 0;
      a2[1] += 32LL;
    }
    if ( v12.m128i_i64[1] > 7uLL )
    {
      std::_Deallocate<16>((void *)v11.m128i_i64[0], (struct std::nothrow_t *)(2 * v12.m128i_i64[1] + 2));
    }
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return 0LL;
}
