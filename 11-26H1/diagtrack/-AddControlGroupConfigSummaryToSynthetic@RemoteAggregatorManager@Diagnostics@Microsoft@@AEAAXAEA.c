/*
 * XREFs of ?AddControlGroupConfigSummaryToSynthetic@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@@Z @ 0x1800B63A8
 * Callers:
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180060EDC (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x1801040E8 (-RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AVForwarderM.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x180061B94 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x180063340 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::AddControlGroupConfigSummaryToSynthetic(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2)
{
  Microsoft::Diagnostics::AsimovSyntheticEvent *v2; // rsi
  __int64 v4; // rdx
  __int64 *v5; // rbx
  _QWORD *v6; // rdi
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *v11; // rcx
  void *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  unsigned __int64 v16; // r14
  __int64 v17; // rsi
  void **v18; // r12
  int v19; // r15d
  int *v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // r13
  size_t v23; // r8
  unsigned int v24; // r15d
  __int64 v25; // r15
  int *v26; // r13
  const wchar_t *v27; // rdx
  int *v28; // r14
  __int64 v29; // rcx
  int *v30; // r8
  __int64 **v31; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  unsigned int v34; // [rsp+3Ch] [rbp-CCh]
  size_t v36; // [rsp+48h] [rbp-C0h]
  int v37; // [rsp+50h] [rbp-B8h]
  _QWORD v38[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v39; // [rsp+68h] [rbp-A0h] BYREF
  _Mtx_t v40; // [rsp+78h] [rbp-90h]
  char v41; // [rsp+80h] [rbp-88h]
  __m128i v42[3]; // [rsp+88h] [rbp-80h] BYREF
  void *Src[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v44; // [rsp+D0h] [rbp-38h]
  int v45; // [rsp+E0h] [rbp-28h]
  __int64 v46; // [rsp+E8h] [rbp-20h]
  __m128i Size[2]; // [rsp+F8h] [rbp-10h] BYREF

  v2 = a2;
  Size[0].m128i_i64[0] = (__int64)L"ControlGroupSummary";
  Size[0].m128i_i64[1] = std::_WChar_traits<wchar_t>::length(L"ControlGroupSummary");
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v2, (__int64)v42, v4 + 1128, Size, 1);
  v40 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 2104);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 2104));
  v41 = 1;
  v5 = (__int64 *)**((_QWORD **)this + 281);
  while ( !*((_BYTE *)v5 + 25) )
  {
    v6 = v5 + 8;
    *(_OWORD *)Src = 0LL;
    v44 = 0LL;
    v7 = std::_WChar_traits<wchar_t>::length(&::Src);
    std::wstring::_Construct<1,wchar_t *>(Src, &::Src, v7);
    v45 = 0x200000;
    v46 = 0LL;
    if ( (unsigned __int64)v5[11] > 0xF )
      v6 = (_QWORD *)*v6;
    v38[0] = v6;
    v38[1] = v5[10];
    v8 = (_QWORD *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(Size, v38);
    v11 = v8;
    if ( v8[3] > 7uLL )
      v11 = (_QWORD *)*v8;
    *(_QWORD *)&v39 = v11;
    *((_QWORD *)&v39 + 1) = v8[2];
    Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v39, v9, v10);
    std::wstring::_Tidy_deallocate(Size);
    v12 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (void *)L":");
    Microsoft::Diagnostics::WideStringStream::operator<<(v12);
    v13 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (void *)L",");
    Microsoft::Diagnostics::WideStringStream::operator<<(v13, v5[13]);
    v14 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (void *)L",");
    Microsoft::Diagnostics::WideStringStream::operator<<(v14, v5[15]);
    v15 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (void *)L",");
    Microsoft::Diagnostics::WideStringStream::operator<<(v15, v5[17]);
    v16 = std::_WChar_traits<wchar_t>::length(&::Src);
    v17 = (__int64)v2 + 16;
    v18 = Src;
    if ( *((_QWORD *)&v44 + 1) > 7uLL )
      v18 = (void **)Src[0];
    v19 = v44;
    v37 = v44;
    if ( v42[0].m128i_i64[0] != v17 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v17);
    v20 = *(int **)v17;
    if ( *(_BYTE *)(*(_QWORD *)v17 + 4LL * v42[0].m128i_u32[2] + 7) < 0xFEu )
      __int2c();
    v21 = (unsigned int)(2 * v19);
    if ( v16 > 0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    if ( (unsigned int)v21 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v22 = *(unsigned int *)(v17 + 8);
    v23 = 2LL * (unsigned int)v16;
    v36 = v23;
    v34 = v22 + ((v23 + 15) >> 2);
    Size[0].m128i_i64[0] = (unsigned int)v21;
    v24 = v34 + ((unsigned __int64)(v21 + 3) >> 2);
    if ( v24 <= (unsigned int)v22 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v17 + 12) < v24 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v17, v24);
      v23 = v36;
    }
    *(_DWORD *)(v17 + 8) = v24;
    v25 = v22;
    v26 = *(int **)v17;
    v26[v25] = 0;
    v26[v25 + 1] ^= (v26[v25 + 1] ^ v16) & 0xFFFFFF;
    HIBYTE(v26[v25 + 1]) = -11;
    v27 = &::Src;
    v28 = *(int **)v17;
    if ( v20 != *(int **)v17 && v20 < (int *)&::Src && &::Src < (const wchar_t *)&v20[v25] )
      v27 = (const wchar_t *)((char *)&::Src + (char *)v28 - (char *)v20);
    memcpy_0(&v26[v25 + 3], v27, v23);
    v26[v25 + 2] = 2 * v37;
    if ( v18 )
    {
      if ( v20 != v28 && v20 < (int *)v18 && v18 < (void **)&v20[v25] )
        v18 = (void **)((char *)v18 + (char *)v28 - (char *)v20);
      memcpy_0((void *)(*(_QWORD *)v17 + 4LL * v34), v18, Size[0].m128i_u64[0]);
    }
    v29 = *(unsigned int *)(*(_QWORD *)v17 + 4LL * v42[0].m128i_u32[2] + 8);
    *(_DWORD *)(*(_QWORD *)v17 + 4LL * v42[0].m128i_u32[2] + 8) = v25;
    v30 = *(int **)v17;
    v30[v25] = *(_DWORD *)(*(_QWORD *)v17 + 4 * v29);
    v30[v29] = v25;
    std::wstring::_Tidy_deallocate(Src);
    v31 = (__int64 **)v5[2];
    if ( *((_BYTE *)v31 + 25) )
    {
      for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v5 = i;
      v5 = i;
    }
    else
    {
      v5 = (__int64 *)v5[2];
      for ( j = *v31; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v5 = j;
    }
    v2 = a2;
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(v2, v42);
  _Mtx_unlock(v40);
}
