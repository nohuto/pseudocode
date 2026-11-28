/*
 * XREFs of CompleteAllPendingReadsForPdo @ 0x180010948
 * Callers:
 *     HidpPdoRemoveDevice @ 0x18001EFA4 (HidpPdoRemoveDevice.c)
 *     HidpPdoPnp @ 0x18003CB58 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000EEA4 (WPP_RECORDER_AND_TRACE_SF_qdqqd.c)
 *     DequeueInterruptReadIrp @ 0x1800124C0 (DequeueInterruptReadIrp.c)
 */

__int64 *__fastcall CompleteAllPendingReadsForPdo(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  KIRQL v4; // al
  _QWORD *v5; // rbx
  KIRQL v6; // r10
  _QWORD *v7; // rdx
  __int64 ***v8; // rax
  __int64 Irp; // rax
  __int64 *result; // rax
  __int64 *v11; // rcx
  _IRP *v12; // rbx
  char v13; // dl
  __int64 v14; // [rsp+48h] [rbp-38h]
  __int64 v15; // [rsp+60h] [rbp-20h]
  __int64 *v16; // [rsp+70h] [rbp-10h] BYREF
  __int64 **v17; // [rsp+78h] [rbp-8h]
  KIRQL v18; // [rsp+C0h] [rbp+40h]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(v2 + 184) + 424LL * *(unsigned int *)(a1 + 12);
  v17 = &v16;
  v16 = (__int64 *)&v16;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 40));
  v18 = v4;
  v5 = *(_QWORD **)(v3 + 24);
  if ( v5 != (_QWORD *)(v3 + 24) )
  {
    do
    {
      v6 = KeAcquireSpinLockRaiseToDpc(v5 + 2);
      if ( *(v5 - 5) == a1 )
      {
        while ( 1 )
        {
          Irp = DequeueInterruptReadIrp(v3, v5 - 7);
          if ( !Irp )
            break;
          v7 = v17;
          v8 = (__int64 ***)(Irp + 168);
          if ( *v17 != (__int64 *)&v16 )
LABEL_22:
            __fastfail(3u);
          v8[1] = v17;
          *v8 = &v16;
          *v7 = v8;
          v17 = (__int64 **)v8;
        }
      }
      KeReleaseSpinLock(v5 + 2, v6);
      v5 = (_QWORD *)*v5;
    }
    while ( v5 != (_QWORD *)(v3 + 24) );
    v4 = v18;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 40), v4);
  while ( 1 )
  {
    result = v16;
    if ( v16 == (__int64 *)&v16 )
      return result;
    if ( (__int64 **)v16[1] != &v16 )
      goto LABEL_22;
    v11 = (__int64 *)*v16;
    if ( *(__int64 **)(*v16 + 8) != v16 )
      goto LABEL_22;
    v16 = (__int64 *)*v16;
    v12 = (_IRP *)(result - 21);
    v11[1] = (__int64)&v16;
    *((_DWORD *)result - 30) = -1073741667;
    v13 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v15) = -1073741667;
      LODWORD(v14) = *(_DWORD *)(a1 + 8);
      WPP_RECORDER_AND_TRACE_SF_qdqqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v13,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(v2 + 704),
        4u,
        5u,
        0xCu,
        (__int64)&WPP_d3422704dcd235ea7c23ca0d62a7cccc_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        v14,
        *(_QWORD *)(a1 + 48),
        v12,
        v15);
    }
    IofCompleteRequest(v12, 0);
  }
}
