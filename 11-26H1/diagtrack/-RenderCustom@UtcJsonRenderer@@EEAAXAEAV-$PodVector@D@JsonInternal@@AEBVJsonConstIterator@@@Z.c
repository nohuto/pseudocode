/*
 * XREFs of ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180047670
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$0A@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXD_K@Z @ 0x180047470 (--$_Construct@$0A@D@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXD_K@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z @ 0x180047520 (--$_Traits_find_ch@U-$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x180047570 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Take_contents@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXAEAV12@@Z @ 0x180047608 (-_Take_contents@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180048E08 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18004BBDC (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x18004BDAC (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18019E668 (-EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _dclass @ 0x1801FF832 (_dclass.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     sprintf_s @ 0x1801FFD28 (sprintf_s.c)
 *     _scprintf @ 0x1801FFE5C (_scprintf.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall UtcJsonRenderer::RenderCustom(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  char result; // al
  double v6; // xmm6_8
  int v7; // ecx
  size_t v8; // rbx
  char *v9; // rcx
  char **v10; // rcx
  __int64 v11; // rax
  char **v12; // rbx
  unsigned int v13; // ebx
  char **v14; // rsi
  char **v15; // rcx
  __int128 *v16; // rdx
  _QWORD *v17; // rdx
  __int128 v18; // [rsp+38h] [rbp-39h] BYREF
  __int128 v19; // [rsp+48h] [rbp-29h]
  char *Buffer[2]; // [rsp+58h] [rbp-19h] BYREF
  size_t Size; // [rsp+68h] [rbp-9h]
  unsigned __int64 v22; // [rsp+70h] [rbp-1h]
  _QWORD v23[2]; // [rsp+78h] [rbp+7h] BYREF
  unsigned int v24; // [rsp+88h] [rbp+17h]
  unsigned __int64 v25; // [rsp+90h] [rbp+1Fh]

  v4 = **(_QWORD **)a3 + 4LL * *(unsigned int *)(a3 + 8);
  result = *(_BYTE *)(v4 + 7);
  if ( result == 1 )
  {
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v18,
      v4 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v4 + 4) & 0xFFFFFF) + 15) >> 2),
      *(unsigned int *)(v4 + 8));
    std::string::string(v23);
    Microsoft::Diagnostics::Utils::String::EncodeBinaryToBase64A(&v18, v23);
    JsonInternal::PodVector<char>::append(a2, "\"", 1LL);
    v17 = v23;
    if ( v25 > 0xF )
      v17 = (_QWORD *)v23[0];
    JsonInternal::PodVector<char>::append(a2, v17, v24);
    JsonInternal::PodVector<char>::append(a2, "\"", 1LL);
    v15 = (char **)v23;
    return std::string::_Tidy_deallocate(v15);
  }
  if ( result != 2 )
    return result;
  v6 = *(double *)(v4 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v4 + 4) & 0xFFFFFF) + 15) >> 2));
  v7 = dclass(v6);
  if ( v7 == 2 )
  {
    v18 = 0LL;
    v19 = 0LL;
    std::string::_Construct<1,char const *>(&v18, "nan", 3LL);
    v16 = &v18;
    if ( *((_QWORD *)&v19 + 1) > 0xFuLL )
      v16 = (__int128 *)v18;
  }
  else
  {
    if ( v7 != 1 )
    {
      v8 = scprintf("%f", v6);
      *(_OWORD *)Buffer = 0LL;
      Size = 0LL;
      v22 = 0LL;
      std::string::_Construct<0,char>(Buffer, 0, v8);
      v9 = (char *)Buffer;
      if ( v22 > 0xF )
        v9 = Buffer[0];
      sprintf_s(v9, v8 + 1, "%f", v6);
      v10 = Buffer;
      if ( v22 > 0xF )
        v10 = (char **)Buffer[0];
      v11 = std::_Traits_find_ch<std::char_traits<char>>((__int64)v10, Size, 0LL, 46);
      if ( v11 != -1 )
      {
        v12 = (char **)std::string::substr(Buffer, (__int64)v23, 0LL, v11 + 3);
        if ( Buffer != v12 )
        {
          std::string::_Tidy_deallocate(Buffer);
          std::string::_Take_contents(Buffer, (__int64)v12);
        }
        std::string::_Tidy_deallocate(v23);
      }
      v13 = Size;
      v14 = Buffer;
      if ( v22 > 0xF )
        v14 = (char **)Buffer[0];
      if ( (unsigned int)Size > *(_DWORD *)(a2 + 12) - *(_DWORD *)(a2 + 8) )
        JsonInternal::PodVector<char>::GrowBy(a2, (unsigned int)Size);
      memcpy_0((void *)(*(_QWORD *)a2 + *(unsigned int *)(a2 + 8)), v14, v13);
      *(_DWORD *)(a2 + 8) += v13;
      v15 = Buffer;
      return std::string::_Tidy_deallocate(v15);
    }
    v18 = 0LL;
    v19 = 0LL;
    if ( v6 <= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart )
    {
      std::string::_Construct<1,char const *>(&v18, "-inf", 4LL);
      v16 = &v18;
      if ( *((_QWORD *)&v19 + 1) > 0xFuLL )
        v16 = (__int128 *)v18;
    }
    else
    {
      std::string::_Construct<1,char const *>(&v18, "inf", 3LL);
      v16 = &v18;
      if ( *((_QWORD *)&v19 + 1) > 0xFuLL )
        v16 = (__int128 *)v18;
    }
  }
  JsonInternal::PodVector<char>::append(a2, v16, (unsigned int)v19);
  v15 = (char **)&v18;
  return std::string::_Tidy_deallocate(v15);
}
