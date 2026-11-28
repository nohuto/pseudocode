/*
 * XREFs of ?Query@IsACOnMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800BC8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800BCA04 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IsACOnMetadata::Query(_BYTE *a1, __int64 a2)
{
  char v5; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v6; // [rsp+34h] [rbp-4Ch]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  void *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v9; // [rsp+50h] [rbp-30h]
  int v10; // [rsp+54h] [rbp-2Ch]
  void *v11; // [rsp+58h] [rbp-28h]
  int v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+64h] [rbp-1Ch]
  char *v14; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+70h] [rbp-10h]
  int v16; // [rsp+74h] [rbp-Ch]

  (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 16LL))(a1);
  if ( (unsigned int)dword_1804643B0 > 5
    && (qword_1804643C0 & 0x402) != 0
    && (qword_1804643C8 & 0x402) == qword_1804643C8 )
  {
    v5 = a1[16];
    v14 = &v5;
    v15 = 1;
    v16 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 1026LL;
    UserData = off_1804643B8;
    v9 = *(unsigned __int16 *)off_1804643B8;
    v10 = 2;
    v11 = &unk_1803FFF0B;
    v12 = 32;
    v13 = 1;
    v6 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  std::_Integral_to_string<wchar_t,int>(a2, (unsigned __int8)a1[16]);
  return a2;
}
