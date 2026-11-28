/*
 * XREFs of ?DeflateInit@DeflateStream@@AEAAXXZ @ 0x180109328
 * Callers:
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180107BF0 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x18010807C (--0DeflateStream@@QEAA@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18022FC78 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     deflateInit2_ @ 0x18030AB74 (deflateInit2_.c)
 */

void __fastcall DeflateStream::DeflateInit(DeflateStream *this)
{
  int v2; // ebx
  int v3; // r8d
  int v4; // r9d
  int v5; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DeflateStream *v7; // [rsp+50h] [rbp+8h] BYREF

  v2 = deflateInit2_(this, 0xFFFFFFFFLL);
  if ( (unsigned int)dword_1804793B8 > 5 && (qword_1804793C8 & 0x20) != 0 && (qword_1804793D0 & 0x20) == qword_1804793D0 )
  {
    v7 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (unsigned int)&dword_1804793B8,
      (unsigned int)&unk_180407E9C,
      v3,
      v4,
      (__int64)&v7);
  }
  if ( v2 == -4 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x67,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\DeflateStream.h",
      (const char *)0x8007000ELL,
      v5);
  if ( v2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x68,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\DeflateStream.h",
      (const char *)0x8007026ALL,
      v5);
}
