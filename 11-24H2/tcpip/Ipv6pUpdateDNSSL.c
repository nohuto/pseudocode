/*
 * XREFs of Ipv6pUpdateDNSSL @ 0x14009D860
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     Ipv6pTraceRaDnsEvent @ 0x14009D804 (Ipv6pTraceRaDnsEvent.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x14009E130 (Ipv6pRestartRouterDnsTimer.c)
 *     Ipv6pInitializeRouterContext @ 0x14009E1B0 (Ipv6pInitializeRouterContext.c)
 *     GetNextSuffixFromOption @ 0x14009E4A0 (GetNextSuffixFromOption.c)
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer @ 0x1401316A0 (McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x140131868 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pCreateDNSSLEntry @ 0x140135144 (Ipv6pCreateDNSSLEntry.c)
 *     Ipv6pFindLeastLifetimeDNSSLEntryUnderLock @ 0x140195848 (Ipv6pFindLeastLifetimeDNSSLEntryUnderLock.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall Ipv6pUpdateDNSSL(__int64 a1, struct _NET_BUFFER *a2, _QWORD *a3, unsigned int a4, _BYTE *a5)
{
  _DWORD *DataBuffer; // rbx
  unsigned int v9; // eax
  unsigned int v10; // edx
  ULONG v11; // r12d
  unsigned __int8 v12; // bl
  int v13; // edx
  int v14; // r8d
  __int64 v15; // r13
  int v16; // edx
  _DWORD *v17; // rcx
  __int64 LeastLifetimeDNSSLEntryUnderLock; // rdi
  ULONG v19; // edx
  PVOID v20; // rax
  __int64 v21; // rdx
  int NextSuffixFromOption; // eax
  struct _NET_BUFFER *v23; // rcx
  int v24; // edx
  int v25; // r8d
  unsigned __int32 v26; // edx
  int v27; // ecx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rcx
  int v31; // ebx
  int v32; // ebx
  __int64 v33; // rcx
  __int64 *v34; // rax
  __int64 v35; // rdx
  __int64 *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  unsigned __int8 v39; // [rsp+60h] [rbp-A0h]
  unsigned __int16 i; // [rsp+68h] [rbp-98h]
  unsigned __int16 v42; // [rsp+6Ah] [rbp-96h]
  unsigned int v43; // [rsp+6Ch] [rbp-94h]
  ULONG v44; // [rsp+70h] [rbp-90h] BYREF
  __int64 v45; // [rsp+78h] [rbp-88h]
  _BYTE *v46; // [rsp+80h] [rbp-80h]
  __int64 Storage; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  char Str2[256]; // [rsp+B0h] [rbp-50h] BYREF
  char v50[256]; // [rsp+1B0h] [rbp+B0h] BYREF

  v46 = a5;
  Storage = 0LL;
  v44 = 0;
  v42 = 0;
  v45 = 0LL;
  v39 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  DataBuffer = NdisGetDataBuffer(a2, 8u, &Storage, 1u, 0);
  v9 = a2->CurrentMdlOffset + 8;
  if ( v9 >= *(_DWORD *)(a2->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(a2, 8u, 0, 0LL);
  }
  else
  {
    a2->DataOffset += 8;
    a2->DataLength -= 8;
    a2->CurrentMdlOffset = v9;
  }
  v10 = DataBuffer[1];
  v43 = -1;
  v11 = 8 * *((unsigned __int8 *)DataBuffer + 1) - 8;
  if ( v10 != -1 )
  {
    v26 = _byteswap_ulong(v10);
    v27 = 2 * v26;
    if ( (2 * v26) >> 1 != v26 )
      v27 = -1;
    v43 = v27;
  }
  v12 = 0;
  if ( *(_QWORD *)(a1 + 1016) || (int)Ipv6pInitializeRouterContext(a1) >= 0 )
  {
    v15 = *(_QWORD *)(a1 + 1016);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15, &LockHandle);
    v16 = 0;
    if ( *(int *)(v15 + 8) >= 0 )
    {
      v17 = (_DWORD *)(v15 + 64);
      do
      {
        while ( *v17 )
          ;
        ++v16;
        v17 += 16;
      }
      while ( v16 <= *(_DWORD *)(v15 + 8) );
    }
    for ( i = 0; ; ++i )
    {
      LeastLifetimeDNSSLEntryUnderLock = v15 + 344;
      if ( !v11 )
      {
LABEL_21:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return;
      }
      v19 = v11;
      if ( v11 > 0x100 )
        v19 = 256;
      v20 = NdisGetDataBuffer(a2, v19, v50, 1u, 0);
      v21 = v11;
      if ( v11 > 0x100 )
        v21 = 256LL;
      NextSuffixFromOption = GetNextSuffixFromOption(v20, v21, Str2, &v44);
      v23 = a2;
      if ( NextSuffixFromOption < 0 )
        goto LABEL_19;
      NetioAdvanceNetBuffer(a2, v44);
      v11 -= v44;
      while ( 1 )
      {
        do
        {
          LeastLifetimeDNSSLEntryUnderLock = *(_QWORD *)LeastLifetimeDNSSLEntryUnderLock;
          if ( LeastLifetimeDNSSLEntryUnderLock == v15 + 344 )
          {
            LeastLifetimeDNSSLEntryUnderLock = 0LL;
            goto LABEL_35;
          }
          if ( !a3 )
            break;
          v30 = *(_QWORD *)(LeastLifetimeDNSSLEntryUnderLock + 48) - *a3;
          if ( !v30 )
            v30 = *(_QWORD *)(LeastLifetimeDNSSLEntryUnderLock + 56) - a3[1];
        }
        while ( v30 );
        if ( !_stricmp((const char *)(LeastLifetimeDNSSLEntryUnderLock + 72), Str2) )
          break;
        ++v12;
      }
      v39 = v12;
LABEL_35:
      if ( !v43 )
        break;
      if ( !LeastLifetimeDNSSLEntryUnderLock )
      {
        if ( i >= 3u )
          goto LABEL_38;
        if ( *(_BYTE *)(v15 + 321) >= 3u )
        {
          LeastLifetimeDNSSLEntryUnderLock = Ipv6pFindLeastLifetimeDNSSLEntryUnderLock(v15, a3, v43, a4);
          if ( LeastLifetimeDNSSLEntryUnderLock )
          {
            if ( (strnlen(Str2, 0x100uLL) & 0xFFFFFFFFFFFFFEFFuLL) == 0 )
            {
              v23 = a2;
LABEL_19:
              NetioAdvanceNetBuffer(v23, v11);
              if ( (byte_1402339CC & 2) != 0 )
                McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
                  a3 != 0LL ? 0x10 : 0,
                  v24,
                  v25,
                  11,
                  *(_DWORD *)(a1 + 8),
                  **(_DWORD **)a1,
                  a3 != 0LL ? 0x10 : 0,
                  (__int64)a3,
                  0,
                  0LL,
                  0LL,
                  0);
              goto LABEL_21;
            }
            Ipv6pTraceRaDnsEvent(
              6,
              a1,
              (__int64)a3,
              0LL,
              LeastLifetimeDNSSLEntryUnderLock + 72,
              *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 16),
              *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 20),
              a4);
            v35 = *(_QWORD *)LeastLifetimeDNSSLEntryUnderLock;
            if ( *(_QWORD *)(*(_QWORD *)LeastLifetimeDNSSLEntryUnderLock + 8LL) != LeastLifetimeDNSSLEntryUnderLock )
              goto LABEL_68;
            v36 = *(__int64 **)(LeastLifetimeDNSSLEntryUnderLock + 8);
            if ( *v36 != LeastLifetimeDNSSLEntryUnderLock )
              goto LABEL_68;
            *v36 = v35;
            *(_QWORD *)(v35 + 8) = v36;
            *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 16) = v43;
            *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 20) = a4;
            strcpy_s((char *)(LeastLifetimeDNSSLEntryUnderLock + 72), 0x100uLL, Str2);
            v31 = 1;
            goto LABEL_61;
          }
LABEL_38:
          v31 = 8;
LABEL_39:
          Ipv6pTraceRaDnsEvent(v31, a1, (__int64)a3, 0LL, (__int64)Str2, v43, a4, a4);
          goto LABEL_40;
        }
        LeastLifetimeDNSSLEntryUnderLock = Ipv6pCreateDNSSLEntry(Str2);
        if ( !LeastLifetimeDNSSLEntryUnderLock )
        {
          v31 = 9;
          goto LABEL_39;
        }
        ++*(_BYTE *)(v15 + 321);
        v31 = 1;
LABEL_61:
        Ipv6pRestartRouterDnsTimer(v15, LeastLifetimeDNSSLEntryUnderLock, a4);
LABEL_62:
        v37 = v45;
        if ( !v45 )
          v37 = v15 + 344;
        v38 = *(_QWORD *)v37;
        if ( *(_QWORD *)(*(_QWORD *)v37 + 8LL) != v37 )
LABEL_68:
          __fastfail(3u);
        *(_QWORD *)LeastLifetimeDNSSLEntryUnderLock = v38;
        *(_QWORD *)(LeastLifetimeDNSSLEntryUnderLock + 8) = v37;
        *(_QWORD *)(v38 + 8) = LeastLifetimeDNSSLEntryUnderLock;
        *(_QWORD *)v37 = LeastLifetimeDNSSLEntryUnderLock;
        v45 = LeastLifetimeDNSSLEntryUnderLock;
        goto LABEL_66;
      }
      v32 = *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 20);
      *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 16) = v43;
      *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 20) = a4;
      Ipv6pRestartRouterDnsTimer(v15, LeastLifetimeDNSSLEntryUnderLock, a4);
      Ipv6pTraceRaDnsEvent(
        7,
        a1,
        (__int64)a3,
        0LL,
        LeastLifetimeDNSSLEntryUnderLock + 72,
        *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 16),
        *(_DWORD *)(LeastLifetimeDNSSLEntryUnderLock + 20),
        a4);
      if ( v32 == a4 )
      {
        ++v42;
        v31 = 14;
        goto LABEL_39;
      }
      if ( i - v42 != v39 )
      {
        v33 = *(_QWORD *)LeastLifetimeDNSSLEntryUnderLock;
        v31 = 5;
        if ( *(_QWORD *)(*(_QWORD *)LeastLifetimeDNSSLEntryUnderLock + 8LL) != LeastLifetimeDNSSLEntryUnderLock )
          goto LABEL_68;
        v34 = *(__int64 **)(LeastLifetimeDNSSLEntryUnderLock + 8);
        if ( *v34 != LeastLifetimeDNSSLEntryUnderLock )
          goto LABEL_68;
        *v34 = v33;
        *(_QWORD *)(v33 + 8) = v34;
        goto LABEL_62;
      }
LABEL_40:
      v12 = 0;
    }
    if ( !LeastLifetimeDNSSLEntryUnderLock )
    {
      v31 = 10;
      goto LABEL_39;
    }
    v31 = 2;
    Ipv6pRemoveDNSSLEntryUnderLock(v15, LeastLifetimeDNSSLEntryUnderLock, v28, v29);
LABEL_66:
    *v46 = 1;
    goto LABEL_39;
  }
  NetioAdvanceNetBuffer(a2, v11);
  if ( (byte_1402339CC & 2) != 0 )
    McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
      a3 != 0LL ? 0x10 : 0,
      v13,
      v14,
      12,
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      a3 != 0LL ? 0x10 : 0,
      (__int64)a3,
      0,
      0LL,
      0LL,
      0);
}
