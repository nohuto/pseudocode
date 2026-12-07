/*
 * XREFs of NdisPDStartup
 * Callers:
 *     <none>
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ??_GNDIS_PD_CLIENT@@QEAAPEAXI@Z
 *     ?ndisPDDereferenceClientDriver@@YAXPEAX@Z
 *     ?ndisPDReferenceClientDriver@@YAEPEAX@Z
 *     WPP_RECORDER_SF_qql
 *     WPP_RECORDER_SF_qqq
 */

__int64 __fastcall NdisPDStartup(
        _NDIS_PROTOCOL_BLOCK *a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        PULONG_PTR **a4,
        _QWORD *a5)
{
  char v6; // r15
  unsigned int v10; // ebx
  _QWORD *PoolWithTag; // rax
  PULONG_PTR *v12; // rdi
  _QWORD *v13; // rax
  struct KPushLockBase *v14; // rdx
  unsigned __int64 i; // rax
  ULONG ClearBitsAndSet; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  PULONG_PTR v20; // rax
  PULONG_PTR *v21; // rdx
  __int64 v23; // [rsp+38h] [rbp-40h]
  KLockHolder v24; // [rsp+40h] [rbp-38h] BYREF

  v6 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x13u,
      (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
      a1,
      a2,
      a3);
  }
  *a4 = 0LL;
  if ( (unsigned __int8)(a1->Header.Type - 3) <= 1u )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x70uLL, 'cADN');
    v12 = (PULONG_PTR *)PoolWithTag;
    if ( PoolWithTag )
    {
      PoolWithTag[10] = 0LL;
      PoolWithTag[11] = 0LL;
      PoolWithTag[12] = 0LL;
      *((_WORD *)PoolWithTag + 52) = 0;
      PoolWithTag[1] = 0LL;
      *PoolWithTag = 0LL;
      v13 = PoolWithTag + 2;
      v13[1] = v13;
      *v13 = v13;
      v12[5] = (PULONG_PTR)(v12 + 4);
      v12[4] = (PULONG_PTR)(v12 + 4);
      v12[7] = (PULONG_PTR)(v12 + 6);
      v12[6] = (PULONG_PTR)(v12 + 6);
      v12[9] = (PULONG_PTR)(v12 + 8);
      v12[8] = (PULONG_PTR)(v12 + 8);
      if ( ndisPDReferenceClientDriver(a1) )
      {
        v14 = (struct KPushLockBase *)qword_140133168;
        v6 = 1;
        v12[10] = (PULONG_PTR)&a1->Header.Type;
        v12[11] = a2;
        v12[12] = a3;
        *a4 = v12;
        *a5 = &unk_1400FA400;
        KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v24, v14);
        for ( i = qword_140133168[1]; (PULONG_PTR)i != qword_140133168 + 1; i = *(_QWORD *)i )
        {
          if ( *(_NDIS_PROTOCOL_BLOCK **)(i + 80) == a1 )
          {
            v10 = -1073740008;
LABEL_15:
            KLockHolder::~KLockHolder(&v24);
            goto LABEL_16;
          }
        }
        ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(qword_140133168 + 3), 1u, 0);
        if ( ClearBitsAndSet == -1 )
        {
          v10 = -1073741618;
          goto LABEL_15;
        }
        *((_WORD *)v12 + 52) = ClearBitsAndSet;
        v20 = qword_140133168 + 1;
        v21 = (PULONG_PTR *)qword_140133168[2];
        if ( *v21 != qword_140133168 + 1 )
        {
          __fastfail(3u);
        }
        *v12 = v20;
        v12[1] = (PULONG_PTR)v21;
        *v21 = (PULONG_PTR)v12;
        v20[1] = (unsigned __int64)v12;
        KLockHolder::~KLockHolder(&v24);
        v10 = 0;
      }
      else
      {
        v10 = -1073741436;
LABEL_16:
        NDIS_PD_CLIENT::`scalar deleting destructor'((NDIS_PD_CLIENT *)v12);
        if ( v6 )
        {
          ndisPDDereferenceClientDriver(a1, v17, v18, v19);
        }
      }
    }
    else
    {
      v10 = -1073741670;
    }
  }
  else
  {
    v10 = -1073741788;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v23) = v10;
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x14u,
      (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
      a1,
      *a4,
      v23);
  }
  return v10;
}
