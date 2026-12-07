/*
 * XREFs of RawSetSockOptEndpoint
 * Callers:
 *     RawTlProviderIoControlEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetFindAndReferenceAf
 *     InetInitializeSessionInformationAf
 *     InetInspectFirewallSystemPort
 *     InetInspectSocketOption
 *     InetInspectSocketPropertyValue
 *     IpNlpSetSessionInfo
 *     McTemplateK0pqqqbr3_EtwWriteTransfer
 *     memset
 *     RawSetSockOptEndpointSetSessionInfoComplete
 *     WfpAleQueryOrInsertEndpointHandle
 */

__int64 __fastcall RawSetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int *a6,
        __int64 a7,
        void *a8,
        unsigned __int64 a9,
        size_t *a10)
{
  int v12; // ecx
  __int16 v13; // ax
  KSPIN_LOCK v14; // r13
  PKSPIN_LOCK v15; // r15
  int v16; // ecx
  bool v17; // al
  PKSPIN_LOCK v18; // rax
  int v19; // ebx
  __int64 *v20; // rcx
  int *v21; // rax
  KSPIN_LOCK v22; // r15
  __int64 *Pool2; // rax
  __int64 *v24; // r15
  KSPIN_LOCK v25; // rbx
  __int64 *v26; // rsi
  __int64 v27; // rax
  __int64 (__fastcall *v28)(__int64 **); // rax
  int v29; // eax
  int v30; // ecx
  int v31; // eax
  unsigned int v32; // ecx
  int v34; // edx
  __int64 v35; // rcx
  signed __int64 *v36; // rsi
  _DWORD *v38; // [rsp+48h] [rbp-B8h]
  int v39; // [rsp+50h] [rbp-B0h]
  __int64 *v40; // [rsp+58h] [rbp-A8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v42; // [rsp+78h] [rbp-88h]
  void *v43; // [rsp+80h] [rbp-80h]
  int *v44; // [rsp+88h] [rbp-78h]
  size_t *v45; // [rsp+90h] [rbp-70h]
  __int64 v46; // [rsp+98h] [rbp-68h]
  __int64 v47; // [rsp+A0h] [rbp-60h]
  __int64 *v48[20]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int128 v49; // [rsp+150h] [rbp+50h] BYREF

  v43 = a8;
  v47 = a3;
  v46 = a2;
  v44 = a6;
  v45 = a10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_140229424 )
  {
    v49 = 0LL;
    if ( (unk_1402338AC & 8) != 0 )
    {
      v49 = (unsigned __int64)SpinLock;
      McTemplateK0pqqqbr3_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_SETSOCKOPT,
        (const GUID *)&v49,
        SpinLock,
        a4,
        a5,
        a6 != 0LL ? a7 : 0,
        a6);
    }
  }
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
  {
    ;
  }
  if ( a4 == 41 )
  {
    if ( a5 == 27 )
    {
      if ( a7 )
      {
        v34 = *((_DWORD *)SpinLock + 6);
        if ( (v34 & 1) != 0 )
        {
          v19 = -1073741256;
          goto LABEL_51;
        }
        v32 = v34 & 0xFFFFFFF7 | (*(_BYTE *)a6 != 0 ? 8 : 0);
        goto LABEL_50;
      }
      goto LABEL_55;
    }
    if ( a5 != 2 )
    {
      goto LABEL_15;
    }
  }
  else if ( a4 || a5 != 2 )
  {
    goto LABEL_8;
  }
  if ( (SpinLock[3] & 0x400) == 0 )
  {
    v19 = -1073741790;
    goto LABEL_51;
  }
