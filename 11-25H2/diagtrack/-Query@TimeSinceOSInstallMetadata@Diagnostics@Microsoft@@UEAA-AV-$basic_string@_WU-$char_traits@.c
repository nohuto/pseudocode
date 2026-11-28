/*
 * XREFs of ?Query@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18011C670
 * Callers:
 *     <none>
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE19C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TimeSinceOSInstallMetadata::Query(unsigned __int64 *a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  __int64 v6; // [rsp+38h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp+Fh] BYREF
  void *UserData; // [rsp+58h] [rbp+1Fh] BYREF
  int v9; // [rsp+60h] [rbp+27h]
  int v10; // [rsp+64h] [rbp+2Bh]
  void *v11; // [rsp+68h] [rbp+2Fh]
  int v12; // [rsp+70h] [rbp+37h]
  int v13; // [rsp+74h] [rbp+3Bh]
  __int64 *v14; // [rsp+78h] [rbp+3Fh]
  int v15; // [rsp+80h] [rbp+47h]
  int v16; // [rsp+84h] [rbp+4Bh]

  v6 = a2;
  (*(void (__fastcall **)(unsigned __int64 *))(*a1 + 16))(a1);
  if ( (unsigned int)dword_1804643B0 > 5
    && (qword_1804643C0 & 0x402) != 0
    && (qword_1804643C8 & 0x402) == qword_1804643C8 )
  {
    v4 = a1[2];
    v16 = 0;
    v6 = v4;
    EventDescriptor.Keyword = 1026LL;
    v14 = &v6;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1804643B8;
    v15 = 8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v9 = *(unsigned __int16 *)off_1804643B8;
    v11 = &unk_1804001F2;
    v10 = 2;
    v12 = 56;
    v13 = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  std::to_wstring(a2, a1[2]);
  return a2;
}
