/*
 * XREFs of HidpDestroyFileExtension @ 0x180012180
 * Callers:
 *     HidpIrpMajorClose @ 0x1800074E4 (HidpIrpMajorClose.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000EEA4 (WPP_RECORDER_AND_TRACE_SF_qdqqd.c)
 *     DequeueInterruptReadIrp @ 0x1800124C0 (DequeueInterruptReadIrp.c)
 */

void __fastcall HidpDestroyFileExtension(__int64 a1, __int64 a2)
{
  KIRQL v4; // al
  _QWORD *v5; // rcx
  _QWORD *v6; // rsi
  KIRQL v7; // bp
  __int64 v8; // rax
  __int64 v9; // rbp
  __int64 v10; // rsi
  KIRQL v11; // r10
  _QWORD **v12; // rcx
  __int64 Irp; // r8
  _QWORD *v14; // rdx
  _QWORD *v15; // rax
  __int64 *v16; // rax
  void *v17; // rcx
  __int64 *v18; // rcx
  _IRP *v19; // rdi
  char v20; // dl
  __int64 v21; // rax
  _QWORD *v22; // rax
  __int64 ***v23; // r8
  __int64 v24; // [rsp+48h] [rbp-60h]
  __int64 v25; // [rsp+60h] [rbp-48h]
  __int64 *v26; // [rsp+70h] [rbp-38h] BYREF
  __int64 **v27; // [rsp+78h] [rbp-30h]

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 72));
  v5 = *(_QWORD **)(a2 + 40);
  v6 = (_QWORD *)(a2 + 40);
  v7 = v4;
  if ( v5 != (_QWORD *)(a2 + 40) )
  {
    if ( (_QWORD *)v5[1] != v6 )
      goto LABEL_30;
    v8 = *v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5 )
      goto LABEL_30;
    *v6 = v8;
    *(_QWORD *)(v8 + 8) = v6;
    v5[1] = v5;
    *v5 = v5;
    --*(_DWORD *)(a2 + 88);
    for ( ; v5; --*(_DWORD *)(a2 + 88) )
    {
      ExFreePoolWithTag(v5, 0);
      v5 = (_QWORD *)*v6;
      if ( (_QWORD *)*v6 == v6 )
        break;
      if ( (_QWORD *)v5[1] != v6 )
        goto LABEL_30;
      v21 = *v5;
      if ( *(_QWORD **)(*v5 + 8LL) != v5 )
        goto LABEL_30;
      *v6 = v21;
      *(_QWORD *)(v21 + 8) = v6;
      v5[1] = v5;
      *v5 = v5;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 72), v7);
  v9 = *(_QWORD *)(a2 + 8);
  v10 = *(_QWORD *)(a2 + 16);
  v27 = &v26;
  v26 = (__int64 *)&v26;
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 72));
  v12 = (_QWORD **)(a2 + 24);
LABEL_6:
  Irp = 0LL;
  do
  {
    v14 = *v12;
    if ( *v12 == v12 )
      break;
    if ( (_QWORD **)v14[1] != v12 )
      goto LABEL_30;
    v15 = (_QWORD *)*v14;
    if ( *(_QWORD **)(*v14 + 8LL) != v14 )
      goto LABEL_30;
    *v12 = v15;
    Irp = (__int64)(v14 - 21);
    v15[1] = v12;
    if ( !_InterlockedExchange64(v14 - 8, 0LL) )
    {
      v14[1] = v14;
      *v14 = v14;
      goto LABEL_6;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  }
  while ( v14 == (_QWORD *)168 );
  if ( Irp )
  {
    while ( 1 )
    {
      v22 = v27;
      v23 = (__int64 ***)(Irp + 168);
      if ( *v27 != (__int64 *)&v26 )
        break;
      v23[1] = v27;
      *v23 = &v26;
      *v22 = v23;
      v27 = (__int64 **)v23;
      Irp = DequeueInterruptReadIrp(a1, a2);
      if ( !Irp )
        goto LABEL_13;
    }
LABEL_30:
    __fastfail(3u);
  }
LABEL_13:
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 72), v11);
  while ( 1 )
  {
    v16 = v26;
    if ( v26 == (__int64 *)&v26 )
      break;
    if ( (__int64 **)v26[1] != &v26 )
      goto LABEL_30;
    v18 = (__int64 *)*v26;
    if ( *(__int64 **)(*v26 + 8) != v26 )
      goto LABEL_30;
    v26 = (__int64 *)*v26;
    v19 = (_IRP *)(v16 - 21);
    v18[1] = (__int64)&v26;
    *((_DWORD *)v16 - 30) = -1073741667;
    v20 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v25) = -1073741667;
      LODWORD(v24) = *(_DWORD *)(v10 + 8);
      WPP_RECORDER_AND_TRACE_SF_qdqqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v20,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(v9 + 672),
        4u,
        5u,
        0xBu,
        (__int64)&WPP_d3422704dcd235ea7c23ca0d62a7cccc_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
        v24,
        *(_QWORD *)(v10 + 48),
        v19,
        v25);
    }
    IofCompleteRequest(v19, 0);
  }
  v17 = *(void **)(a2 + 152);
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 0);
    *(_QWORD *)(a2 + 152) = 0LL;
  }
  ExFreePoolWithTag((PVOID)a2, 0);
}