LABEL_8:
  if ( a4 == 0xFFFF )
  {
    switch ( a5 )
    {
      case 32:
        if ( a7 )
        {
          v30 = *(_BYTE *)a6 != 0 ? 0x20 : 0;
          v31 = SpinLock[3] & 0xFFFFFFDF;
          goto LABEL_49;
        }
        break;
      case 4:
        if ( a7 )
        {
          v30 = *(_BYTE *)a6 != 0 ? 0x80 : 0;
          v31 = SpinLock[3] & 0xFFFFFF7F;
LABEL_49:
          v32 = v31 | v30;
LABEL_50:
          *((_DWORD *)SpinLock + 6) = v32;
          v19 = 0;
LABEL_51:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v19;
        }
        break;
      case -5:
        if ( a7 )
        {
          v30 = *(_BYTE *)a6 != 0 ? 0x100 : 0;
          v31 = SpinLock[3] & 0xFFFFFEFF;
          goto LABEL_49;
        }
        break;
      case 12292:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741637;
      case 16:
        if ( a7 )
        {
          v30 = *(_BYTE *)a6 != 0 ? 0x200 : 0;
          v31 = SpinLock[3] & 0xFFFFFDFF;
          goto LABEL_49;
        }
        break;
      default:
        goto LABEL_15;
    }
LABEL_55:
    v19 = -1073741306;
    goto LABEL_51;
  }
  if ( a4 != 65532 )
  {
    goto LABEL_15;
  }
  if ( a5 == -1744830430 )
  {
    v19 = InetInspectFirewallSystemPort(SpinLock[11], a6, a7);
    goto LABEL_51;
  }
  if ( (unsigned int)(a5 + 1744830262) <= 1 || a5 == -1744830264 || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)InetInspectSocketOption((__int64)SpinLock, SpinLock[11], a5, (__int16 *)a6, a7, v43, a9, a10);
  }
  if ( a5 != 1476395213 )
  {
LABEL_15:
    v12 = *((_DWORD *)SpinLock + 6);
    v42 = 0LL;
    if ( (v12 & 1) != 0 )
    {
      v13 = *((_WORD *)SpinLock + 52);
    }
    else
    {
      v13 = *(_WORD *)(SpinLock[7] + 24);
      if ( v13 == 23 && (v12 & 8) == 0 )
      {
        v13 = 0;
      }
    }
    v14 = SpinLock[7];
    v15 = SpinLock + 21;
    v16 = v12 & 0x10;
    if ( v13 )
    {
      v17 = v16 != 0;
      if ( !v16 )
      {
        goto LABEL_21;
      }
    }
    else
    {
      v17 = v16 != 0;
    }
    if ( !a4 )
    {
      v14 = SpinLock[24];
      if ( !v14 )
      {
        v14 = InetFindAndReferenceAf((__int64)&RawInetTransport, 2u);
        SpinLock[24] = v14;
      }
      v18 = SpinLock + 25;
      v15 = SpinLock + 23;
LABEL_22:
      v38 = v18;
      if ( v14 )
      {
        if ( *v15 )
        {
          v42 = (__int64 *)*v15;
          v19 = 0;
          goto LABEL_27;
        }
        v19 = InetInitializeSessionInformationAf(v14, v15);
        if ( v19 < 0 )
        {
          v20 = 0LL;
        }
        else
        {
          v20 = (__int64 *)*v15;
        }
        v42 = v20;
        if ( v19 >= 0 )
        {
LABEL_27:
          if ( (!a4 || a4 == 41) && a5 == 23 )
          {
            v19 = InetInspectSocketPropertyValue(SpinLock[11], v44, a7);
          }
        }
LABEL_29:
        v21 = (int *)SpinLock[12];
        if ( v21 )
        {
          v22 = 0LL;
          if ( v14 == SpinLock[7] )
          {
            v22 = SpinLock[12];
          }
          v39 = *v21;
          v40 = (__int64 *)v22;
        }
        else
        {
          v40 = 0LL;
          v39 = 1;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v19 >= 0 )
        {
          Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEaR');
          v24 = Pool2;
          if ( Pool2 )
          {
            Pool2[1] = (__int64)SpinLock;
            _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
            Pool2[2] = v46;
            Pool2[3] = v47;
            v25 = SpinLock[14];
            v26 = (__int64 *)SpinLock[11];
            memset(v48, 0, 0x98uLL);
            v48[0] = *(__int64 **)(v14 + 40);
            v48[2] = v40;
            LODWORD(v48[3]) = v39;
            if ( v25 )
            {
              v48[4] = *(__int64 **)(v25 + 8);
            }
            else
            {
              v48[4] = 0LL;
            }
            v48[6] = v42;
            v48[13] = (__int64 *)RawSetSockOptEndpointSetSessionInfoComplete;
            v48[7] = (__int64 *)__PAIR64__(a5, a4);
            v48[8] = (__int64 *)v44;
            v48[10] = (__int64 *)v43;
            LODWORD(v48[11]) = a9;
            v27 = *(_QWORD *)(v14 + 48);
            v48[12] = v24;
            LODWORD(v48[9]) = a7;
            v48[15] = v26;
            v48[1] = 0LL;
            v28 = *(__int64 (__fastcall **)(__int64 **))(v27 + 256);
            if ( v28 == IpNlpSetSessionInfo )
            {
              v29 = IpNlpSetSessionInfo(v48);
            }
            else
            {
              v29 = v28(v48);
            }
            v19 = v29;
            if ( v29 >= 0 )
            {
              if ( v45 )
              {
                *v45 = LODWORD(v48[11]);
              }
              if ( v38 )
              {
                *v38 = v48[14];
              }
            }
            if ( v29 != 259 )
            {
              RawSetSockOptEndpointSetSessionInfoComplete(v24);
              return 259;
            }
          }
          else
          {
            return (unsigned int)-1073741801;
          }
        }
        return (unsigned int)v19;
      }
LABEL_66:
      v19 = -1073741808;
      goto LABEL_29;
    }
    if ( v17 )
    {
      v14 = 0LL;
      v38 = 0LL;
      goto LABEL_66;
    }
LABEL_21:
    v18 = SpinLock + 22;
    goto LABEL_22;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v35 = SpinLock[11];
  v19 = 0;
  if ( v35 && a9 >= 8 && (v36 = (signed __int64 *)v43) != 0LL )
  {
    *v36 = WfpAleQueryOrInsertEndpointHandle(v35);
    if ( a10 )
    {
      *a10 = 8LL;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v19;
}
