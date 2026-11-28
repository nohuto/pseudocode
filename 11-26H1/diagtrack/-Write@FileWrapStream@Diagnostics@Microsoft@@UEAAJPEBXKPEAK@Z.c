/*
 * XREFs of ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x180298A20
 * Callers:
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FB80C (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?subspan@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEBA?AV12@_K0@Z @ 0x180104D74 (-subspan@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEBA-AV12@_K0@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?_Tidy@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ @ 0x180117558 (-_Tidy@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180118684 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016F4BC (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x18016F7E4 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?StartsWithValidGZipHeader@InflateStream@@SA_NV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016F88C (-StartsWithValidGZipHeader@InflateStream@@SA_NV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ @ 0x1801FB848 (--1-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ.c)
 *     ??$?4U?$default_delete@VInflateStream@@@std@@$0A@@?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180296A1C (--$-4U-$default_delete@VInflateStream@@@std@@$0A@@-$unique_ptr@VInflateStream@@U-$default_delete.c)
 *     ??$make_unique@VInflateStream@@$$V$0A@@std@@YA?AV?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@0@XZ @ 0x180296C14 (--$make_unique@VInflateStream@@$$V$0A@@std@@YA-AV-$unique_ptr@VInflateStream@@U-$default_delete@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Write(
        Microsoft::Diagnostics::FileWrapStream *this,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int LastError; // ebx
  __int64 *v7; // r15
  const char *v9; // r9
  __int128 v10; // xmm6
  __int64 *v11; // rax
  __int64 *v12; // rax
  const char *v13; // r9
  __int64 v14; // rcx
  __int64 *v15; // rax
  const char *v16; // r9
  DWORD v17; // eax
  LPCVOID lpBuffer[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v19; // [rsp+48h] [rbp-19h]
  __int128 v20; // [rsp+58h] [rbp-9h] BYREF
  __int64 v21[6]; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  DWORD NumberOfBytesWritten; // [rsp+D8h] [rbp+77h] BYREF
  __int64 v24; // [rsp+E0h] [rbp+7Fh] BYREF

  LastError = 0;
  NumberOfBytesWritten = 0;
  if ( a4 )
    *a4 = 0;
  if ( a3 )
  {
    v7 = (__int64 *)((char *)this + 32);
  }
  else
  {
    if ( *((_WORD *)this + 12) != 2 )
      return 1LL;
    v7 = (__int64 *)((char *)this + 32);
    if ( *(_BYTE *)(*((_QWORD *)this + 4) + 88LL) )
      return 1LL;
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    lpBuffer,
    a2,
    a3);
  if ( *((_WORD *)this + 12) )
  {
    if ( *((_WORD *)this + 12) == 2 )
    {
      v12 = std::make_unique<InflateStream,,0>(&v24);
      std::unique_ptr<InflateStream>::operator=<std::default_delete<InflateStream>,0>(v7, v12);
      std::unique_ptr<InflateStream>::~unique_ptr<InflateStream>(&v24);
    }
    v10 = *(_OWORD *)lpBuffer;
  }
  else
  {
    v10 = *(_OWORD *)lpBuffer;
    v20 = *(_OWORD *)lpBuffer;
    if ( InflateStream::StartsWithValidGZipHeader(&v20) )
    {
      v10 = *(_OWORD *)gsl::span<enum gsl::byte const,-1>::subspan(
                         (unsigned __int64 *)lpBuffer,
                         &v20,
                         0xAuLL,
                         0xFFFFFFFFFFFFFFFFuLL);
      *(_OWORD *)lpBuffer = v10;
      *((_WORD *)this + 12) = 2;
      v11 = std::make_unique<InflateStream,,0>(&v24);
      std::unique_ptr<InflateStream>::operator=<std::default_delete<InflateStream>,0>(v7, v11);
      std::unique_ptr<InflateStream>::~unique_ptr<InflateStream>(&v24);
    }
    else
    {
      *((_WORD *)this + 12) = 1;
    }
  }
  if ( *((_WORD *)this + 12) == 1 )
  {
    if ( !WriteFile(*((HANDLE *)this + 2), lpBuffer[1], (DWORD)lpBuffer[0], &NumberOfBytesWritten, 0LL) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xD6,
               (int)"onecore\\base\\telemetry\\utc\\include\\FileWrapStream.h",
               v13);
    goto LABEL_29;
  }
  if ( *((_WORD *)this + 12) != 2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xEF,
      (int)"onecore\\base\\telemetry\\utc\\include\\FileWrapStream.h",
      v9);
  *(_OWORD *)lpBuffer = 0LL;
  v19 = 0LL;
  v14 = *v7;
  if ( (_QWORD)v10 )
  {
    v20 = v10;
    v15 = InflateStream::InflateData(v14, v21, (__int64 *)&v20);
LABEL_24:
    std::vector<enum gsl::byte>::operator=((__int64 *)lpBuffer, v15);
    std::vector<enum gsl::byte>::_Tidy(v21);
    goto LABEL_25;
  }
  if ( !*(_BYTE *)(v14 + 88) )
  {
    v15 = InflateStream::Finish(v14, v21);
    goto LABEL_24;
  }
LABEL_25:
  if ( lpBuffer[0] == lpBuffer[1]
    || WriteFile(
         *((HANDLE *)this + 2),
         lpBuffer[0],
         LODWORD(lpBuffer[1]) - LODWORD(lpBuffer[0]),
         &NumberOfBytesWritten,
         0LL) )
  {
    std::vector<enum gsl::byte>::_Tidy((__int64 *)lpBuffer);
LABEL_29:
    v17 = NumberOfBytesWritten;
    if ( a4 )
      *a4 = NumberOfBytesWritten;
    LOBYTE(LastError) = v17 == 0;
    return LastError;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0xEA,
                (int)"onecore\\base\\telemetry\\utc\\include\\FileWrapStream.h",
                v16);
  std::vector<enum gsl::byte>::_Tidy((__int64 *)lpBuffer);
  return LastError;
}
