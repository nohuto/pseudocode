/*
 * XREFs of ?ndisOidPreSupportedList@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     ?ndisFDoOidRequestInternal@@YAXPEAX@Z
 *     ?ndisPreProcessOid@@YAEPEAXPEAU_NDIS_OID_REQUEST@@IPEAH@Z
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisOidPreSupportedList(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  __int64 v4; // rdi
  KIRQL v5; // r14
  unsigned int v6; // r15d
  KIRQL v7; // dl
  unsigned __int8 v8; // di
  KIRQL v10; // r15
  unsigned int v11; // ebp

  v1 = *((_QWORD *)a1 + 4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x2Au,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      v1);
  }
  if ( (*(_DWORD *)(v1 + 4) & 0xFFFFFFFD) != 0 )
  {
    v8 = 1;
    *((_DWORD *)a1 + 10) = -1073741637;
    goto LABEL_13;
  }
  v3 = *((_QWORD *)a1 + 3);
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 16);
LABEL_8:
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 96));
    *(_QWORD *)(v4 + 520) = KeGetCurrentThread();
    if ( *(_QWORD *)(v4 + 3088) )
    {
      v6 = *(_DWORD *)(v4 + 3096) + *(_DWORD *)(v4 + 3408);
      *((_DWORD *)a1 + 10) = 0;
      if ( *(_DWORD *)(v1 + 48) >= v6 )
      {
        memmove(*(void **)(v1 + 40), *(const void **)(v4 + 3088), *(unsigned int *)(v4 + 3096));
        memmove(
          (void *)(*(_QWORD *)(v1 + 40) + *(unsigned int *)(v4 + 3096)),
          *(const void **)(v4 + 3400),
          *(unsigned int *)(v4 + 3408));
        *(_QWORD *)(v4 + 520) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 96), v5);
        *(_DWORD *)(*((_QWORD *)a1 + 4) + 52LL) = v6;
        goto LABEL_12;
      }
      *(_DWORD *)(v1 + 56) = v6;
      v7 = v5;
LABEL_11:
      *((_DWORD *)a1 + 10) = -1073676268;
      *(_QWORD *)(v4 + 520) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 96), v7);
LABEL_12:
      v8 = 1;
      goto LABEL_13;
    }
    *(_QWORD *)(v4 + 520) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 96), v5);
    v8 = 0;
    goto LABEL_13;
  }
  if ( !*((_QWORD *)a1 + 1) )
  {
    v4 = *(_QWORD *)a1;
    if ( !*(_QWORD *)a1 )
    {
      v4 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 32LL);
    }
    goto LABEL_8;
  }
  if ( *((_QWORD *)a1 + 2) )
  {
    v8 = 0;
  }
  else
  {
    v4 = *(_QWORD *)a1;
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)a1 + 96LL));
    *(_QWORD *)(v4 + 520) = KeGetCurrentThread();
    if ( *(_QWORD *)(v4 + 496) )
    {
      v11 = *(_DWORD *)(v4 + 200) + *(_DWORD *)(v4 + 3408);
      *((_DWORD *)a1 + 10) = 0;
      if ( *(_DWORD *)(v1 + 48) >= v11 )
      {
        memmove(*(void **)(v1 + 40), *(const void **)(v4 + 496), *(unsigned int *)(v4 + 200));
        memmove(
          (void *)(*(_QWORD *)(v1 + 40) + *(unsigned int *)(v4 + 200)),
          *(const void **)(v4 + 3400),
          *(unsigned int *)(v4 + 3408));
        *(_QWORD *)(v4 + 520) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 96), v10);
        *(_DWORD *)(*((_QWORD *)a1 + 4) + 52LL) = v11;
        goto LABEL_12;
      }
      *(_DWORD *)(v1 + 56) = v11;
      v7 = v10;
      goto LABEL_11;
    }
    *(_QWORD *)(v4 + 520) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 96), v10);
    v8 = 0;
  }
LABEL_13:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x2Bu,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      v1);
  }
  return v8;
}
