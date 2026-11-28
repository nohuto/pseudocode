/*
 * XREFs of ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800932DC
 * Callers:
 *     ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800935B0 (-IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@_NAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18009448C (-CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1801234BC (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 *     _Microsoft::Diagnostics::LifetimeManager::CaptureState_::_57_::_lambda_2_::operator() @ 0x180242638 (_Microsoft--Diagnostics--LifetimeManager--CaptureState_--_57_--_lambda_2_--operator().c)
 *     _Microsoft::Diagnostics::SettingsManager::DoCaptureState_::_8_::_lambda_1_::operator() @ 0x180256D34 (_Microsoft--Diagnostics--SettingsManager--DoCaptureState_--_8_--_lambda_1_--operator().c)
 *     ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1802B3DB0 (-GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18034DF60 (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18015AD60 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015B6D0 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x18016A2F4 (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180198CA0 (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void **__fastcall Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
        void **a1,
        int a2,
        __m128i *a3)
{
  __m128i v6; // xmm1
  char *v7; // rax
  _WORD *v8; // rcx
  unsigned __int64 v9; // r8
  char *v10; // rcx
  _WORD *v11; // rax
  _WORD *v13; // rax
  _BYTE *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  void *v17; // rax
  __int64 v18; // rax
  __m128i v19; // xmm1
  _WORD *v20; // rax
  _WORD *v21; // rcx
  void **v22; // [rsp+28h] [rbp-61h] BYREF
  __m128i v23; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v24[48]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE Src[48]; // [rsp+80h] [rbp-9h] BYREF

  v22 = a1;
  std::wstring::wstring(a1);
  switch ( a2 )
  {
    case 0:
      goto LABEL_24;
    case 1:
    case 2:
      goto LABEL_4;
    case 3:
      goto LABEL_24;
    case 4:
      if ( a3->m128i_i64[0] != 4 )
        return a1;
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v13 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"0x");
      v23.m128i_i8[0] = 1;
      *(__int32 *)((char *)v23.m128i_i32 + 2) = 0x10000;
      v23.m128i_i16[3] = 32;
      v13[16] = 1;
      Microsoft::Diagnostics::WideStringStream::operator<<(v13);
      if ( a1 != (void **)Src )
      {
        std::wstring::_Tidy_deallocate(a1);
        std::wstring::_Take_contents(a1, Src);
      }
      v14 = Src;
LABEL_20:
      std::wstring::_Tidy_deallocate(v14);
      return a1;
    case 6:
LABEL_4:
      v6 = *a3;
      v23.m128i_i64[0] = _mm_srli_si128(*a3, 8).m128i_u64[0];
      v23.m128i_i64[1] = (unsigned __int64)v6.m128i_i64[0] >> 1;
      std::wstring::assign<std::wstring_view,0>(a1);
      v7 = (char *)a1[2];
      if ( v7 )
      {
        v8 = a1;
        v9 = (unsigned __int64)a1[3];
        if ( v9 > 7 )
          v8 = *a1;
        if ( !v8[(_QWORD)v7 - 1] )
        {
          v10 = v7 - 1;
          a1[2] = v7 - 1;
          v11 = a1;
          if ( v9 > 7 )
            v11 = *a1;
          v11[(_QWORD)v10] = 0;
        }
      }
      if ( a2 == 2 )
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)a1, 1, 0LL);
      return a1;
  }
  if ( a2 != 7 )
  {
    if ( a2 == 11 )
    {
      if ( a3->m128i_i64[0] != 8 )
        return a1;
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v24);
      v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, L"0x");
      v23.m128i_i8[0] = 1;
      *(__int32 *)((char *)v23.m128i_i32 + 2) = 0x10000;
      v23.m128i_i16[3] = 32;
      v23.m128i_i64[1] = 0LL;
      v17 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v16, &v23);
      Microsoft::Diagnostics::WideStringStream::operator<<(v17);
      v18 = Microsoft::Diagnostics::WideStringStream::str(v24, &v23);
      std::wstring::operator=(a1, v18);
      std::wstring::_Tidy_deallocate(&v23);
      v14 = v24;
      goto LABEL_20;
    }
LABEL_24:
    if ( !a3->m128i_i64[0] )
      return a1;
    v23 = *a3;
    v15 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(v24, &v23);
    std::wstring::operator=(a1, v15);
    v14 = v24;
    goto LABEL_20;
  }
  v19 = *a3;
  v23.m128i_i64[0] = _mm_srli_si128(*a3, 8).m128i_u64[0];
  if ( (unsigned __int64)v19.m128i_i64[0] >> 1 )
  {
    v23.m128i_i64[1] = ((unsigned __int64)v19.m128i_i64[0] >> 1) - 1;
    std::wstring::assign<std::wstring_view,0>(a1);
    v20 = *(_WORD **)std::wstring::end(a1, &v22);
    v21 = a1;
    if ( (unsigned __int64)a1[3] > 7 )
      v21 = *a1;
    while ( v21 != v20 )
    {
      if ( !*v21 )
        *v21 = 124;
      ++v21;
    }
  }
  return a1;
}
