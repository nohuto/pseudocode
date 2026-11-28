/*
 * XREFs of ?Query@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18011F940
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800BCA04 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::Query(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  char v5; // al
  char v7; // [rsp+30h] [rbp-9h] BYREF
  __int64 v8; // [rsp+38h] [rbp-1h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp+Fh] BYREF
  void *UserData; // [rsp+58h] [rbp+1Fh] BYREF
  int v11; // [rsp+60h] [rbp+27h]
  int v12; // [rsp+64h] [rbp+2Bh]
  void *v13; // [rsp+68h] [rbp+2Fh]
  int v14; // [rsp+70h] [rbp+37h]
  int v15; // [rsp+74h] [rbp+3Bh]
  char *v16; // [rsp+78h] [rbp+3Fh]
  int v17; // [rsp+80h] [rbp+47h]
  int v18; // [rsp+84h] [rbp+4Bh]

  v2 = *a1;
  v8 = a2;
  (*(void (__fastcall **)(__int64 *))(v2 + 16))(a1);
  if ( (unsigned int)dword_1804643B0 > 5
    && (qword_1804643C0 & 0x402) != 0
    && (qword_1804643C8 & 0x402) == qword_1804643C8 )
  {
    v5 = *((_BYTE *)a1 + 16);
    v18 = 0;
    v7 = v5;
    v17 = 1;
    v16 = &v7;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1804643B8;
    EventDescriptor.Keyword = 1026LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v11 = *(unsigned __int16 *)off_1804643B8;
    v13 = &unk_180400022;
    v15 = 1;
    v12 = 2;
    v14 = 67;
    LODWORD(v8) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  std::_Integral_to_string<wchar_t,int>(a2, *((unsigned __int8 *)a1 + 16));
  return a2;
}
