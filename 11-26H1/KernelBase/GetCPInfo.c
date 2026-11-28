/*
 * XREFs of GetCPInfo @ 0x180019B60
 * Callers:
 *     StrCmpNA @ 0x1800196D0 (StrCmpNA.c)
 *     StrStrA @ 0x18001B260 (StrStrA.c)
 *     UrlGetLocationA @ 0x180139280 (UrlGetLocationA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GET_CP_HASH_NODE @ 0x1800277B0 (GET_CP_HASH_NODE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall GetCPInfo(UINT CodePage, LPCPINFO lpCPInfo)
{
  __int64 v3; // r8
  UINT v4; // ecx
  __int64 v5; // r9
  __int64 (__fastcall *v6)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFO); // rax
  BYTE v7; // r8
  unsigned __int8 v8; // dl
  __int64 v9; // rax
  DWORD v11; // ecx
  __int64 v12; // rax
  UINT v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = CodePage;
  if ( BasepIsSecureProcess )
  {
    v11 = 50;
LABEL_25:
    SetLastError_0(v11);
    return 0;
  }
  v3 = 0LL;
  if ( CodePage <= 0x4AF || CodePage - 1202 <= 0x2A2D || CodePage - 12002 <= 0xBB7D )
  {
    v12 = GET_CP_HASH_NODE(&v13, lpCPInfo, 0LL);
    *(_QWORD *)&CodePage = v13;
    v3 = v12;
  }
  if ( CodePage - 12000 <= 1 || CodePage >= 0xEA60 || CodePage - 1200 <= 1 )
  {
    if ( CodePage - 65000 <= 1 && lpCPInfo )
    {
      v4 = CodePage - 65000;
      if ( v4 )
      {
        if ( v4 == 1 )
          lpCPInfo->MaxCharSize = 4;
      }
      else
      {
        lpCPInfo->MaxCharSize = 5;
      }
      *(_QWORD *)lpCPInfo->DefaultChar = 63LL;
      *(_DWORD *)&lpCPInfo->LeadByte[6] = 0;
      *(_WORD *)&lpCPInfo->LeadByte[10] = 0;
      return 1;
    }
    goto LABEL_26;
  }
  if ( !v3 || (v5 = *(_QWORD *)(v3 + 16)) == 0 && !*(_QWORD *)(v3 + 8) || !lpCPInfo )
  {
LABEL_26:
    v11 = 87;
    goto LABEL_25;
  }
  v6 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFO))(v3 + 8);
  if ( !v6 )
  {
    lpCPInfo->MaxCharSize = *(unsigned __int16 *)(v5 + 2);
    v7 = *(_WORD *)(v5 + 4);
    v8 = HIBYTE(*(_WORD *)(v5 + 4));
    v9 = v8;
    if ( !v8 )
      LOBYTE(v9) = *(_WORD *)(v5 + 4);
    lpCPInfo->DefaultChar[0] = v9;
    if ( !v8 )
      v7 = 0;
    lpCPInfo->DefaultChar[1] = v7;
    lpCPInfo->LeadByte[0] = *(_BYTE *)(v5 + 12);
    lpCPInfo->LeadByte[1] = *(_BYTE *)(v5 + 13);
    lpCPInfo->LeadByte[2] = *(_BYTE *)(v5 + 14);
    lpCPInfo->LeadByte[3] = *(_BYTE *)(v5 + 15);
    lpCPInfo->LeadByte[4] = *(_BYTE *)(v5 + 16);
    lpCPInfo->LeadByte[5] = *(_BYTE *)(v5 + 17);
    lpCPInfo->LeadByte[6] = *(_BYTE *)(v5 + 18);
    lpCPInfo->LeadByte[7] = *(_BYTE *)(v5 + 19);
    lpCPInfo->LeadByte[8] = *(_BYTE *)(v5 + 20);
    lpCPInfo->LeadByte[9] = *(_BYTE *)(v5 + 21);
    lpCPInfo->LeadByte[10] = *(_BYTE *)(v5 + 22);
    lpCPInfo->LeadByte[11] = *(_BYTE *)(v5 + 23);
    return 1;
  }
  return v6(*(_QWORD *)&CodePage, 0x10000000LL, 0LL, 0LL, 0LL, 0, lpCPInfo);
}
