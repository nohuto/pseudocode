/*
 * XREFs of ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180080AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180034A08 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180034BA0 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x1800808FC (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180080980 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ??$_Construct@$0A@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXD_K@Z @ 0x180081060 (--$_Construct@$0A@D@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXD_K@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4F8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3760 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180177140 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180177150 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _dclass @ 0x18019B3A2 (_dclass.c)
 *     sprintf_s @ 0x18019B830 (sprintf_s.c)
 *     _scprintf @ 0x18019B940 (_scprintf.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     memchr_0 @ 0x1801C5EF1 (memchr_0.c)
 *     ?EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801D48AC (-EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall UtcJsonRenderer::RenderCustom(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  char v5; // al
  double v6; // xmm6_8
  int v7; // ecx
  __int64 v8; // rdi
  char *v9; // rbx
  char **v10; // rbx
  _BYTE *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  size_t v14; // rbx
  char **v15; // rdi
  size_t v16; // r8
  char *v17; // rdx
  char **v18; // rcx
  const void *v19; // rax
  const void *v20; // rax
  void *v21; // rax
  const void *v22; // rax
  unsigned int v23[4]; // [rsp+28h] [rbp-49h] BYREF
  __int128 v24; // [rsp+38h] [rbp-39h] BYREF
  __int128 v25; // [rsp+48h] [rbp-29h]
  char *Buffer[2]; // [rsp+58h] [rbp-19h] BYREF
  size_t MaxCount[2]; // [rsp+68h] [rbp-9h]
  __int128 v28; // [rsp+78h] [rbp+7h] BYREF
  __m128i si128; // [rsp+88h] [rbp+17h]

  v4 = **(_QWORD **)a3 + 4LL * *(unsigned int *)(a3 + 8);
  v5 = *(_BYTE *)(v4 + 7);
  if ( v5 == 1 )
  {
    v23[0] = 0;
    v21 = JsonValue::Data((JsonValue *)v4, v23);
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v24,
      v21);
    v28 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v28) = 0;
    Microsoft::Diagnostics::Utils::String::EncodeBinaryToBase64A(&v24, &v28);
    JsonInternal::PodVector<char>::append(a2, "\"", 1u);
    v22 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)&v28);
    JsonInternal::PodVector<char>::append(a2, v22, si128.m128i_u32[0]);
    JsonInternal::PodVector<char>::append(a2, "\"", 1u);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v28);
    return;
  }
  if ( v5 != 2 )
    return;
  v6 = *(double *)(v4 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v4 + 4) & 0xFFFFFF) + 15) >> 2));
  v7 = dclass(v6);
  if ( v7 == 2 )
  {
    v24 = 0LL;
    v25 = 0LL;
    std::string::_Construct<1,char const *>(&v24, "nan", 3uLL);
    v20 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)&v24);
    JsonInternal::PodVector<char>::append(a2, v20, v25);
  }
  else
  {
    if ( v7 != 1 )
    {
      v8 = scprintf("%f", v6);
      *(_OWORD *)Buffer = 0LL;
      MaxCount[0] = 0LL;
      MaxCount[1] = 0LL;
      std::string::_Construct<0,char>(Buffer, 0LL, v8);
      v9 = (char *)Buffer;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(Buffer) )
        v9 = Buffer[0];
      sprintf_s(v9, v8 + 1, "%f", v6);
      v10 = Buffer;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(Buffer) )
        v10 = (char **)Buffer[0];
      if ( MaxCount[0] && (v11 = memchr_0(v10, 46, MaxCount[0])) != 0LL )
        v12 = v11 - (_BYTE *)v10;
      else
        v12 = -1LL;
      if ( v12 != -1 )
      {
        v13 = std::string::substr(Buffer, (__int64)&v28, 0LL, v12 + 3);
        if ( Buffer != (char **)v13 )
        {
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(Buffer) )
            std::string::_Deallocate_for_capacity(Buffer, Buffer[0], MaxCount[1]);
          MaxCount[0] = 0LL;
          MaxCount[1] = 15LL;
          LOBYTE(Buffer[0]) = 0;
          *(_OWORD *)Buffer = *(_OWORD *)v13;
          *(_OWORD *)MaxCount = *(_OWORD *)(v13 + 16);
          *(_QWORD *)(v13 + 16) = 0LL;
          *(_QWORD *)(v13 + 24) = 15LL;
          *(_BYTE *)v13 = 0;
        }
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(&v28) )
          std::string::_Deallocate_for_capacity(&v28, v28, si128.m128i_i64[1]);
      }
      v14 = LODWORD(MaxCount[0]);
      v15 = Buffer;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(Buffer) )
        v15 = (char **)Buffer[0];
      if ( (unsigned int)v14 > *(_DWORD *)(a2 + 12) - *(_DWORD *)(a2 + 8) )
        JsonInternal::PodVector<char>::GrowBy(a2, v14);
      memcpy_0((void *)(*(_QWORD *)a2 + *(unsigned int *)(a2 + 8)), v15, v14);
      *(_DWORD *)(a2 + 8) += v14;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(Buffer) )
      {
        v16 = MaxCount[1];
        v17 = Buffer[0];
        v18 = Buffer;
LABEL_25:
        std::string::_Deallocate_for_capacity(v18, v17, v16);
        return;
      }
      return;
    }
    v24 = 0LL;
    v25 = 0LL;
    if ( v6 <= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart )
      std::string::_Construct<1,char const *>(&v24, "-inf", 4uLL);
    else
      std::string::_Construct<1,char const *>(&v24, "inf", 3uLL);
    v19 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)&v24);
    JsonInternal::PodVector<char>::append(a2, v19, v25);
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(&v24) )
  {
    v16 = *((_QWORD *)&v25 + 1);
    v17 = (char *)v24;
    v18 = (char **)&v24;
    goto LABEL_25;
  }
}
