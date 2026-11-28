/*
 * XREFs of TlRdmaProviderOpenNDKAdapter @ 0x1401A5850
 * Callers:
 *     <none>
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     McTemplateK0hhhhhhq_EtwWriteTransfer @ 0x1401A53AC (McTemplateK0hhhhhhq_EtwWriteTransfer.c)
 *     McTemplateK0hhhhq_EtwWriteTransfer @ 0x1401A5484 (McTemplateK0hhhhq_EtwWriteTransfer.c)
 *     McTemplateK0qpq_EtwWriteTransfer @ 0x1401A553C (McTemplateK0qpq_EtwWriteTransfer.c)
 *     FlRdmapIsVersionSupported @ 0x1401A5BA8 (FlRdmapIsVersionSupported.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TlRdmaProviderOpenNDKAdapter(__int64 a1, unsigned int a2, int a3, unsigned int **a4)
{
  __int64 v4; // rdi
  __int64 v6; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // esi
  __int64 Pool2; // rax
  struct _EX_RUNDOWN_REF *v14; // r14
  __int64 v15; // rdi
  _QWORD *i; // rax
  struct _EX_RUNDOWN_REF *v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned int *v21; // rdi
  unsigned int v22; // eax
  __int64 v23; // rcx
  __int16 v24; // dx
  unsigned int v25; // eax
  __int64 v26; // rdx
  struct _EX_RUNDOWN_REF **Count; // rcx
  KIRQL v29[4]; // [rsp+50h] [rbp-19h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+54h] [rbp-15h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-11h]
  unsigned int v32; // [rsp+60h] [rbp-9h] BYREF
  __int64 v33; // [rsp+64h] [rbp-5h]

  v4 = *(_QWORD *)(a1 + 40);
  v31 = a2;
  v32 = a2;
  v6 = (unsigned int)FlRdmapFlConfiguredNdkpiVersion;
  v33 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  *a4 = 0LL;
  if ( !(unsigned __int8)FlRdmapIsVersionSupported(a2, v6) )
  {
    v12 = -1073676284;
    goto LABEL_29;
  }
  Pool2 = ExAllocatePool2(64LL, 88LL, 1735289926LL);
  v14 = (struct _EX_RUNDOWN_REF *)Pool2;
  if ( !Pool2 )
  {
    v12 = -1073741670;
    goto LABEL_29;
  }
  RtlCaptureStackBackTrace(1u, 8u, (PVOID *)(Pool2 + 24), 0LL);
  v15 = v4 + 440;
  v29[0] = 0;
  RtlAcquireReadLock((volatile signed __int32 *)v15, v29);
  for ( i = *(_QWORD **)(v15 + 24); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(v15 + 24) )
      goto LABEL_26;
    v17 = (struct _EX_RUNDOWN_REF *)(i - 2);
    if ( *((_DWORD *)i + 270) == a3 )
      break;
  }
  if ( !ExAcquireRundownProtectionEx(v17 + 7, 1u) )
  {
LABEL_26:
    RtlReleaseReadLock(v15, v29[0]);
    goto LABEL_27;
  }
  RtlReleaseReadLock(v15, v29[0]);
  if ( !v17 )
  {
LABEL_27:
    v12 = -1073676271;
    goto LABEL_28;
  }
  v12 = NdisOpenNDKAdapter(v17[150].Count, &v32, a4);
  if ( v12 )
  {
    ExReleaseRundownProtectionEx(v17 + 7, 1u);
LABEL_28:
    ExFreePoolWithTag(v14, 0x676E6C46u);
    goto LABEL_29;
  }
  v21 = *a4;
  v21[8] = **a4;
  if ( *(_WORD *)v21 != (_WORD)a2 )
  {
    *v21 = a2;
    if ( (byte_1402339D0 & 2) != 0 )
      McTemplateK0hhhhq_EtwWriteTransfer(v19, v18, v20, *((_WORD *)v21 + 16), *((_WORD *)v21 + 17), a2, SBYTE2(v31), a3);
  }
  v22 = *v21;
  v23 = (unsigned int)FlRdmapFlConfiguredNdkpiVersion;
  v31 = v22;
  if ( (_WORD)FlRdmapFlConfiguredNdkpiVersion == (_WORD)v22 )
  {
    v24 = HIWORD(FlRdmapFlConfiguredNdkpiVersion);
    v25 = HIWORD(v22);
    if ( (unsigned __int16)v25 < HIWORD(FlRdmapFlConfiguredNdkpiVersion) )
      v24 = v25;
    HIWORD(v31) = v24;
    v22 = v31;
  }
  *v21 = v22;
  v26 = *((unsigned __int16 *)v21 + 17);
  if ( (_WORD)v26 != HIWORD(v22) && (byte_1402339C7 & 0x20) != 0 )
    McTemplateK0hhhhhhq_EtwWriteTransfer(
      v23,
      v26,
      v20,
      *((_WORD *)v21 + 16),
      v26,
      v23,
      SBYTE2(FlRdmapFlConfiguredNdkpiVersion),
      *(_WORD *)v21,
      *((_WORD *)v21 + 1),
      a3);
  *((_QWORD *)v21 + 1) = v17;
  *((_QWORD *)v21 + 2) = *((_QWORD *)v21 + 5);
  *((_QWORD *)v21 + 3) = v14;
  v14[2].Count = (ULONG_PTR)*a4;
  *((_QWORD *)v21 + 5) = NdkpiAdapterDispatch;
  NdisAcquireRWLockWrite((PNDIS_RW_LOCK_EX)v17[5].Count, &LockState, 0);
  Count = (struct _EX_RUNDOWN_REF **)v17[134].Count;
  if ( *Count != &v17[133] )
    __fastfail(3u);
  v14->Count = (ULONG_PTR)&v17[133];
  v14[1].Count = (ULONG_PTR)Count;
  *Count = v14;
  v17[134].Count = (ULONG_PTR)v14;
  NdisReleaseRWLock((PNDIS_RW_LOCK_EX)v17[5].Count, &LockState);
LABEL_29:
  if ( (byte_1402339C7 & 0x20) != 0 )
    McTemplateK0qpq_EtwWriteTransfer(v10, v9, v11, a3, (char)*a4, v12);
  return v12;
}
