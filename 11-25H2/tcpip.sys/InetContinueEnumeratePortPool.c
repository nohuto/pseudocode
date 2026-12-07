/*
 * XREFs of InetContinueEnumeratePortPool
 * Callers:
 *     TcpEnumerateBoundEndpoints
 *     TcpEnumerateBoundEndpoints_scrap
 *     TcpEnumerateListeners
 *     TcpEnumerateListeners_scrap
 *     UdpEnumerateEndpoints
 *     UdpEnumerateEndpoints_scrap
 * Callees:
 *     _guard_dispatch_icall
 *     RhAppendHistory
 *     RtlAcquireReadLockAtDpcLevel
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
  __int64 v25; // rdx
  unsigned int v26; // edx
  char v27; // al
  __int64 (__fastcall *v28)(); // rax
  unsigned __int64 v29; // rdi
  __int64 (__fastcall *v30)(); // rax
  unsigned __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 (__fastcall *v34)(); // rax
  unsigned __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 (__fastcall *v38)(); // rax
  unsigned __int64 v39; // rsi
  char v40; // al
  unsigned __int64 v41; // rsi
  __int64 *v42; // rcx
  __int64 v43; // rax
  unsigned int v44; // edx
  unsigned __int16 v45; // cx
  unsigned int v46; // edx
  __int64 v47; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE v49; // [rsp+48h] [rbp-50h] BYREF
  __int16 v50; // [rsp+A8h] [rbp+10h] BYREF
  __int16 v51; // [rsp+B0h] [rbp+18h] BYREF

  v2 = a2[4];
  v4 = *((_DWORD *)a2 + 12);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
  {
    ;
  }
  v7 = *a2;
  v8 = (__int64 *)a2[3];
  *v8 = *a2;
  if ( v7 && (v7 & 3) == 0 )
  {
    *(_QWORD *)((v7 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v8;
  }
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
      {
        goto LABEL_12;
      }
      v50 = 0;
      v11 = *v8;
      if ( *v8 )
      {
        v6 = (unsigned __int8)v11;
        if ( (v11 & 3) == 0 )
        {
          goto LABEL_11;
        }
      }
      else
      {
        LOBYTE(v6) = 0;
      }
      v30 = *(__int64 (__fastcall **)())(a1 + 112);
      LOBYTE(v6) = v6 & 3;
      v31 = v11 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v30 == UdpPortPoolQueryLocalAddressFunction )
      {
        v50 = *(_WORD *)(v31 + 54);
        v32 = *(_QWORD *)(v31 + 56);
      }
      else if ( v30 == TcpPortPoolQueryLocalAddressFunction )
      {
        if ( (_BYTE)v6 == 3 )
        {
          v50 = *(_WORD *)(v31 - 6);
          v32 = (*(_DWORD *)(v31 - 704) & 0x10) != 0 ? 0LL : *(_QWORD *)(**(_QWORD **)(v31 - 792) + 16LL);
        }
        else
        {
          v50 = *(_WORD *)(v31 - 8);
          v33 = *(_QWORD *)(v31 - 24);
          v32 = v33 ? *(_QWORD *)(v33 + 16) : 0LL;
        }
      }
      else
      {
        v32 = ((__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *, __int64 (__fastcall *)()))v30)(
                v31,
                v6,
                &v50,
                TcpPortPoolQueryLocalAddressFunction);
      }
      if ( v32 != -1 )
      {
        break;
      }
LABEL_11:
      v8 = (__int64 *)(*v8 & 0xFFFFFFFFFFFFFFFCuLL);
      v10 = *v8;
    }
    v6 = *(unsigned __int8 *)v8;
    LOBYTE(v6) = v6 & 3;
    if ( (_BYTE)v6 != v9 )
    {
      goto LABEL_64;
    }
    v28 = *(__int64 (__fastcall **)())(a1 + 128);
    v29 = *v8 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v28 == UdpPortPoolReferenceFunction )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v29 - 120));
      if ( (*(_DWORD *)(v29 - 96) & 4) != 0 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v29 - 104)) <= 1 )
        {
          __fastfail(0xEu);
        }
        v27 = 1;
      }
      else
      {
        v27 = 0;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v29 - 112));
      goto LABEL_61;
    }
    if ( (char *)v28 == (char *)TcpPortPoolReferenceFunction )
    {
      switch ( (_BYTE)v6 )
      {
        case 2:
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v29 - 120));
          if ( (*(_DWORD *)(v29 - 96) & 2) == 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v29 - 112));
            goto LABEL_64;
          }
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v29 - 104)) <= 1 )
          {
            __fastfail(0xEu);
          }
          _InterlockedDecrement((volatile signed __int32 *)(v29 - 112));
          break;
        case 1:
          v25 = _InterlockedIncrement64((volatile signed __int64 *)(v29 - 120 + 8));
          if ( v25 <= 1 )
          {
            KeBugCheck(0x1Cu);
          }
          if ( EndpointReferenceHistory )
          {
            RhAppendHistory((__int64)EndpointReferenceHistory, v25, v29 - 120);
          }
          break;
        case 3:
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v29 - 816)) <= 1 )
          {
            __fastfail(0xEu);
          }
          break;
        default:
LABEL_64:
          v8 = (__int64 *)(*v8 & 0xFFFFFFFFFFFFFFFCuLL);
          continue;
      }
    }
    else
    {
      v27 = ((__int64 (__fastcall *)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))v28)(v29, v6, 0LL, 0LL, 0LL);
LABEL_61:
      if ( !v27 )
      {
        goto LABEL_64;
      }
    }
    break;
  }
  v12 = (__int64 *)(*v8 & 0xFFFFFFFFFFFFFFFCuLL);
  *a2 = *v12;
  *v12 = (__int64)a2;
  a2[3] = (__int64)v12;
  v13 = *a2;
  if ( *a2 && (v13 & 3) == 0 )
  {
    *(_QWORD *)((v13 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = a2;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v12 )
  {
    return v12;
  }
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
        v26 = HIWORD(v15);
        if ( (unsigned __int16)SetBits <= (unsigned __int16)(v26 + v16 - 1) )
        {
          SetBits = v26 + v16;
          if ( SetBits > 0xFFFF )
          {
            SetBits = 0;
          }
        }
      }
    }
  }
LABEL_26:
  if ( SetBits != -1 && SetBits > v4 )
  {
    v17 = *((_BYTE *)a2 + 52);
    *((_BYTE *)a2 + 52) = v17;
    memset(&v49, 0, sizeof(v49));
    v18 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)(unsigned __int16)SetBits >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v18, &v49);
    while ( *(_DWORD *)(v18 + 8) )
    {
      ;
    }
    if ( !*(_WORD *)(v18 + 16) )
    {
      goto LABEL_37;
    }
    v20 = *(_QWORD *)(v18 + 24) + 32LL * (unsigned __int8)SetBits;
    v21 = (unsigned __int8 *)(v20 + 16);
    while ( 2 )
    {
      v22 = *(_QWORD *)v21;
      if ( !*(_QWORD *)v21 )
      {
LABEL_37:
        KeReleaseInStackQueuedSpinLock(&v49);
        goto LABEL_102;
      }
      while ( 2 )
      {
        if ( !v22 )
        {
          goto LABEL_37;
        }
        v51 = 0;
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
      v34 = *(__int64 (__fastcall **)())(a1 + 112);
      LOBYTE(v19) = v19 & 3;
      v35 = v23 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v34 == UdpPortPoolQueryLocalAddressFunction )
      {
        v51 = *(_WORD *)(v35 + 54);
        v36 = *(_QWORD *)(v35 + 56);
      }
      else if ( v34 == TcpPortPoolQueryLocalAddressFunction )
      {
        if ( (_BYTE)v19 == 3 )
        {
          v51 = *(_WORD *)(v35 - 6);
          if ( (*(_DWORD *)(v35 - 704) & 0x10) != 0 )
          {
            v36 = 0LL;
          }
          else
          {
            v36 = *(_QWORD *)(**(_QWORD **)(v35 - 792) + 16LL);
          }
        }
        else
        {
          v51 = *(_WORD *)(v35 - 8);
          v37 = *(_QWORD *)(v35 - 24);
          if ( v37 )
          {
            v36 = *(_QWORD *)(v37 + 16);
          }
          else
          {
            v36 = 0LL;
          }
        }
      }
      else
      {
        v36 = ((__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *))v34)(v35, v19, &v51);
      }
      if ( v36 != -1 )
      {
        v19 = *v21;
        LOBYTE(v19) = v19 & 3;
        if ( (_BYTE)v19 != v17 )
        {
LABEL_80:
          v21 = (unsigned __int8 *)(*(_QWORD *)v21 & 0xFFFFFFFFFFFFFFFCuLL);
          continue;
        }
        v38 = *(__int64 (__fastcall **)())(a1 + 128);
        v39 = *(_QWORD *)v21 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v38 == UdpPortPoolReferenceFunction )
        {
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v39 - 120));
          if ( (*(_DWORD *)(v39 - 96) & 4) != 0 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v39 - 104)) <= 1 )
            {
              __fastfail(0xEu);
            }
            v40 = 1;
          }
          else
          {
            v40 = 0;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v39 - 112));
          goto LABEL_90;
        }
        if ( (char *)v38 == (char *)TcpPortPoolReferenceFunction )
        {
          switch ( (_BYTE)v19 )
          {
            case 2:
              RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v39 - 120));
              if ( (*(_DWORD *)(v39 - 96) & 2) == 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v39 - 112));
                goto LABEL_80;
              }
              if ( _InterlockedIncrement64((volatile signed __int64 *)(v39 - 104)) <= 1 )
              {
                __fastfail(0xEu);
              }
              _InterlockedDecrement((volatile signed __int32 *)(v39 - 112));
              break;
            case 1:
              v47 = _InterlockedIncrement64((volatile signed __int64 *)(v39 - 120 + 8));
              if ( v47 <= 1 )
              {
                KeBugCheck(0x1Cu);
              }
              if ( EndpointReferenceHistory )
              {
                RhAppendHistory((__int64)EndpointReferenceHistory, v47, v39 - 120);
              }
              break;
            case 3:
              if ( _InterlockedIncrement64((volatile signed __int64 *)(v39 - 816)) <= 1 )
              {
                __fastfail(0xEu);
              }
              break;
            default:
              goto LABEL_80;
          }
        }
        else
        {
          v40 = ((__int64 (__fastcall *)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))v38)(
                  v39,
                  v19,
                  0LL,
                  0LL,
                  0LL);
LABEL_90:
          if ( !v40 )
          {
            goto LABEL_80;
          }
        }
        v41 = *(_QWORD *)v21 & 0xFFFFFFFFFFFFFFFCuLL;
        a2[5] = v20;
        a2[4] = v18;
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 20));
        v42 = (__int64 *)(*(_QWORD *)v21 & 0xFFFFFFFFFFFFFFFCuLL);
        *a2 = *v42;
        *v42 = (__int64)a2;
        a2[3] = (__int64)v42;
        v43 = *a2;
        if ( *a2 && (v43 & 3) == 0 )
        {
          *(_QWORD *)((v43 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = a2;
        }
        KeReleaseInStackQueuedSpinLock(&v49);
        if ( v41 )
        {
          *((_DWORD *)a2 + 12) = SetBits;
          return (__int64 *)v41;
        }
LABEL_102:
        v4 = SetBits;
        SetBits = RtlFindSetBits((PRTL_BITMAP)(a1 + 208), 1u, SetBits + 1);
        if ( SetBits != -1 )
        {
          v44 = *(_DWORD *)(a1 + 148);
          v45 = __ROR2__(v44, 8);
          if ( v45 )
          {
            if ( (unsigned __int16)SetBits >= v45 )
            {
              v46 = HIWORD(v44);
              if ( (unsigned __int16)SetBits <= (unsigned __int16)(v45 + v46 - 1) )
              {
                SetBits = v46 + v45;
                if ( SetBits > 0xFFFF )
                {
                  SetBits = 0;
                }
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
