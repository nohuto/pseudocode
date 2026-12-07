/*
 * XREFs of Ipv6pUpdateDNSSL
 * Callers:
 *     Ipv6pHandleRouterAdvertisement
 * Callees:
 *     __security_check_cookie
 *     GetNextSuffixFromOption
 *     Ipv6pCreateDNSSLEntry
 *     Ipv6pFindLeastLifetimeDNSSLEntryUnderLock
 *     Ipv6pInitializeRouterContext
 *     Ipv6pRemoveDNSSLEntryUnderLock
 *     Ipv6pRestartRouterDnsTimer
 *     Ipv6pTraceRaDnsEvent
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 */

void __fastcall Ipv6pUpdateDNSSL(__int64 a1, _NET_BUFFER *a2, _QWORD *a3, unsigned int a4, _BYTE *a5)
{
  _DWORD *DataBuffer; // rbx
  unsigned int v9; // eax
  unsigned int v10; // edx
  ULONG v11; // r12d
  unsigned __int8 v12; // bl
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r13
  int v16; // edx
  _DWORD *v17; // rcx
  _QWORD *LeastLifetimeDNSSLEntryUnderLock; // rdi
  ULONG v19; // edx
  _BYTE *v20; // rax
  unsigned int v21; // edx
  int NextSuffixFromOption; // eax
  _NET_BUFFER *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned __int32 v26; // edx
  int v27; // ecx
  __int64 v28; // rcx
  int v29; // ebx
  int v30; // ebx
  __int64 v31; // rcx
  _QWORD *v32; // rax
  __int64 v33; // rdx
  _QWORD *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned __int8 v37; // [rsp+60h] [rbp-A0h]
  unsigned __int16 i; // [rsp+68h] [rbp-98h]
  unsigned __int16 v40; // [rsp+6Ah] [rbp-96h]
  unsigned int v41; // [rsp+6Ch] [rbp-94h]
  ULONG v42; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v43; // [rsp+78h] [rbp-88h]
  _BYTE *v44; // [rsp+80h] [rbp-80h]
  __int64 Storage; // [rsp+88h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  char Str2[256]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v48[256]; // [rsp+1B0h] [rbp+B0h] BYREF

  v44 = a5;
  Storage = 0LL;
  v42 = 0;
  v40 = 0;
  v43 = 0LL;
  v37 = 0;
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
  v41 = -1;
  v11 = 8 * *((unsigned __int8 *)DataBuffer + 1) - 8;
  if ( v10 != -1 )
  {
    v26 = _byteswap_ulong(v10);
    v27 = 2 * v26;
    if ( (2 * v26) >> 1 != v26 )
    {
      v27 = -1;
    }
    v41 = v27;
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
        {
          ;
        }
        ++v16;
        v17 += 16;
      }
      while ( v16 <= *(_DWORD *)(v15 + 8) );
    }
    for ( i = 0; ; ++i )
    {
      LeastLifetimeDNSSLEntryUnderLock = (_QWORD *)(v15 + 344);
      if ( !v11 )
      {
LABEL_21:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return;
      }
      v19 = v11;
      if ( v11 > 0x100 )
      {
        v19 = 256;
      }
      v20 = NdisGetDataBuffer(a2, v19, v48, 1u, 0);
      v21 = v11;
      if ( v11 > 0x100 )
      {
        v21 = 256;
      }
      NextSuffixFromOption = GetNextSuffixFromOption(v20, v21, Str2, &v42);
      v23 = a2;
      if ( NextSuffixFromOption < 0 )
      {
        goto LABEL_19;
      }
      NetioAdvanceNetBuffer(a2, v42);
      v11 -= v42;
      while ( 1 )
      {
        do
        {
          LeastLifetimeDNSSLEntryUnderLock = (_QWORD *)*LeastLifetimeDNSSLEntryUnderLock;
          if ( LeastLifetimeDNSSLEntryUnderLock == (_QWORD *)(v15 + 344) )
          {
            LeastLifetimeDNSSLEntryUnderLock = 0LL;
            goto LABEL_35;
          }
          if ( !a3 )
          {
            break;
          }
          v28 = LeastLifetimeDNSSLEntryUnderLock[6] - *a3;
          if ( !v28 )
          {
            v28 = LeastLifetimeDNSSLEntryUnderLock[7] - a3[1];
          }
        }
        while ( v28 );
        if ( !_stricmp((const char *)LeastLifetimeDNSSLEntryUnderLock + 72, Str2) )
        {
          break;
        }
        ++v12;
      }
      v37 = v12;
LABEL_35:
      if ( !v41 )
      {
        break;
      }
      if ( !LeastLifetimeDNSSLEntryUnderLock )
      {
        if ( i >= 3u )
        {
          goto LABEL_38;
        }
        if ( *(_BYTE *)(v15 + 321) >= 3u )
        {
          LeastLifetimeDNSSLEntryUnderLock = Ipv6pFindLeastLifetimeDNSSLEntryUnderLock(v15, a3, v41, a4);
          if ( LeastLifetimeDNSSLEntryUnderLock )
          {
            if ( (strnlen(Str2, 0x100uLL) & 0xFFFFFFFFFFFFFEFFuLL) == 0 )
            {
              v23 = a2;
LABEL_19:
              NetioAdvanceNetBuffer(v23, v11);
              if ( (unk_1402339CC & 2) != 0 )
              {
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
              }
              goto LABEL_21;
            }
            Ipv6pTraceRaDnsEvent(
              6,
              a1,
              (__int64)a3,
              0LL,
              (const char *)LeastLifetimeDNSSLEntryUnderLock + 72,
              *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 4),
              *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 5),
              a4);
            v33 = *LeastLifetimeDNSSLEntryUnderLock;
            if ( *(_QWORD **)(*LeastLifetimeDNSSLEntryUnderLock + 8LL) != LeastLifetimeDNSSLEntryUnderLock )
            {
              goto LABEL_68;
            }
            v34 = (_QWORD *)LeastLifetimeDNSSLEntryUnderLock[1];
            if ( (_QWORD *)*v34 != LeastLifetimeDNSSLEntryUnderLock )
            {
              goto LABEL_68;
            }
            *v34 = v33;
            *(_QWORD *)(v33 + 8) = v34;
            *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 4) = v41;
            *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 5) = a4;
            strcpy_s((char *)LeastLifetimeDNSSLEntryUnderLock + 72, 0x100uLL, Str2);
            v29 = 1;
            goto LABEL_61;
          }
