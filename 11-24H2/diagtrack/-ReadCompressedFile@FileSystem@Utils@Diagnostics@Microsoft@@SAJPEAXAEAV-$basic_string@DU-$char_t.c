/*
 * XREFs of ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18020CDCC
 * Callers:
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x18009681C (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?subspan@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEBA?AV12@_K0@Z @ 0x1800161E8 (-subspan@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEBA-AV12@_K0@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Eos@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAX_K@Z @ 0x180027DD0 (-_Eos@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAX_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800808CC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BA464 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4F8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18010038C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18011E6A4 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x1801450B8 (--0InflateStream@@QEAA@XZ.c)
 *     ?StartsWithValidGZipHeader@InflateStream@@SA_NV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18014BA88 (-StartsWithValidGZipHeader@InflateStream@@SA_NV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV?$allocator@W4byte@gsl@@@1@@Z @ 0x180150220 (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV-$allocator@W4byte@gsl@@.c)
 *     inflateEnd @ 0x180151D98 (inflateEnd.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1801545E4 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180175FC8 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile(HANDLE hFile, _QWORD *a2)
{
  unsigned __int64 FileSize; // rbx
  __int64 v6; // rdx
  wil::details *v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  unsigned int LastErrorFailHr; // ebx
  char *v11; // rcx
  _BYTE *v12; // rdx
  char *v13; // rbx
  __int128 v14; // xmm0
  _QWORD *v15; // rax
  bool v16; // bl
  const char *v17; // r9
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-F8h] BYREF
  LPVOID lpBuffer; // [rsp+38h] [rbp-F0h] BYREF
  void *v20; // [rsp+40h] [rbp-E8h]
  __int64 v21; // [rsp+48h] [rbp-E0h]
  unsigned __int64 v22[4]; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v23[4]; // [rsp+70h] [rbp-B8h] BYREF
  _BYTE v24[96]; // [rsp+90h] [rbp-98h] BYREF
  _QWORD v25[4]; // [rsp+F0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  FileSize = GetFileSize(hFile, 0LL);
  InflateStream::InflateStream((InflateStream *)v24);
  if ( (_DWORD)FileSize == -1 )
  {
    inflateEnd((__int64)v24);
    return 2147942413LL;
  }
  else if ( (_DWORD)FileSize )
  {
    NumberOfBytesRead = 0;
    std::vector<enum gsl::byte>::vector<enum gsl::byte>((__int64)&lpBuffer, FileSize);
    if ( ReadFile(hFile, lpBuffer, FileSize, &NumberOfBytesRead, 0LL) )
    {
      v11 = (char *)v20;
      v12 = lpBuffer;
      if ( NumberOfBytesRead >= (unsigned __int64)((_BYTE *)v20 - (_BYTE *)lpBuffer) )
      {
        if ( NumberOfBytesRead > (unsigned __int64)((_BYTE *)v20 - (_BYTE *)lpBuffer) )
        {
          if ( NumberOfBytesRead <= (unsigned __int64)(v21 - (_QWORD)lpBuffer) )
          {
            v13 = (char *)lpBuffer + NumberOfBytesRead;
            memset_0(v20, 0, NumberOfBytesRead - ((_BYTE *)v20 - (_BYTE *)lpBuffer));
            v11 = v13;
            v20 = v13;
          }
          else
          {
            std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(
              (__int64)&lpBuffer,
              NumberOfBytesRead,
              NumberOfBytesRead);
            v11 = (char *)v20;
          }
          v12 = lpBuffer;
        }
      }
      else
      {
        v11 = (char *)lpBuffer + NumberOfBytesRead;
        v20 = v11;
      }
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        v22,
        (__int64)v12,
        v11 - v12);
      v14 = *(_OWORD *)v22;
      *(_OWORD *)v23 = *(_OWORD *)v22;
      if ( InflateStream::StartsWithValidGZipHeader(v23) )
        v14 = *(_OWORD *)gsl::span<enum gsl::byte const,-1>::subspan(v22, v23, 0xAuLL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( (_QWORD)v14 )
      {
        *(_OWORD *)v23 = v14;
        InflateStream::InflateData((__int64)v24, v22, v23);
        std::string::string((__int64)v25, v22[0], v22[1] - v22[0]);
        std::string::operator=(a2, (__int64)v25);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v25);
        std::vector<unsigned char>::_Tidy((__int64)v22);
      }
      v15 = InflateStream::Finish((__int64)v24, v23);
      v16 = *v15 != v15[1];
      std::vector<unsigned char>::_Tidy((__int64)v23);
      if ( v16 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x1E7,
          (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
          v17);
      std::vector<unsigned char>::_Tidy((__int64)&lpBuffer);
      inflateEnd((__int64)v24);
      return 0LL;
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v7, v6, v8, v9);
      std::vector<unsigned char>::_Tidy((__int64)&lpBuffer);
      inflateEnd((__int64)v24);
      return LastErrorFailHr;
    }
  }
  else
  {
    std::string::_Eos(a2, 0LL);
    inflateEnd((__int64)v24);
    return 0LL;
  }
}
