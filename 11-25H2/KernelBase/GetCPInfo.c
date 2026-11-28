/*
 * XREFs of GetCPInfo @ 0x1800386D0
 * Callers:
 *     StrCmpNA @ 0x180037AC0 (StrCmpNA.c)
 *     StrStrA @ 0x1800388F0 (StrStrA.c)
 *     UrlGetLocationA @ 0x18012F720 (UrlGetLocationA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall GetCPInfo(UINT CodePage, LPCPINFO lpCPInfo)
{
  BOOL v2; // edi
  __int64 v4; // rdx
  UINT v5; // ecx
  __int64 v7; // r9
  __int64 (__fastcall *v8)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFO); // rax
  BYTE v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  UINT v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = CodePage;
  v2 = 0;
  v4 = 0LL;
  if ( BasepIsSecureProcess )
  {
    SetLastError_0(0x32u);
    return 0;
  }
  else
  {
    if ( CodePage <= 0x4AF || CodePage - 1202 <= 0x2A2D || CodePage - 12002 <= 0xBB7D )
    {
      v11 = GET_CP_HASH_NODE(&v12);
      *(_QWORD *)&CodePage = v12;
      v4 = v11;
    }
    if ( CodePage - 12000 <= 1 || CodePage >= 0xEA60 || CodePage - 1200 <= 1 )
    {
      if ( CodePage - 65000 <= 1 && lpCPInfo )
      {
        v5 = CodePage - 65000;
        if ( v5 )
        {
          if ( v5 == 1 )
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
      else
      {
        SetLastError_0(0x57u);
      }
      return v2;
    }
    else if ( v4 && ((v7 = *(_QWORD *)(v4 + 16)) != 0 || *(_QWORD *)(v4 + 8)) && lpCPInfo )
    {
      v8 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFO))(v4 + 8);
      if ( v8 )
      {
        return v8(*(_QWORD *)&CodePage, 0x10000000LL, 0LL, 0LL, 0LL, 0, lpCPInfo);
      }
      else
      {
        lpCPInfo->MaxCharSize = *(unsigned __int16 *)(v7 + 2);
        v9 = *(_WORD *)(v7 + 4);
        v10 = (unsigned __int8)HIBYTE(*(_WORD *)(v7 + 4));
        if ( !HIBYTE(*(_WORD *)(v7 + 4)) )
        {
          LOBYTE(v10) = *(_WORD *)(v7 + 4);
          v9 = 0;
        }
        lpCPInfo->DefaultChar[0] = v10;
        lpCPInfo->DefaultChar[1] = v9;
        lpCPInfo->LeadByte[0] = *(_BYTE *)(v7 + 12);
        lpCPInfo->LeadByte[1] = *(_BYTE *)(v7 + 13);
        lpCPInfo->LeadByte[2] = *(_BYTE *)(v7 + 14);
        lpCPInfo->LeadByte[3] = *(_BYTE *)(v7 + 15);
        lpCPInfo->LeadByte[4] = *(_BYTE *)(v7 + 16);
        lpCPInfo->LeadByte[5] = *(_BYTE *)(v7 + 17);
        lpCPInfo->LeadByte[6] = *(_BYTE *)(v7 + 18);
        lpCPInfo->LeadByte[7] = *(_BYTE *)(v7 + 19);
        lpCPInfo->LeadByte[8] = *(_BYTE *)(v7 + 20);
        lpCPInfo->LeadByte[9] = *(_BYTE *)(v7 + 21);
        lpCPInfo->LeadByte[10] = *(_BYTE *)(v7 + 22);
        lpCPInfo->LeadByte[11] = *(_BYTE *)(v7 + 23);
        return 1;
      }
    }
    else
    {
      SetLastError_0(0x57u);
      return 0;
    }
  }
}
