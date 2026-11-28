/*
 * XREFs of ?Query@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800FAEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800FB41C (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::Query(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  char v6; // [rsp+30h] [rbp-9h] BYREF
  __int64 v7; // [rsp+38h] [rbp-1h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp+Fh] BYREF
  void *UserData; // [rsp+58h] [rbp+1Fh] BYREF
  int v10; // [rsp+60h] [rbp+27h]
  int v11; // [rsp+64h] [rbp+2Bh]
  void *v12; // [rsp+68h] [rbp+2Fh]
  int v13; // [rsp+70h] [rbp+37h]
  int v14; // [rsp+74h] [rbp+3Bh]
  char *v15; // [rsp+78h] [rbp+3Fh]
  __int64 v16; // [rsp+80h] [rbp+47h]

  v2 = *a1;
  v7 = a2;
  (*(void (__fastcall **)(__int64 *))(v2 + 16))(a1);
  if ( (unsigned int)dword_1804793B8 > 5
    && (qword_1804793C8 & 0x402) != 0
    && (qword_1804793D0 & 0x402) == qword_1804793D0 )
  {
    v6 = *((_BYTE *)a1 + 16);
    v16 = 1LL;
    v15 = &v6;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1804793C0;
    EventDescriptor.Keyword = 1026LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v10 = *(unsigned __int16 *)off_1804793C0;
    v12 = &unk_1804120BC;
    v14 = 1;
    v11 = 2;
    v13 = 67;
    LODWORD(v7) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  std::_Integral_to_string<wchar_t,int>(a2, *((unsigned __int8 *)a1 + 16));
  return a2;
}
