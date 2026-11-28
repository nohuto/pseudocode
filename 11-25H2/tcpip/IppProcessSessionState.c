/*
 * XREFs of IppProcessSessionState @ 0x14017AF14
 * Callers:
 *     IppSendDatagramsCommon @ 0x1400903C0 (IppSendDatagramsCommon.c)
 *     IppInspectBuildHeaders @ 0x14017A830 (IppInspectBuildHeaders.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IppProcessSessionState(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  bool v4; // zf
  int v7; // eax
  int v8; // eax
  char v9; // cl
  __int64 v10; // rdx
  char *v11; // rax
  __int64 v12; // r8
  char *v13; // r14
  const wchar_t *v14; // r9
  __int64 v15; // rax
  __int64 v16; // rdx
  char *v17; // rax
  char *v18; // r14
  __int128 v20; // [rsp+30h] [rbp-10h] BYREF
  KIRQL v21; // [rsp+78h] [rbp+38h] BYREF
  int v22; // [rsp+80h] [rbp+40h]

  v3 = 0;
  v4 = (*(_BYTE *)(a3 + 184) & 2) == 0;
  v21 = 0;
  v20 = 0LL;
  if ( v4 )
  {
    if ( *(_DWORD *)(a3 + 36) == -1 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(a3 + 232) == 3 )
      {
        v7 = *(__int16 *)(a2 + 40);
        *(_DWORD *)(a3 + 36) = v7;
        if ( !v7 )
          *(_BYTE *)(a3 + 186) |= 0x10u;
      }
      else
      {
        *(_DWORD *)(a3 + 36) = *(__int16 *)(a2 + 42);
      }
    }
    *(_DWORD *)(a3 + 108) = *(_DWORD *)(a2 + 108);
    v8 = *(_DWORD *)(a2 + 44);
    v4 = (*(_BYTE *)(a3 + 89) & 8) == 0;
    v22 = v8;
    if ( !v4 )
    {
      v9 = v22 & 0xFB | *(_BYTE *)(a3 + 88) & 4;
      BYTE1(v22) |= 8u;
      LOBYTE(v22) = v9;
      v8 = v22;
    }
    *(_DWORD *)(a3 + 88) = v8;
    if ( *(_WORD *)(a2 + 52) || *(_WORD *)(a2 + 66) )
    {
      RtlAcquireReadLock((volatile signed __int32 *)(a2 + 112), &v21);
      if ( !*(_QWORD *)(a3 + 72) && *(_WORD *)(a2 + 52) )
      {
        v10 = *(unsigned __int16 *)(a2 + 52);
        v20 = 1uLL;
        v11 = (char *)ExAllocatePool3(66LL, v10, 1735290953LL, &v20, 1);
        v13 = v11;
        if ( !v11 )
        {
          if ( byte_1402338A3 < 0 )
          {
            v14 = L"hop by hop options copy 2 (IPNG)";
LABEL_16:
            McTemplateK0z_EtwWriteTransfer(
              (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&TCPIP_MEMORY_FAILURES,
              v12,
              v14);
            goto LABEL_17;
          }
          goto LABEL_17;
        }
        memmove(v11, *(const void **)(a2 + 56), *(unsigned __int16 *)(a2 + 52));
        *(_QWORD *)(a3 + 72) = v13;
        *(_WORD *)(a3 + 48) = *(_WORD *)(a2 + 52);
        v15 = *(unsigned __int16 *)(a2 + 64);
        if ( (_WORD)v15 )
          *(_QWORD *)(a3 + 248) = &v13[v15];
      }
      *(_BYTE *)(a3 + 185) ^= (*(_BYTE *)(a3 + 185) ^ (16 * *(_BYTE *)(a2 + 80))) & 0x10;
      if ( *(_QWORD *)(a3 + 80) || !*(_WORD *)(a2 + 66) )
        goto LABEL_26;
      v16 = *(unsigned __int16 *)(a2 + 66);
      v20 = 1uLL;
      v17 = (char *)ExAllocatePool3(66LL, v16, 1735290953LL, &v20, 1);
      v18 = v17;
      if ( v17 )
      {
        memmove(v17, *(const void **)(a2 + 72), *(unsigned __int16 *)(a2 + 66));
        *(_QWORD *)(a3 + 80) = v18;
        *(_WORD *)(a3 + 50) = *(_WORD *)(a2 + 66);
        *(_QWORD *)(a3 + 248) = v18 + 8;
        goto LABEL_26;
      }
      if ( byte_1402338A3 < 0 )
      {
        v14 = L"routing header copy 2 (IPNG)";
        goto LABEL_16;
      }
LABEL_17:
      v3 = -1073741670;
LABEL_26:
      RtlReleaseReadLock(a2 + 112, v21);
      return v3;
    }
  }
  return 0LL;
}
