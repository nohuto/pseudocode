/*
 * XREFs of GetCPInfoExW @ 0x1800877B0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     UTFCPInfo @ 0x18001B680 (UTFCPInfo.c)
 *     GET_CP_HASH_NODE @ 0x1800277B0 (GET_CP_HASH_NODE.c)
 *     GetStringTableEntry @ 0x1800879D0 (GetStringTableEntry.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall GetCPInfoExW(UINT CodePage, DWORD dwFlags, LPCPINFOEXW lpCPInfoEx)
{
  unsigned int v5; // edi
  _QWORD *v6; // rbx
  __int64 v8; // r9
  unsigned int (__fastcall *v9)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW); // rax
  __int64 v10; // rax
  BYTE v11; // r8
  BYTE v12; // dl
  BYTE v13; // al
  _QWORD *v14; // rax
  UINT v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = CodePage;
  v5 = CodePage;
  if ( BasepIsSecureProcess )
  {
    SetLastError_0(0x32u);
    return 0;
  }
  v6 = 0LL;
  if ( CodePage <= 0x4AF || CodePage - 1202 <= 0x2A2D || CodePage - 12002 <= 0xBB7D )
  {
    v14 = GET_CP_HASH_NODE(&v15);
    v5 = v15;
    v6 = v14;
  }
  if ( v5 - 12000 <= 1 || v5 >= 0xEA60 || v5 - 1200 <= 1 )
    return (unsigned int)UTFCPInfo(v5, (__int64)lpCPInfoEx, 1)
        && (unsigned int)GetStringTableEntry(v5, lpCPInfoEx->CodePageName, 260LL, 4LL);
  if ( !v6 || (v8 = v6[2]) == 0 && !v6[1] || !lpCPInfoEx )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  if ( dwFlags )
  {
    SetLastError_0(0x3ECu);
    return 0;
  }
  v9 = (unsigned int (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW))v6[1];
  if ( v9 )
  {
    if ( v9(v5, 0x20000000LL, 0LL, 0LL, 0LL, 0, lpCPInfoEx) == 1 )
      return 1;
    if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW))v6[1])(
           v5,
           0x10000000LL,
           0LL,
           0LL,
           0LL,
           0,
           lpCPInfoEx) == 1 )
    {
      lpCPInfoEx->UnicodeDefaultChar = 63;
      lpCPInfoEx->CodePage = v5;
      GetStringTableEntry(v5, lpCPInfoEx->CodePageName, 260LL, 4LL);
      SetLastError_0(0);
      return 1;
    }
    return 0;
  }
  lpCPInfoEx->MaxCharSize = *(unsigned __int16 *)(v8 + 2);
  v10 = *(unsigned __int16 *)(v8 + 4);
  v11 = *(_WORD *)(v8 + 4);
  v12 = HIBYTE(*(_WORD *)(v8 + 4));
  v13 = v12;
  if ( !BYTE1(v10) )
    v13 = *(_WORD *)(v8 + 4);
  lpCPInfoEx->DefaultChar[0] = v13;
  if ( !v12 )
    v11 = 0;
  lpCPInfoEx->DefaultChar[1] = v11;
  lpCPInfoEx->LeadByte[0] = *(_BYTE *)(v8 + 12);
  lpCPInfoEx->LeadByte[1] = *(_BYTE *)(v8 + 13);
  lpCPInfoEx->LeadByte[2] = *(_BYTE *)(v8 + 14);
  lpCPInfoEx->LeadByte[3] = *(_BYTE *)(v8 + 15);
  lpCPInfoEx->LeadByte[4] = *(_BYTE *)(v8 + 16);
  lpCPInfoEx->LeadByte[5] = *(_BYTE *)(v8 + 17);
  lpCPInfoEx->LeadByte[6] = *(_BYTE *)(v8 + 18);
  lpCPInfoEx->LeadByte[7] = *(_BYTE *)(v8 + 19);
  lpCPInfoEx->LeadByte[8] = *(_BYTE *)(v8 + 20);
  lpCPInfoEx->LeadByte[9] = *(_BYTE *)(v8 + 21);
  lpCPInfoEx->LeadByte[10] = *(_BYTE *)(v8 + 22);
  lpCPInfoEx->LeadByte[11] = *(_BYTE *)(v8 + 23);
  lpCPInfoEx->UnicodeDefaultChar = *(_WORD *)(v8 + 6);
  lpCPInfoEx->CodePage = v5;
  return GetStringTableEntry(v5, lpCPInfoEx->CodePageName, 260LL, 4LL) != 0;
}
