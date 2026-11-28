/*
 * XREFs of ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18016F0EC
 * Callers:
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x180017960 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 * Callees:
 *     ?_Take_contents@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXAEAV12@@Z @ 0x180047608 (-_Take_contents@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180048E08 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ?subspan@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEBA?AV12@_K0@Z @ 0x180104D74 (-subspan@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEBA-AV12@_K0@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801089B4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     ?_Tidy@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ @ 0x180117558 (-_Tidy@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x18016F424 (--0InflateStream@@QEAA@XZ.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016F4BC (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x18016F7E4 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?StartsWithValidGZipHeader@InflateStream@@SA_NV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016F88C (-StartsWithValidGZipHeader@InflateStream@@SA_NV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1801DC4DC (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     inflateEnd @ 0x180309C68 (inflateEnd.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile(HANDLE hFile, _QWORD *a2)
{
  size_t FileSize; // rsi
  wil::details *v6; // rcx
  unsigned int LastErrorFailHr; // ebx
  char *v8; // rbx
  _BYTE *v9; // rdx
  size_t v10; // rsi
  __int128 v11; // xmm0
  __int64 *v12; // rax
  const char *v13; // r9
  __int64 v14; // rbx
  __int64 v15; // rdi
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-108h] BYREF
  LPVOID lpBuffer[2]; // [rsp+38h] [rbp-100h] BYREF
  char *v18; // [rsp+48h] [rbp-F0h]
  __int128 v19; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-D8h]
  __int128 v21; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+80h] [rbp-B8h]
  _BYTE v23[96]; // [rsp+90h] [rbp-A8h] BYREF
  _OWORD v24[2]; // [rsp+F0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  FileSize = GetFileSize(hFile, 0LL);
  InflateStream::InflateStream((InflateStream *)v23);
  if ( (_DWORD)FileSize == -1 )
  {
    inflateEnd(v23);
    return 2147942413LL;
  }
  if ( !(_DWORD)FileSize )
  {
    a2[2] = 0LL;
    if ( a2[3] > 0xFuLL )
      a2 = (_QWORD *)*a2;
    *(_BYTE *)a2 = 0;
    inflateEnd(v23);
    return 0LL;
  }
  NumberOfBytesRead = 0;
  lpBuffer[0] = (LPVOID)std::_Allocate<16,std::_Default_allocate_traits>(FileSize);
  v18 = (char *)lpBuffer[0] + FileSize;
  memset_0(lpBuffer[0], 0, FileSize);
  lpBuffer[1] = (char *)lpBuffer[0] + FileSize;
  if ( !ReadFile(hFile, lpBuffer[0], FileSize, &NumberOfBytesRead, 0LL) )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v6);
    std::vector<enum gsl::byte>::_Tidy((__int64 *)lpBuffer);
    inflateEnd(v23);
    return LastErrorFailHr;
  }
  v8 = (char *)lpBuffer[1];
  v9 = lpBuffer[0];
  if ( (LPVOID)NumberOfBytesRead < (LPVOID)((char *)lpBuffer[1] - (char *)lpBuffer[0]) )
  {
    v8 = (char *)lpBuffer[0] + NumberOfBytesRead;
LABEL_15:
    lpBuffer[1] = v8;
    goto LABEL_16;
  }
  if ( (LPVOID)NumberOfBytesRead > (LPVOID)((char *)lpBuffer[1] - (char *)lpBuffer[0]) )
  {
    if ( NumberOfBytesRead <= (unsigned __int64)(v18 - (char *)lpBuffer[0]) )
    {
      v10 = NumberOfBytesRead - (unsigned __int64)((char *)lpBuffer[1] - (char *)lpBuffer[0]);
      memset_0(lpBuffer[1], 0, v10);
      v8 += v10;
      v9 = lpBuffer[0];
      goto LABEL_15;
    }
    std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(lpBuffer, NumberOfBytesRead);
    v8 = (char *)lpBuffer[1];
    v9 = lpBuffer[0];
  }
LABEL_16:
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v19,
    (__int64)v9,
    v8 - v9);
  v11 = v19;
  v21 = v19;
  if ( (unsigned __int8)InflateStream::StartsWithValidGZipHeader(&v21) )
    v11 = *(_OWORD *)gsl::span<enum gsl::byte const,-1>::subspan(
                       (unsigned __int64 *)&v19,
                       &v21,
                       0xAuLL,
                       0xFFFFFFFFFFFFFFFFuLL);
  if ( (_QWORD)v11 )
  {
    v21 = v11;
    InflateStream::InflateData(v23, &v19, &v21);
    memset(v24, 0, sizeof(v24));
    std::string::_Construct<1,char const *>(v24, (const void *)v19, *((_QWORD *)&v19 + 1) - v19);
    if ( a2 != (_QWORD *)v24 )
    {
      std::string::_Tidy_deallocate(a2);
      std::string::_Take_contents(a2, (__int64)v24);
    }
    std::string::_Tidy_deallocate(v24);
    if ( (_QWORD)v19 )
      std::_Deallocate<16>(v19, v20 - v19);
  }
  v12 = (__int64 *)InflateStream::Finish(v23, &v21);
  v14 = *v12;
  v15 = v12[1];
  if ( (_QWORD)v21 )
    std::_Deallocate<16>(v21, v22 - v21);
  if ( v14 != v15 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1E7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
      v13);
  if ( lpBuffer[0] )
  {
    std::_Deallocate<16>(lpBuffer[0], v18 - (char *)lpBuffer[0]);
    *(_OWORD *)lpBuffer = 0LL;
    v18 = 0LL;
  }
  inflateEnd(v23);
  return 0LL;
}
