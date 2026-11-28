/*
 * XREFs of IppParseSessionState @ 0x140116A70
 * Callers:
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     IpNlpFastSendDatagram @ 0x1400914A0 (IpNlpFastSendDatagram.c)
 *     IppInspectBuildHeaders @ 0x14017AA40 (IppInspectBuildHeaders.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     IsSessionStateFastPathCompatible @ 0x1401173F4 (IsSessionStateFastPathCompatible.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall IppParseSessionState(__int64 a1, __int64 a2, unsigned int a3, char a4, __int64 a5, bool *a6)
{
  bool *v6; // r15
  unsigned int v7; // ebx
  __int64 v8; // rsi
  __int64 v10; // r10
  bool v11; // zf
  int v12; // eax
  int v13; // ecx
  __int64 v15; // rdx
  char *v16; // rax
  __int64 v17; // r8
  char *v18; // r12
  __int64 v19; // rax
  int v20; // eax
  char v21; // cl
  const wchar_t *v22; // r9
  __int64 v23; // rdx
  char *v24; // rax
  char *v25; // r14
  __int128 v26; // [rsp+30h] [rbp-10h] BYREF

  v6 = a6;
  v7 = 0;
  v8 = a5;
  LOBYTE(a5) = 0;
  v10 = a1;
  v26 = 0LL;
  if ( a6 )
    *v6 = (unsigned __int8)IsSessionStateFastPathCompatible(a2, a3) == 0;
  if ( *(_DWORD *)(v8 + 24) == -1 )
  {
    if ( a3 == 3 )
    {
      v20 = *(__int16 *)(a2 + 40);
      *(_DWORD *)(v8 + 24) = v20;
      if ( !v20 )
        *(_BYTE *)(v8 + 44) |= 4u;
    }
    else
    {
      *(_DWORD *)(v8 + 24) = *(__int16 *)(a2 + 42);
    }
  }
  v11 = (*(_BYTE *)(v8 + 37) & 8) == 0;
  *(_DWORD *)(v8 + 32) = *(_DWORD *)(a2 + 108);
  v12 = *(_DWORD *)(a2 + 44);
  LODWORD(a6) = v12;
  if ( !v11 )
  {
    v21 = (unsigned __int8)a6 & 0xFB | *(_BYTE *)(v8 + 36) & 4;
    BYTE1(a6) |= 8u;
    LOBYTE(a6) = v21;
    v12 = (int)a6;
  }
  v13 = *(unsigned __int8 *)(a2 + 49);
  *(_DWORD *)(v8 + 36) = v12;
  if ( (_BYTE)v13 != 0xFF && *(_DWORD *)(v8 + 28) == 255 && !*(_BYTE *)(v10 + 19731) )
    *(_DWORD *)(v8 + 28) = v13;
  if ( !*(_WORD *)(a2 + 52) && !*(_WORD *)(a2 + 66) )
    return 0LL;
  if ( a4 )
  {
    if ( v6 )
      *v6 = 1;
    return 0LL;
  }
  RtlAcquireReadLock((volatile signed __int32 *)(a2 + 112), (KIRQL *)&a5);
  if ( *(_QWORD *)v8 || !*(_WORD *)(a2 + 52) )
  {
LABEL_25:
    *(_BYTE *)(v8 + 44) ^= (*(_BYTE *)(v8 + 44) ^ (2 * *(_BYTE *)(a2 + 80))) & 2;
    if ( *(_QWORD *)(v8 + 8) || !*(_WORD *)(a2 + 66) )
      goto LABEL_26;
    if ( v6 )
      *v6 = 1;
    v23 = *(unsigned __int16 *)(a2 + 66);
    v26 = 1uLL;
    v24 = (char *)ExAllocatePool3(66LL, v23, 1735290953LL, &v26, 1);
    v25 = v24;
    if ( v24 )
    {
      memmove(v24, *(const void **)(a2 + 72), *(unsigned __int16 *)(a2 + 66));
      *(_WORD *)(v8 + 42) = *(_WORD *)(a2 + 66);
      *(_QWORD *)(v8 + 16) = v25 + 8;
      *(_QWORD *)(v8 + 8) = v25;
      goto LABEL_26;
    }
    if ( byte_1402339C3 < 0 )
    {
      v22 = L"routing header copy 2 (IPNG)";
      goto LABEL_34;
    }
    goto LABEL_35;
  }
  if ( v6 )
    *v6 = 1;
  v15 = *(unsigned __int16 *)(a2 + 52);
  v26 = 1uLL;
  v16 = (char *)ExAllocatePool3(66LL, v15, 1735290953LL, &v26, 1);
  v18 = v16;
  if ( v16 )
  {
    memmove(v16, *(const void **)(a2 + 56), *(unsigned __int16 *)(a2 + 52));
    *(_WORD *)(v8 + 40) = *(_WORD *)(a2 + 52);
    v19 = *(unsigned __int16 *)(a2 + 64);
    *(_QWORD *)v8 = v18;
    if ( (_WORD)v19 )
      *(_QWORD *)(v8 + 16) = &v18[v19];
    goto LABEL_25;
  }
  if ( byte_1402339C3 < 0 )
  {
    v22 = L"hop by hop options copy 2 (IPNG)";
LABEL_34:
    McTemplateK0z_EtwWriteTransfer((__int64)MICROSOFT_TCPIP_PROVIDER_Context, (__int64)&TCPIP_MEMORY_FAILURES, v17, v22);
  }
LABEL_35:
  v7 = -1073741670;
LABEL_26:
  RtlReleaseReadLock(a2 + 112, a5);
  return v7;
}
