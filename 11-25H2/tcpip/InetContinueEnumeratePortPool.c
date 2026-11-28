/*
 * XREFs of InetContinueEnumeratePortPool @ 0x140026CE0
 * Callers:
 *     TcpEnumerateListeners @ 0x1401382B0 (TcpEnumerateListeners.c)
 *     UdpEnumerateEndpoints @ 0x140138800 (UdpEnumerateEndpoints.c)
 *     TcpEnumerateBoundEndpoints @ 0x14014855C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14014881C (TcpEnumerateBoundEndpoints_scrap.c)
 *     TcpEnumerateListeners_scrap @ 0x14014940C (TcpEnumerateListeners_scrap.c)
 *     UdpEnumerateEndpoints_scrap @ 0x140156348 (UdpEnumerateEndpoints_scrap.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     RhAppendHistory @ 0x140081340 (RhAppendHistory.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 *__fastcall InetContinueEnumeratePortPool(__int64 a1, __int64 *a2)
{
  __int64 v2; // rsi
  ULONG v4; // r14d
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 *v8; // rbx
  char v9; // bp
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rbx
  __int64 v13; // rax
  ULONG SetBits; // ebp
  unsigned int v15; // edx
  unsigned __int16 v16; // cx
  char v17; // r15
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // r14
  unsigned __int8 *v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rcx
  unsigned int v25; // edx
  char v26; // al
  __int64 (__fastcall *v27)(); // rax
  unsigned __int64 v28; // rdi
  __int64 (__fastcall *v29)(); // rax
  unsigned __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 (__fastcall *v33)(); // rax
  unsigned __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 (__fastcall *v37)(); // rax
  unsigned __int64 v38; // rsi
  char v39; // al
  unsigned __int64 v40; // rsi
  __int64 *v41; // rcx
  __int64 v42; // rax
  unsigned int v43; // edx
  unsigned __int16 v44; // cx
  unsigned int v45; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v47; // [rsp+48h] [rbp-50h] BYREF
  __int16 v48; // [rsp+A8h] [rbp+10h] BYREF
  __int16 v49; // [rsp+B0h] [rbp+18h] BYREF

  v2 = a2[4];
  v4 = *((_DWORD *)a2 + 12);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  v7 = *a2;
  v8 = (__int64 *)a2[3];
  *v8 = *a2;
  if ( v7 && (v7 & 3) == 0 )
    *(_QWORD *)((v7 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v8;
  v9 = *((_BYTE *)a2 + 52);
  while ( 2 )
  {
    v10 = *v8;
    if ( !*v8 )
    {
LABEL_12:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 20), 0xFFFFFFFF) == 1 )
      {
        ExFreePoolWithTag(*(PVOID *)(v2 + 24), 0);
        *(_QWORD *)(v2 + 24) = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_24;
    }
    while ( 1 )
    {
      if ( !v10 )
        goto LABEL_12;
      v48 = 0;
      v11 = *v8;
      if ( *v8 )
      {
        v6 = (unsigned __int8)v11;
        if ( (v11 & 3) == 0 )
          goto LABEL_11;
      }
      else
      {
        LOBYTE(v6) = 0;
      }
      v29 = *(__int64 (__fastcall **)())(a1 + 112);
      LOBYTE(v6) = v6 & 3;
      v30 = v11 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v29 == UdpPortPoolQueryLocalAddressFunction )
      {
        v48 = *(_WORD *)(v30 + 54);
        v31 = *(_QWORD *)(v30 + 56);
      }
      else if ( v29 == TcpPortPoolQueryLocalAddressFunction )
      {
        if ( (_BYTE)v6 == 3 )
        {
          v48 = *(_WORD *)(v30 - 6);
          v31 = (*(_DWORD *)(v30 - 704) & 0x10) != 0 ? 0LL : *(_QWORD *)(**(_QWORD **)(v30 - 792) + 16LL);
        }
        else
        {
          v48 = *(_WORD *)(v30 - 8);
          v32 = *(_QWORD *)(v30 - 24);
          v31 = v32 ? *(_QWORD *)(v32 + 16) : 0LL;
        }
      }
      else
      {
        v31 = ((__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *, __int64 (__fastcall *)()))v29)(
                v30,
                v6,
                &v48,
                TcpPortPoolQueryLocalAddressFunction);
      }
      if ( v31 != -1 )
        break;
LABEL_11:
      v8 = (__int64 *)(*v8 & 0xFFFFFFFFFFFFFFFCuLL);
      v10 = *v8;
    }
    v6 = *(unsigned __int8 *)v8;
    LOBYTE(v6) = v6 & 3;
    if ( (_BYTE)v6 != v9 )
      goto LABEL_64;
    v27 = *(__int64 (__fastcall **)())(a1 + 128);
    v28 = *v8 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v27 == UdpPortPoolReferenceFunction )
    {
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v28 - 120));
      if ( (*(_DWORD *)(v28 - 96) & 4) != 0 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v28 - 104)) <= 1 )
          __fastfail(0xEu);
        v26 = 1;
      }
      else
      {
        v26 = 0;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v28 - 112));
      goto LABEL_61;
    }
    if ( (char *)v27 == (char *)TcpPortPoolReferenceFunction )
    {
      switch ( (_BYTE)v6 )
      {
        case 2:
          RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v28 - 120));
          if ( (*(_DWORD *)(v28 - 96) & 2) == 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v28 - 112));
            goto LABEL_64;
          }
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v28 - 104)) <= 1 )
            __fastfail(0xEu);
          _InterlockedDecrement((volatile signed __int32 *)(v28 - 112));
          break;
        case 1:
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v28 - 120 + 8)) <= 1 )
            KeBugCheck(0x1Cu);
          if ( EndpointReferenceHistory )
            RhAppendHistory();
          break;
        case 3:
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v28 - 816)) <= 1 )
            __fastfail(0xEu);
          break;
        default:
LABEL_64:
          v8 = (__int64 *)(*v8 & 0xFFFFFFFFFFFFFFFCuLL);
          continue;
      }
    }
    else
    {
      v26 = ((__int64 (__fastcall *)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))v27)(v28, v6, 0LL, 0LL, 0LL);
LABEL_61:
      if ( !v26 )
        goto LABEL_64;
    }
    break;
  }
  v12 = (__int64 *)(*v8 & 0xFFFFFFFFFFFFFFFCuLL);
  *a2 = *v12;
  *v12 = (__int64)a2;
  a2[3] = (__int64)v12;
  v13 = *a2;
  if ( *a2 && (v13 & 3) == 0 )
    *(_QWORD *)((v13 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = a2;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v12 )
    return v12;
LABEL_24:
  SetBits = RtlFindSetBits((PRTL_BITMAP)(a1 + 208), 1u, v4 + 1);
  if ( SetBits != -1 )
  {
    v15 = *(_DWORD *)(a1 + 148);
    v16 = __ROR2__(v15, 8);
    if ( v16 )
    {
      if ( (unsigned __int16)SetBits >= v16 )
      {
        v25 = HIWORD(v15);
        if ( (unsigned __int16)SetBits <= (unsigned __int16)(v25 + v16 - 1) )
        {
          SetBits = v25 + v16;
          if ( SetBits > 0xFFFF )
            SetBits = 0;
        }
      }
    }
  }
LABEL_26:
  if ( SetBits != -1 && SetBits > v4 )
  {
    v17 = *((_BYTE *)a2 + 52);
    *((_BYTE *)a2 + 52) = v17;
    memset(&v47, 0, sizeof(v47));
    v18 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)(unsigned __int16)SetBits >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v18, &v47);
    while ( *(_DWORD *)(v18 + 8) )
      ;
    if ( !*(_WORD *)(v18 + 16) )
      goto LABEL_37;
    v20 = *(_QWORD *)(v18 + 24) + 32LL * (unsigned __int8)SetBits;
    v21 = (unsigned __int8 *)(v20 + 16);
    while ( 2 )
    {
      v22 = *(_QWORD *)v21;
      if ( !*(_QWORD *)v21 )
      {
LABEL_37:
        KeReleaseInStackQueuedSpinLock(&v47);
        goto LABEL_102;
      }
      while ( 2 )
      {
        if ( !v22 )
          goto LABEL_37;
        v49 = 0;
        v23 = *(_QWORD *)v21;
        if ( *(_QWORD *)v21 )
        {
          v19 = (unsigned __int8)v23;
          if ( (v23 & 3) == 0 )
          {
LABEL_36:
            v21 = (unsigned __int8 *)(*(_QWORD *)v21 & 0xFFFFFFFFFFFFFFFCuLL);
            v22 = *(_QWORD *)v21;
            continue;
          }
        }
        else
        {
          LOBYTE(v19) = 0;
        }
        break;
      }
      v33 = *(__int64 (__fastcall **)())(a1 + 112);
      LOBYTE(v19) = v19 & 3;
      v34 = v23 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v33 == UdpPortPoolQueryLocalAddressFunction )
      {
        v49 = *(_WORD *)(v34 + 54);
        v35 = *(_QWORD *)(v34 + 56);
      }
      else if ( v33 == TcpPortPoolQueryLocalAddressFunction )
      {
        if ( (_BYTE)v19 == 3 )
        {
          v49 = *(_WORD *)(v34 - 6);
          if ( (*(_DWORD *)(v34 - 704) & 0x10) != 0 )
            v35 = 0LL;
          else
            v35 = *(_QWORD *)(**(_QWORD **)(v34 - 792) + 16LL);
        }
        else
        {
          v49 = *(_WORD *)(v34 - 8);
          v36 = *(_QWORD *)(v34 - 24);
          if ( v36 )
            v35 = *(_QWORD *)(v36 + 16);
          else
            v35 = 0LL;
        }
      }
      else
      {
        v35 = ((__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *))v33)(v34, v19, &v49);
      }
      if ( v35 != -1 )
      {
        v19 = *v21;
        LOBYTE(v19) = v19 & 3;
        if ( (_BYTE)v19 != v17 )
        {
LABEL_80:
          v21 = (unsigned __int8 *)(*(_QWORD *)v21 & 0xFFFFFFFFFFFFFFFCuLL);
          continue;
        }
        v37 = *(__int64 (__fastcall **)())(a1 + 128);
        v38 = *(_QWORD *)v21 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v37 == UdpPortPoolReferenceFunction )
        {
          RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v38 - 120));
          if ( (*(_DWORD *)(v38 - 96) & 4) != 0 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v38 - 104)) <= 1 )
              __fastfail(0xEu);
            v39 = 1;
          }
          else
          {
            v39 = 0;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v38 - 112));
          goto LABEL_90;
        }
        if ( (char *)v37 == (char *)TcpPortPoolReferenceFunction )
        {
          switch ( (_BYTE)v19 )
          {
            case 2:
              RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v38 - 120));
              if ( (*(_DWORD *)(v38 - 96) & 2) == 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v38 - 112));
                goto LABEL_80;
              }
              if ( _InterlockedIncrement64((volatile signed __int64 *)(v38 - 104)) <= 1 )
                __fastfail(0xEu);
              _InterlockedDecrement((volatile signed __int32 *)(v38 - 112));
              break;
            case 1:
              if ( _InterlockedIncrement64((volatile signed __int64 *)(v38 - 120 + 8)) <= 1 )
                KeBugCheck(0x1Cu);
              if ( EndpointReferenceHistory )
                RhAppendHistory();
              break;
            case 3:
              if ( _InterlockedIncrement64((volatile signed __int64 *)(v38 - 816)) <= 1 )
                __fastfail(0xEu);
              break;
            default:
              goto LABEL_80;
          }
        }
        else
        {
          v39 = ((__int64 (__fastcall *)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))v37)(
                  v38,
                  v19,
                  0LL,
                  0LL,
                  0LL);
LABEL_90:
          if ( !v39 )
            goto LABEL_80;
        }
        v40 = *(_QWORD *)v21 & 0xFFFFFFFFFFFFFFFCuLL;
        a2[5] = v20;
        a2[4] = v18;
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 20));
        v41 = (__int64 *)(*(_QWORD *)v21 & 0xFFFFFFFFFFFFFFFCuLL);
        *a2 = *v41;
        *v41 = (__int64)a2;
        a2[3] = (__int64)v41;
        v42 = *a2;
        if ( *a2 && (v42 & 3) == 0 )
          *(_QWORD *)((v42 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = a2;
        KeReleaseInStackQueuedSpinLock(&v47);
        if ( v40 )
        {
          *((_DWORD *)a2 + 12) = SetBits;
          return (__int64 *)v40;
        }
LABEL_102:
        v4 = SetBits;
        SetBits = RtlFindSetBits((PRTL_BITMAP)(a1 + 208), 1u, SetBits + 1);
        if ( SetBits != -1 )
        {
          v43 = *(_DWORD *)(a1 + 148);
          v44 = __ROR2__(v43, 8);
          if ( v44 )
          {
            if ( (unsigned __int16)SetBits >= v44 )
            {
              v45 = HIWORD(v43);
              if ( (unsigned __int16)SetBits <= (unsigned __int16)(v44 + v45 - 1) )
              {
                SetBits = v45 + v44;
                if ( SetBits > 0xFFFF )
                  SetBits = 0;
              }
            }
          }
        }
        goto LABEL_26;
      }
      goto LABEL_36;
    }
  }
  return 0LL;
}
