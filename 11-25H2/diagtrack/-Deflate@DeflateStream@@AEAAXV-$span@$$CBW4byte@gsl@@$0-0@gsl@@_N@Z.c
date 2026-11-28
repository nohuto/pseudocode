/*
 * XREFs of ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x1800BB658
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180018B28 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x1800BAE84 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x180118528 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x180188AA8 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 * Callees:
 *     deflate @ 0x1800BB9B4 (deflate.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18010036C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     deflateEnd @ 0x180118704 (deflateEnd.c)
 *     ?DeflateInit@DeflateStream@@AEAAXXZ @ 0x180132CF0 (-DeflateInit@DeflateStream@@AEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C010 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

Deflate *__fastcall DeflateStream::Deflate(Deflate *this, _QWORD *a2, unsigned __int8 a3)
{
  wil::details::in1diag3 **v3; // rax
  int v5; // r15d
  __int64 v6; // rax
  int v7; // r12d
  int v8; // ecx
  int v9; // r13d
  __int64 *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r12
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // r14
  size_t v16; // rdi
  size_t v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdi
  __int64 v20; // rdx
  unsigned __int64 v21; // rdi
  __int64 v22; // r14
  unsigned __int64 v23; // rcx
  size_t v24; // rdi
  unsigned int UserDataCount; // [rsp+28h] [rbp-E0h]
  int v27; // [rsp+38h] [rbp-D0h] BYREF
  int v28; // [rsp+3Ch] [rbp-CCh] BYREF
  int v29; // [rsp+40h] [rbp-C8h] BYREF
  int v30; // [rsp+44h] [rbp-C4h] BYREF
  int v31; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD v32[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  Deflate *v33; // [rsp+58h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A8h] BYREF
  void *UserData; // [rsp+78h] [rbp-90h] BYREF
  int v36; // [rsp+80h] [rbp-88h]
  int v37; // [rsp+84h] [rbp-84h]
  void *v38; // [rsp+88h] [rbp-80h]
  int v39; // [rsp+90h] [rbp-78h]
  int v40; // [rsp+94h] [rbp-74h]
  Deflate **v41; // [rsp+98h] [rbp-70h]
  __int64 v42; // [rsp+A0h] [rbp-68h]
  int *v43; // [rsp+A8h] [rbp-60h]
  __int64 v44; // [rsp+B0h] [rbp-58h]
  int *v45; // [rsp+B8h] [rbp-50h]
  __int64 v46; // [rsp+C0h] [rbp-48h]
  _DWORD *v47; // [rsp+C8h] [rbp-40h]
  __int64 v48; // [rsp+D0h] [rbp-38h]
  int *v49; // [rsp+D8h] [rbp-30h]
  __int64 v50; // [rsp+E0h] [rbp-28h]
  int *v51; // [rsp+E8h] [rbp-20h]
  __int64 v52; // [rsp+F0h] [rbp-18h]
  int *v53; // [rsp+F8h] [rbp-10h]
  __int64 v54; // [rsp+100h] [rbp-8h]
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
    v28 = (int)v3;
    if ( !(_DWORD)v3 )
    {
      if ( *((_DWORD *)this + 6) )
      {
        v9 = v8;
        if ( !(_BYTE)v5 )
          break;
      }
    }
    v10 = (__int64 *)((char *)this + 88);
    v11 = *((_QWORD *)this + 11);
    v12 = *((_QWORD *)this + 12);
    v13 = *((_QWORD *)this + 13) - v11;
    v14 = v13;
    v15 = v12 - v11;
    if ( v12 - v11 + 4096 >= v13 )
      v14 = v15 + 4096;
    if ( v14 < v15 )
    {
      v17 = v11 + v14;
LABEL_14:
      *((_QWORD *)this + 12) = v17;
      goto LABEL_15;
    }
    if ( v14 > v15 )
    {
      if ( v14 > v13 )
      {
        std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>((char *)this + 88, v14);
        goto LABEL_15;
      }
      v16 = v14 - v15;
      memset_0(*((void **)this + 12), 0, v16);
      v17 = v12 + v16;
      goto LABEL_14;
    }
LABEL_15:
    v9 = v5;
    v18 = v15 + *v10;
    v19 = *((_QWORD *)this + 12) - *((_QWORD *)this + 11) - v15;
    *((_DWORD *)this + 6) = v19;
    *((_QWORD *)this + 2) = v18;
    LODWORD(v3) = deflate(this, (unsigned int)(4 * v5));
    v7 = (int)v3;
    if ( (unsigned int)dword_1804643B0 > 5
      && (qword_1804643C0 & 0x20) != 0
      && (qword_1804643C8 & 0x20) == qword_1804643C8 )
    {
      v30 = *((_DWORD *)this + 6);
      v31 = *((_DWORD *)this + 2);
      v53 = &v29;
      v51 = &v30;
      v49 = &v31;
      v47 = v32;
      v45 = &v28;
      v43 = &v27;
      v41 = &v33;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_1804643B8;
      v44 = 1LL;
      v29 = (int)v3;
      v32[0] = v19;
      LOBYTE(v27) = v5;
      v33 = this;
      v54 = 4LL;
      v52 = 4LL;
      v50 = 4LL;
      v48 = 4LL;
      v46 = 4LL;
      v42 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 32LL;
      v36 = *(unsigned __int16 *)off_1804643B8;
      v38 = &unk_1803F751B;
      v40 = 1;
      v37 = 2;
      v39 = 106;
      v32[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v3) = EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    v20 = *v10;
    v21 = v15 + (unsigned int)(v19 - *((_DWORD *)this + 6));
    v22 = *((_QWORD *)this + 12);
    v23 = v22 - *((_QWORD *)this + 11);
    if ( v21 < v23 )
    {
      v3 = (wil::details::in1diag3 **)(v20 + v21);
      goto LABEL_20;
    }
    if ( v21 <= v23 )
      goto LABEL_21;
    if ( v21 <= *((_QWORD *)this + 13) - v20 )
    {
      v24 = v21 - v23;
      memset_0(*((void **)this + 12), 0, v24);
      v3 = (wil::details::in1diag3 **)(v24 + v22);
LABEL_20:
      *((_QWORD *)this + 12) = v3;
      goto LABEL_21;
    }
    LODWORD(v3) = std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>((char *)this + 88, v21);
LABEL_21:
    v8 = v5;
  }
  while ( !v7 || v7 == -5 );
  if ( v7 != v9 )
  {
    if ( !(_BYTE)v5 )
    {
      deflateEnd(this);
      DeflateStream::DeflateInit(this);
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\DeflateStream.h",
      (const char *)0x25D,
      UserDataCount);
  }
  return (Deflate *)(int)v3;
}
