/*
 * XREFs of GetCPInfoExW @ 0x180091770
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     UTFCPInfo @ 0x1800397C4 (UTFCPInfo.c)
 *     GetStringTableEntry @ 0x180091970 (GetStringTableEntry.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall GetCPInfoExW(UINT CodePage, DWORD dwFlags, LPCPINFOEXW lpCPInfoEx)
{
  BOOL v3; // r14d
  __int64 v5; // rbx
  unsigned int v7; // edi
  __int64 v9; // r9
  unsigned int (__fastcall *v10)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW); // rax
  BYTE v11; // r8
  __int64 v12; // rax
  __int64 v13; // rax
  UINT v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = CodePage;
  v3 = 0;
  v5 = 0LL;
  v7 = CodePage;
  if ( BasepIsSecureProcess )
  {
    SetLastError_0(0x32u);
    return 0;
  }
  if ( CodePage <= 0x4AF || CodePage - 1202 <= 0x2A2D || CodePage - 12002 <= 0xBB7D )
  {
    v13 = GET_CP_HASH_NODE(&v14);
    v7 = v14;
    v5 = v13;
  }
  if ( v7 - 12000 <= 1 || v7 >= 0xEA60 || v7 - 1200 <= 1 )
    return (unsigned int)UTFCPInfo(v7, (__int64)lpCPInfoEx, 1)
        && (unsigned int)GetStringTableEntry(v7, lpCPInfoEx->CodePageName, 260LL, 4LL);
  if ( !v5 || (v9 = *(_QWORD *)(v5 + 16)) == 0 && !*(_QWORD *)(v5 + 8) || !lpCPInfoEx )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  if ( dwFlags )
  {
    SetLastError_0(0x3ECu);
    return 0;
  }
  v10 = *(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW))(v5 + 8);
  if ( v10 )
  {
    if ( v10(v7, 0x20000000LL, 0LL, 0LL, 0LL, 0, lpCPInfoEx) == 1 )
      return 1;
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW))(v5 + 8))(
           v7,
           0x10000000LL,
           0LL,
           0LL,
           0LL,
           0,
           lpCPInfoEx) == 1 )
    {
      lpCPInfoEx->UnicodeDefaultChar = 63;
      lpCPInfoEx->CodePage = v7;
      GetStringTableEntry(v7, lpCPInfoEx->CodePageName, 260LL, 4LL);
      SetLastError_0(0);
      return 1;
    }
    return 0;
  }
  lpCPInfoEx->MaxCharSize = *(unsigned __int16 *)(v9 + 2);
  v11 = *(_WORD *)(v9 + 4);
  v12 = (unsigned __int8)HIBYTE(*(_WORD *)(v9 + 4));
  if ( !HIBYTE(*(_WORD *)(v9 + 4)) )
  {
    LOBYTE(v12) = *(_WORD *)(v9 + 4);
    v11 = 0;
  }
  lpCPInfoEx->DefaultChar[0] = v12;
  lpCPInfoEx->DefaultChar[1] = v11;
  lpCPInfoEx->LeadByte[0] = *(_BYTE *)(v9 + 12);
  lpCPInfoEx->LeadByte[1] = *(_BYTE *)(v9 + 13);
  lpCPInfoEx->LeadByte[2] = *(_BYTE *)(v9 + 14);
  lpCPInfoEx->LeadByte[3] = *(_BYTE *)(v9 + 15);
  lpCPInfoEx->LeadByte[4] = *(_BYTE *)(v9 + 16);
  lpCPInfoEx->LeadByte[5] = *(_BYTE *)(v9 + 17);
  lpCPInfoEx->LeadByte[6] = *(_BYTE *)(v9 + 18);
  lpCPInfoEx->LeadByte[7] = *(_BYTE *)(v9 + 19);
  lpCPInfoEx->LeadByte[8] = *(_BYTE *)(v9 + 20);
  lpCPInfoEx->LeadByte[9] = *(_BYTE *)(v9 + 21);
  lpCPInfoEx->LeadByte[10] = *(_BYTE *)(v9 + 22);
  lpCPInfoEx->LeadByte[11] = *(_BYTE *)(v9 + 23);
  lpCPInfoEx->UnicodeDefaultChar = *(_WORD *)(v9 + 6);
  lpCPInfoEx->CodePage = v7;
  LOBYTE(v3) = (unsigned int)GetStringTableEntry(v7, lpCPInfoEx->CodePageName, 260LL, 4LL) != 0;
  return v3;
}
