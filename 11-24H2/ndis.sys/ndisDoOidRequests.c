/*
 * XREFs of ?ndisDoOidRequests@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceRefEx@@YAEPEAU_REFERENCE_EX@@EPEAW4_NDIS_REFERENCE_STATUS@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     NdisFreeRefCount
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisDoOidRequests(_QWORD *a1)
{
  __int64 v1; // rdi
  KIRQL v3; // bp
  KIRQL v4; // al
  ULONG_PTR v5; // r8
  KIRQL v6; // bp
  bool v7; // zf
  KIRQL v8; // al
  ULONG_PTR v9; // r8
  KIRQL v10; // r14
  __int64 v11; // rdx
  unsigned __int8 j; // cl
  _BYTE *v13; // r9
  char v14; // al
  __int64 v15; // r9
  int v16; // ebx
  unsigned __int8 i; // cl
  _BYTE *v18; // rdx
  char v19; // al
  _KEVENT *v20; // rcx
  ULONG_PTR v21; // r14
  unsigned int v22; // edx
  int v23; // ecx
  ULONG_PTR v24; // rbx
  unsigned int v25; // edx
  int v26; // ecx
  char v27[8]; // [rsp+30h] [rbp-38h]
  int v28; // [rsp+70h] [rbp+8h] BYREF

  v1 = a1[7];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x12u,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      a1,
      a1[7]);
  }
  if ( *(_BYTE *)v1 == 17 )
  {
    ndisMDoOidRequest((struct _NDIS_MINIPORT_BLOCK *)v1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x19u,
        (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
        v1);
    }
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4432));
    v9 = *(_QWORD *)(v1 + 4896);
    v10 = v8;
    if ( v9 && v9 - 2 > 1 )
    {
      if ( v9 == 1 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
      }
      if ( *(_BYTE *)(v9 + 2) <= 0x47u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v9, 0x47uLL);
      }
      if ( *(_BYTE *)(v9 + 1) )
      {
        if ( *(_BYTE *)(v9 + 1) == 1 )
        {
          v24 = v9 + 4552;
          v25 = *(_DWORD *)(v9 + 4608);
          v26 = (unsigned __int16)v25 >> 1;
          if ( v25 >> 17 < 0x3FFE && v26 == (v25 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v9 + 4552));
            *(_DWORD *)(v24 + 56) &= 0x10001u;
          }
          else
          {
            if ( v26 == 0 && (v25 & 1) == 0 )
            {
LABEL_38:
              ndisReportRefcountImbalance(v9, 0x47u);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v9 + 4552), 0);
          }
        }
      }
      else
      {
        v15 = *(_QWORD *)(v9 + 8);
        if ( v15 )
        {
          for ( i = 0; ; ++i )
          {
            if ( i >= *(_BYTE *)(v9 + 3) )
            {
              goto LABEL_37;
            }
            v18 = (_BYTE *)(v15 + 2LL * i);
            if ( *v18 == 71 )
            {
              v19 = v18[1];
              if ( v19 )
              {
                break;
              }
            }
          }
          v18[1] = v19 - 1;
        }
        else
        {
LABEL_37:
          if ( !_bittestandreset((signed __int32 *)(v9 + 24), 7u) )
          {
            goto LABEL_38;
          }
        }
      }
    }
    v16 = *(_DWORD *)(v1 + 4440) - 1;
    *(_DWORD *)(v1 + 4440) = v16;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v27 = *(_DWORD *)(v1 + 4440);
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0xEu,
        (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
        v1,
        *(_QWORD *)v27);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4432), v10);
    if ( !v16 )
    {
      v20 = *(_KEVENT **)(v1 + 1608);
      if ( v20 )
      {
        KeSetEvent(v20, 0, 0);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x1Au,
        (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
        v1);
    }
    goto LABEL_15;
  }
  if ( *(_BYTE *)v1 == 5 )
  {
    if ( KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)ndisFDoOidRequestInternal,
           (PVOID)v1,
           (unsigned int)Size,
           0,
           0LL) < 0 )
    {
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 144));
      *(_QWORD *)(v1 + 152) = KeGetCurrentThread();
      *(_BYTE *)(v1 + 232) = 1;
      if ( !*(_BYTE *)(v1 + 224) )
      {
        v28 = 0;
        ndisReferenceRefEx((PKSPIN_LOCK)(v1 + 72), 1u, (enum _NDIS_REFERENCE_STATUS *)&v28);
        *(_BYTE *)(v1 + 224) = 1;
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v1 + 192), NormalWorkQueue);
      }
      *(_QWORD *)(v1 + 152) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 144), v3);
    }
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 312));
    v5 = *(_QWORD *)(v1 + 328);
    v6 = v4;
    if ( v5 - 2 > 1 )
    {
      if ( v5 < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, v5, 0LL);
      }
      if ( *(_BYTE *)(v5 + 2) <= 0xCu )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v5, 0xCuLL);
      }
      if ( *(_BYTE *)(v5 + 1) )
      {
        if ( *(_BYTE *)(v5 + 1) == 1 )
        {
          v21 = v5 + 776;
          v22 = *(_DWORD *)(v5 + 832);
          v23 = (unsigned __int16)v22 >> 1;
          if ( v22 >> 17 < 0x3FFE && v23 == (v22 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v5 + 776));
            *(_DWORD *)(v21 + 56) &= 0x10001u;
          }
          else
          {
            if ( v23 == 0 && (v22 & 1) == 0 )
            {
LABEL_28:
              ndisReportRefcountImbalance(v5, 0xCu);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v5 + 776), 0);
          }
        }
      }
      else
      {
        v11 = *(_QWORD *)(v5 + 8);
        if ( v11 )
        {
          for ( j = 0; ; ++j )
          {
            if ( j >= *(_BYTE *)(v5 + 3) )
            {
              goto LABEL_27;
            }
            v13 = (_BYTE *)(v11 + 2LL * j);
            if ( *v13 == 12 )
            {
              v14 = v13[1];
              if ( v14 )
              {
                break;
              }
            }
          }
          v13[1] = v14 - 1;
        }
        else
        {
LABEL_27:
          if ( !_bittestandreset((signed __int32 *)(v5 + 16), 0xCu) )
          {
            goto LABEL_28;
          }
        }
      }
    }
    v7 = (*(_WORD *)(v1 + 320))-- == 1;
    if ( v7 && !*(_BYTE *)(v1 + 323) )
    {
      NdisFreeRefCount(*(struct NDIS_REFCOUNT_HANDLE__ **)(v1 + 328));
      *(_QWORD *)(v1 + 328) = 1LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 312), v6);
  }
LABEL_15:
  ExFreePoolWithTag(a1, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x13u,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      0LL,
      v1);
  }
}
