/*
 * XREFs of ?GetCategory@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AVTriggerCategory@23@XZ @ 0x180107150
 * Callers:
 *     <none>
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetCategory(__int64 a1, _BYTE *a2)
{
  __int64 v3; // rcx
  __int64 *v5; // rcx
  __int64 *v6; // r14
  __int64 **v7; // rcx
  unsigned __int64 v8; // rdi
  __int64 v9; // r8
  char v10; // al
  __int64 v11; // rax
  __int64 v13; // r8
  __int64 v14; // r15
  __int64 v15; // r8

  v3 = *(_QWORD *)(a1 + 576);
  if ( v3 )
    v5 = (__int64 *)(v3 + 16);
  else
    v5 = &qword_180472A18;
  v6 = v5;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v5) )
    v6 = *v7;
  v8 = (unsigned __int64)v7[2];
  v9 = 18LL;
  if ( v8 <= 0x12 )
    v9 = (__int64)v7[2];
  if ( (unsigned int)_o__wcsnicmp(v6, L"MicrosoftTelemetry", v9)
    || (_DWORD)v8 != _mm_srli_si128(*(__m128i *)&off_180385868, 8).m128i_u32[0] )
  {
    v13 = 20LL;
    if ( v8 <= 0x14 )
      v13 = v8;
    if ( (unsigned int)_o__wcsnicmp(v6, L"WindowsCoreTelemetry", v13)
      || (_DWORD)v8 != _mm_srli_si128(*(__m128i *)&off_180385878, 8).m128i_u32[0] )
    {
      v14 = 4LL;
      v15 = 4LL;
      if ( v8 <= 4 )
        v15 = v8;
      if ( (unsigned int)_o__wcsnicmp(v6, L"MSPG", v15)
        || (_DWORD)v8 != _mm_srli_si128(*(__m128i *)&off_180385888, 8).m128i_u32[0] )
      {
        if ( v8 <= 4 )
          v14 = v8;
        if ( (unsigned int)_o__wcsnicmp(v6, L"ARIA", v14)
          || (_DWORD)v8 != _mm_srli_si128(*(__m128i *)&off_180385898, 8).m128i_u32[0] )
        {
LABEL_26:
          *a2 = 0;
          return a2;
        }
      }
    }
  }
  v10 = *(_BYTE *)(a1 + 1080);
  if ( v10 )
  {
    *a2 = v10;
    return a2;
  }
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
  if ( (v11 & 0x800000000000LL) != 0 )
  {
    *a2 = 3;
    return a2;
  }
  if ( (v11 & 0x400000000000LL) == 0 )
  {
    if ( (v11 & 0x200000000000LL) != 0 )
    {
      *a2 = 1;
      return a2;
    }
    goto LABEL_26;
  }
  *a2 = 2;
  return a2;
}