LABEL_38:
          v29 = 8;
LABEL_39:
          Ipv6pTraceRaDnsEvent(v29, a1, (__int64)a3, 0LL, Str2, v41, a4, a4);
          goto LABEL_40;
        }
        LeastLifetimeDNSSLEntryUnderLock = Ipv6pCreateDNSSLEntry(Str2, a3, v41, a4);
        if ( !LeastLifetimeDNSSLEntryUnderLock )
        {
          v29 = 9;
          goto LABEL_39;
        }
        ++*(_BYTE *)(v15 + 321);
        v29 = 1;
LABEL_61:
        Ipv6pRestartRouterDnsTimer(v15, (__int64)LeastLifetimeDNSSLEntryUnderLock, a4);
LABEL_62:
        v35 = (__int64)v43;
        if ( !v43 )
        {
          v35 = v15 + 344;
        }
        v36 = *(_QWORD *)v35;
        if ( *(_QWORD *)(*(_QWORD *)v35 + 8LL) != v35 )
        {
LABEL_68:
          __fastfail(3u);
        }
        *LeastLifetimeDNSSLEntryUnderLock = v36;
        LeastLifetimeDNSSLEntryUnderLock[1] = v35;
        *(_QWORD *)(v36 + 8) = LeastLifetimeDNSSLEntryUnderLock;
        *(_QWORD *)v35 = LeastLifetimeDNSSLEntryUnderLock;
        v43 = LeastLifetimeDNSSLEntryUnderLock;
        goto LABEL_66;
      }
      v30 = *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 5);
      *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 4) = v41;
      *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 5) = a4;
      Ipv6pRestartRouterDnsTimer(v15, (__int64)LeastLifetimeDNSSLEntryUnderLock, a4);
      Ipv6pTraceRaDnsEvent(
        7,
        a1,
        (__int64)a3,
        0LL,
        (const char *)LeastLifetimeDNSSLEntryUnderLock + 72,
        *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 4),
        *((_DWORD *)LeastLifetimeDNSSLEntryUnderLock + 5),
        a4);
      if ( v30 == a4 )
      {
        ++v40;
        v29 = 14;
        goto LABEL_39;
      }
      if ( i - v40 != v37 )
      {
        v31 = *LeastLifetimeDNSSLEntryUnderLock;
        v29 = 5;
        if ( *(_QWORD **)(*LeastLifetimeDNSSLEntryUnderLock + 8LL) != LeastLifetimeDNSSLEntryUnderLock )
        {
          goto LABEL_68;
        }
        v32 = (_QWORD *)LeastLifetimeDNSSLEntryUnderLock[1];
        if ( (_QWORD *)*v32 != LeastLifetimeDNSSLEntryUnderLock )
        {
          goto LABEL_68;
        }
        *v32 = v31;
        *(_QWORD *)(v31 + 8) = v32;
        goto LABEL_62;
      }
LABEL_40:
      v12 = 0;
    }
    if ( !LeastLifetimeDNSSLEntryUnderLock )
    {
      v29 = 10;
      goto LABEL_39;
    }
    v29 = 2;
    Ipv6pRemoveDNSSLEntryUnderLock(v15, LeastLifetimeDNSSLEntryUnderLock);
LABEL_66:
    *v44 = 1;
    goto LABEL_39;
  }
  NetioAdvanceNetBuffer(a2, v11);
  if ( (unk_1402339CC & 2) != 0 )
  {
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
}
