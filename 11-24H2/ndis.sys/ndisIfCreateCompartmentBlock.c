/*
 * XREFs of ndisIfCreateCompartmentBlock
 * Callers:
 *     ?ndisIfCompartmentSubsystemInitializePhase2@@YAJXZ
 *     ndisIfCreateCompartment
 * Callees:
 *     ?ndisIfFindAvailableCompartmentId@@YAIPEBU_GUID@@@Z
 *     memmove
 *     WPP_RECORDER_SF_l_guid_
 *     WPP_RECORDER_SF_l_guid_d
 *     WPP_RECORDER_SF_L_guid_q
 *     WPP_RECORDER_SF_L_guid_qd
 */

__int64 __fastcall ndisIfCreateCompartmentBlock(unsigned int a1, struct _GUID *a2, _WORD *Src, _QWORD *a4)
{
  NTSTATUS v5; // ebx
  _QWORD *Pool2; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rdi
  _QWORD *v14; // rax
  size_t v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r8
  KIRQL v19; // r15
  unsigned int AvailableCompartmentId; // r14d
  struct _GUID v21; // xmm0
  struct _NDIS_IF_COMPARTMENT_BLOCK *i; // rax
  __int64 *v23; // rcx
  __int64 v24; // rax
  int v26; // [rsp+20h] [rbp-68h]

  v5 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_L_guid_q(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, (__int64)Src, (__int64)a4, v26);
  }
  *a4 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x6E8uLL, 'fiDN');
  v13 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 4) = a1;
    v14 = Pool2 + 3;
    v14[1] = v14;
    *v14 = v14;
    v13[217] = v13 + 216;
    v13[216] = v13 + 216;
    *(_QWORD *)((char *)v13 + 44) = 1LL;
    *((_DWORD *)v13 + 10) = 8;
    if ( Src )
    {
      v15 = 1640LL;
      if ( Src[1] < 0x668u )
      {
        v15 = (unsigned __int16)Src[1];
      }
      memmove(v13 + 8, Src, v15);
    }
    else
    {
      v5 = ExUuidCreate((UUID *)v13 + 5);
      if ( v5 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_l_guid_d(WPP_GLOBAL_Control->AutoLogContext, v16, v17, 0xFu, v26);
        }
        goto LABEL_35;
      }
      if ( v5 == 1073872982 )
      {
        v5 = 0;
      }
    }
    v19 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    if ( a2 )
    {
      AvailableCompartmentId = ndisIfFindAvailableCompartmentId(a2);
      if ( !AvailableCompartmentId )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_l_guid_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            v18,
            AvailableCompartmentId + 16,
            v26,
            a1,
            (__int64)a2);
        }
        v5 = STATUS_DUPLICATE_OBJECTID;
LABEL_25:
        KeReleaseSpinLock(&ndisIfListLock, v19);
        if ( v5 >= 0 )
        {
LABEL_39:
          *a4 = v13;
          goto LABEL_40;
        }
LABEL_35:
        ExFreePoolWithTag(v13, 0);
        goto LABEL_40;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_l_guid_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          v18,
          0x11u,
          v26,
          AvailableCompartmentId,
          (__int64)a2);
      }
      v21 = *a2;
      a1 = AvailableCompartmentId;
      *((_DWORD *)v13 + 4) = AvailableCompartmentId;
      *(struct _GUID *)(v13 + 143) = v21;
    }
    if ( !v5 )
    {
      for ( i = qword_140121B18; ; i = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)i )
      {
        if ( i == (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140121B18 )
        {
LABEL_36:
          _InterlockedIncrement((volatile signed __int32 *)v13 + 11);
          v23 = (__int64 *)*((_QWORD *)i + 1);
          v24 = *v23;
          if ( *(__int64 **)(*v23 + 8) != v23 )
          {
            __fastfail(3u);
          }
          *v13 = v24;
          v13[1] = v23;
          *(_QWORD *)(v24 + 8) = v13;
          *v23 = (__int64)v13;
          _InterlockedIncrement(&dword_140122584);
          KeReleaseSpinLock(&ndisIfListLock, v19);
          goto LABEL_39;
        }
        if ( *((_DWORD *)i + 4) == a1 )
        {
          break;
        }
        if ( *((_DWORD *)i + 4) > a1 )
        {
          goto LABEL_36;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_l_guid_(WPP_GLOBAL_Control->AutoLogContext, 2u, v18, 0x12u, v26, a1, (__int64)a2);
      }
      v5 = STATUS_DUPLICATE_OBJECTID;
      KeReleaseSpinLock(&ndisIfListLock, v19);
      goto LABEL_35;
    }
    goto LABEL_25;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_l_guid_(WPP_GLOBAL_Control->AutoLogContext, 2u, v11, 0xEu, v26, a1, (__int64)a2);
  }
  v5 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_40:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_L_guid_qd(WPP_GLOBAL_Control->AutoLogContext, v10, v11, v12, v26);
  }
  return (unsigned int)v5;
}
