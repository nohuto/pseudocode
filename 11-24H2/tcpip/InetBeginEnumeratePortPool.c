/*
 * XREFs of InetBeginEnumeratePortPool @ 0x1400CDE30
 * Callers:
 *     TcpEnumerateListeners @ 0x140138120 (TcpEnumerateListeners.c)
 *     UdpEnumerateEndpoints @ 0x140138670 (UdpEnumerateEndpoints.c)
 *     TcpEnumerateBoundEndpoints @ 0x1401483CC (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14014868C (TcpEnumerateBoundEndpoints_scrap.c)
 *     TcpEnumerateListeners_scrap @ 0x14014927C (TcpEnumerateListeners_scrap.c)
 *     UdpEnumerateEndpoints_scrap @ 0x140156568 (UdpEnumerateEndpoints_scrap.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     RhAppendHistory @ 0x140081300 (RhAppendHistory.c)
 *     InetGetPortEnumerationNextPort @ 0x1400CE240 (InetGetPortEnumerationNextPort.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

unsigned __int64 __fastcall InetBeginEnumeratePortPool(__int64 a1, char a2, __int64 *a3)
{
  ULONG v6; // ebx
  ULONG SetBits; // esi
  unsigned int v8; // edx
  unsigned __int16 v9; // cx
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r13
  unsigned __int8 *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v17; // rbp
  __int64 *v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // edx
  __int64 v21; // rdx
  char v22; // al
  char (__fastcall *v23)(__int64, __int64, __int64, __int64); // rax
  unsigned __int64 v24; // rbp
  __int64 (__fastcall *v25)(); // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  __int16 v30; // [rsp+80h] [rbp+8h] BYREF

  v6 = 0;
  SetBits = RtlFindSetBits((PRTL_BITMAP)(a1 + 208), 1u, 1u);
  if ( SetBits != -1 )
  {
    v8 = *(_DWORD *)(a1 + 148);
    v9 = __ROR2__(v8, 8);
    if ( v9 )
    {
      if ( (unsigned __int16)SetBits >= v9 )
      {
        v20 = HIWORD(v8);
        if ( (unsigned __int16)SetBits <= (unsigned __int16)(v9 + v20 - 1) )
        {
          SetBits = v20 + v9;
          if ( SetBits > 0xFFFF )
            SetBits = 0;
        }
      }
    }
  }
  while ( SetBits != -1 && SetBits > v6 )
  {
    *((_BYTE *)a3 + 52) = a2;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v10 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)(unsigned __int16)SetBits >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v10, &LockHandle);
    while ( *(_DWORD *)(v10 + 8) )
      ;
    if ( !*(_WORD *)(v10 + 16) )
      goto LABEL_14;
    v12 = *(_QWORD *)(v10 + 24) + 32LL * (unsigned __int8)SetBits;
    v13 = (unsigned __int8 *)(v12 + 16);
LABEL_9:
    v14 = *(_QWORD *)v13;
    if ( !*(_QWORD *)v13 )
    {
LABEL_14:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v6 = SetBits;
      SetBits = InetGetPortEnumerationNextPort(a1, SetBits);
      continue;
    }
    while ( 1 )
    {
      if ( !v14 )
        goto LABEL_14;
      v30 = 0;
      v15 = *(_QWORD *)v13;
      if ( *(_QWORD *)v13 )
      {
        v11 = (unsigned __int8)v15;
        if ( (v15 & 3) == 0 )
          goto LABEL_13;
      }
      else
      {
        LOBYTE(v11) = 0;
      }
      v25 = *(__int64 (__fastcall **)())(a1 + 112);
      LOBYTE(v11) = v11 & 3;
      v26 = v15 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v25 == UdpPortPoolQueryLocalAddressFunction )
      {
        v30 = *(_WORD *)(v26 + 54);
        v27 = *(_QWORD *)(v26 + 56);
      }
      else if ( v25 == TcpPortPoolQueryLocalAddressFunction )
      {
        if ( (_BYTE)v11 == 3 )
        {
          v30 = *(_WORD *)(v26 - 6);
          v27 = (*(_DWORD *)(v26 - 704) & 0x10) != 0 ? 0LL : *(_QWORD *)(**(_QWORD **)(v26 - 792) + 16LL);
        }
        else
        {
          v30 = *(_WORD *)(v26 - 8);
          v28 = *(_QWORD *)(v26 - 24);
          v27 = v28 ? *(_QWORD *)(v28 + 16) : 0LL;
        }
      }
      else
      {
        v27 = ((__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *))v25)(v26, v11, &v30);
      }
      if ( v27 != -1 )
        break;
LABEL_13:
      v13 = (unsigned __int8 *)(*(_QWORD *)v13 & 0xFFFFFFFFFFFFFFFCuLL);
      v14 = *(_QWORD *)v13;
    }
    v11 = *v13;
    LOBYTE(v11) = v11 & 3;
    if ( (_BYTE)v11 != a2 )
    {
LABEL_54:
      v13 = (unsigned __int8 *)(*(_QWORD *)v13 & 0xFFFFFFFFFFFFFFFCuLL);
      goto LABEL_9;
    }
    v23 = *(char (__fastcall **)(__int64, __int64, __int64, __int64))(a1 + 128);
    v24 = *(_QWORD *)v13 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v23 == UdpPortPoolReferenceFunction )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v24 - 120));
      if ( (*(_DWORD *)(v24 - 96) & 4) != 0 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v24 - 104)) <= 1 )
          __fastfail(0xEu);
        v22 = 1;
      }
      else
      {
        v22 = 0;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v24 - 112));
      goto LABEL_47;
    }
    if ( (char *)v23 == (char *)TcpPortPoolReferenceFunction )
    {
      switch ( (_BYTE)v11 )
      {
        case 2:
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v24 - 120));
          if ( (*(_DWORD *)(v24 - 96) & 2) == 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v24 - 112));
            goto LABEL_54;
          }
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v24 - 104)) <= 1 )
            __fastfail(0xEu);
          _InterlockedDecrement((volatile signed __int32 *)(v24 - 112));
          break;
        case 1:
          v21 = _InterlockedIncrement64((volatile signed __int64 *)(v24 - 120 + 8));
          if ( v21 <= 1 )
            KeBugCheck(0x1Cu);
          if ( EndpointReferenceHistory )
            RhAppendHistory((unsigned int *)EndpointReferenceHistory, v21, v24 - 120);
          break;
        case 3:
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v24 - 816)) <= 1 )
            __fastfail(0xEu);
          break;
        default:
          goto LABEL_54;
      }
    }
    else
    {
      v22 = ((__int64 (__fastcall *)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))v23)(v24, v11, 0LL, 0LL, 0LL);
LABEL_47:
      if ( !v22 )
        goto LABEL_54;
    }
    v17 = *(_QWORD *)v13 & 0xFFFFFFFFFFFFFFFCuLL;
    a3[5] = v12;
    a3[4] = v10;
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 20));
    v18 = (__int64 *)(*(_QWORD *)v13 & 0xFFFFFFFFFFFFFFFCuLL);
    *a3 = *v18;
    *v18 = (__int64)a3;
    a3[3] = (__int64)v18;
    v19 = *a3;
    if ( *a3 )
    {
      if ( (v19 & 3) == 0 )
        *(_QWORD *)((v19 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = a3;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v17 )
    {
      *((_DWORD *)a3 + 12) = SetBits;
      return v17;
    }
    v6 = SetBits;
    SetBits = InetGetPortEnumerationNextPort(a1, SetBits);
  }
  return 0LL;
}
