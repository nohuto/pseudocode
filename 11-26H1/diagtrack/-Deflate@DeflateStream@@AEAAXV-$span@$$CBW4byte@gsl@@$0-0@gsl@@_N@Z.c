/*
 * XREFs of ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180107BF0
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180107424 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180119BB8 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x18011B5E8 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x1801621A4 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801089B4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     ?DeflateInit@DeflateStream@@AEAAXXZ @ 0x180109328 (-DeflateInit@DeflateStream@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     deflate @ 0x18030A028 (deflate.c)
 *     deflateEnd @ 0x18030AA70 (deflateEnd.c)
 */

Deflate *__fastcall DeflateStream::Deflate(Deflate *this, _QWORD *a2, unsigned __int8 a3)
{
  wil::details::in1diag3 **v3; // rax
  int v5; // r14d
  __int64 v6; // rax
  int v7; // r12d
  int v8; // ecx
  __int64 v9; // r12
  __int64 *v10; // rdi
  __int64 v11; // rdx
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rsi
  size_t v15; // rsi
  size_t v16; // rax
  int v17; // r13d
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rsi
  __int64 v21; // r15
  unsigned __int64 v22; // rcx
  unsigned int UserDataCount; // [rsp+28h] [rbp-E0h]
  int v25; // [rsp+38h] [rbp-D0h] BYREF
  int v26; // [rsp+3Ch] [rbp-CCh] BYREF
  int v27; // [rsp+40h] [rbp-C8h] BYREF
  int v28; // [rsp+44h] [rbp-C4h] BYREF
  int v29; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD v30[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  Deflate *v31; // [rsp+58h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A8h] BYREF
  void *UserData; // [rsp+78h] [rbp-90h] BYREF
  int v34; // [rsp+80h] [rbp-88h]
  int v35; // [rsp+84h] [rbp-84h]
  void *v36; // [rsp+88h] [rbp-80h]
  int v37; // [rsp+90h] [rbp-78h]
  int v38; // [rsp+94h] [rbp-74h]
  Deflate **v39; // [rsp+98h] [rbp-70h]
  __int64 v40; // [rsp+A0h] [rbp-68h]
  int *v41; // [rsp+A8h] [rbp-60h]
  __int64 v42; // [rsp+B0h] [rbp-58h]
  int *v43; // [rsp+B8h] [rbp-50h]
  __int64 v44; // [rsp+C0h] [rbp-48h]
  _DWORD *v45; // [rsp+C8h] [rbp-40h]
  __int64 v46; // [rsp+D0h] [rbp-38h]
  int *v47; // [rsp+D8h] [rbp-30h]
  __int64 v48; // [rsp+E0h] [rbp-28h]
  int *v49; // [rsp+E8h] [rbp-20h]
  __int64 v50; // [rsp+F0h] [rbp-18h]
  int *v51; // [rsp+F8h] [rbp-10h]
  __int64 v52; // [rsp+100h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h] BYREF

  v3 = &retaddr;
  v5 = a3;
  if ( !*a2 && !a3 )
    return (Deflate *)(int)v3;
  v6 = a2[1];
  v7 = 0;
  *((_DWORD *)this + 2) = *a2;
  v8 = a3;
  *(_QWORD *)this = v6;
  do
  {
    LODWORD(v3) = *((_DWORD *)this + 2);
    v26 = (int)v3;
    if ( !(_DWORD)v3 )
    {
      if ( *((_DWORD *)this + 6) )
      {
        v17 = v8;
        if ( !(_BYTE)v5 )
          break;
      }
    }
    v9 = *((_QWORD *)this + 12);
    v10 = (__int64 *)((char *)this + 88);
    v11 = *((_QWORD *)this + 11);
    v12 = v9 - v11;
    v13 = *((_QWORD *)this + 13) - v11;
    v14 = v13;
    if ( v9 - v11 + 4096 >= v13 )
      v14 = v12 + 4096;
    if ( v14 < v12 )
    {
      v16 = v14 + v11;
LABEL_10:
      *((_QWORD *)this + 12) = v16;
      goto LABEL_11;
    }
    if ( v14 > v12 )
    {
      if ( v14 > v13 )
      {
        std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>((char *)this + 88, v14);
        goto LABEL_11;
      }
      v15 = v14 - v12;
      memset_0(*((void **)this + 12), 0, v15);
      v16 = v15 + v9;
      goto LABEL_10;
    }
LABEL_11:
    v17 = v5;
    v18 = v12 + *v10;
    v19 = *((_QWORD *)this + 12) - *v10 - v12;
    *((_DWORD *)this + 6) = v19;
    *((_QWORD *)this + 2) = v18;
    LODWORD(v3) = deflate(this, (unsigned int)(4 * v5));
    v7 = (int)v3;
    if ( (unsigned int)dword_1804793B8 > 5
      && (qword_1804793C8 & 0x20) != 0
      && (qword_1804793D0 & 0x20) == qword_1804793D0 )
    {
      v28 = *((_DWORD *)this + 6);
      v29 = *((_DWORD *)this + 2);
      v51 = &v27;
      v49 = &v28;
      v47 = &v29;
      v45 = v30;
      v43 = &v26;
      v41 = &v25;
      v39 = &v31;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_1804793C0;
      v42 = 1LL;
      v27 = (int)v3;
      v30[0] = v19;
      LOBYTE(v25) = v5;
      v31 = this;
      v52 = 4LL;
      v50 = 4LL;
      v48 = 4LL;
      v46 = 4LL;
      v44 = 4LL;
      v40 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 32LL;
      v34 = *(unsigned __int16 *)off_1804793C0;
      v36 = &unk_180407EDC;
      v38 = 1;
      v35 = 2;
      v37 = 106;
      v30[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v3) = EventWriteTransfer(
                      qword_1804793D8,
                      &EventDescriptor,
                      0LL,
                      0LL,
                      9u,
                      (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    v20 = v12 + (unsigned int)(v19 - *((_DWORD *)this + 6));
    v21 = *v10;
    v22 = *((_QWORD *)this + 12) - *((_QWORD *)this + 11);
    if ( v20 < v22 )
    {
      v3 = (wil::details::in1diag3 **)(v21 + v20);
      goto LABEL_16;
    }
    if ( v20 <= v22 )
      goto LABEL_17;
    if ( v20 <= *((_QWORD *)this + 13) - v21 )
    {
      memset_0(*((void **)this + 12), 0, v20 - v22);
      v3 = (wil::details::in1diag3 **)(v20 + v21);
LABEL_16:
      *((_QWORD *)this + 12) = v3;
      goto LABEL_17;
    }
    LODWORD(v3) = std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>((char *)this + 88, v20);
LABEL_17:
    v8 = v5;
  }
  while ( !v7 || v7 == -5 );
  if ( v7 != v17 )
  {
    if ( !(_BYTE)v5 )
    {
      deflateEnd(this);
      DeflateStream::DeflateInit(this);
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\base\\telemetry\\utc\\include\\DeflateStream.h",
      (const char *)0x25D,
      UserDataCount);
  }
  return (Deflate *)(int)v3;
}
