/*
 * XREFs of NtfsFsdPnp
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveVcb
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonPnp
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsReleaseVcbCheckDelete
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

__int64 __fastcall NtfsFsdPnp(__int64 a1, _IRP *a2)
{
  int v2; // edi
  int v3; // ebx
  _LIST_ENTRY *v4; // rsi
  __int64 v5; // rdx
  __int64 VcbFromIrp; // r8
  int v7; // ecx
  char v8; // dl
  ULONG_PTR v9; // r14
  _LIST_ENTRY *v10; // rbx
  bool v11; // sf
  int v13; // [rsp+30h] [rbp-58h]
  _OWORD v14[2]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v15; // [rsp+68h] [rbp-20h]
  PIRP Irp; // [rsp+98h] [rbp+10h] BYREF
  char v17; // [rsp+A0h] [rbp+18h] BYREF
  _LIST_ENTRY *v18; // [rsp+A8h] [rbp+20h] BYREF

  Irp = a2;
  v2 = 0;
  v3 = 0;
  v13 = 0;
  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  v4 = 0LL;
  v18 = 0LL;
  v17 = 0;
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)Irp);
  if ( *(_BYTE *)(*(_QWORD *)(v5 + 184) + 1LL) == 1
    || *(_BYTE *)(*(_QWORD *)(v5 + 184) + 1LL) == 2
    || (v7 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 184) + 1LL) - 3, *(_BYTE *)(*(_QWORD *)(v5 + 184) + 1LL) == 3)
    || (v8 = 3, v7 == 20) )
  {
    v8 = 0;
  }
  v9 = NtfsInitializeTopLevelIrp((__int64)v14, v8, VcbFromIrp);
  while ( 1 )
  {
    if ( v3 >= 0 && !v4 )
    {
      NtfsInitializeIrpContextInternal(Irp, 1, 1, (__int64 *)&v18);
      v4 = v18;
      NtfsUpdateIrpContextWithTopLevel((__int64)v18, v9);
      goto LABEL_9;
    }
    if ( v3 != -1073741432 )
    {
      break;
    }
    NtfsCheckpointForLogFileFull(v4);
LABEL_9:
    if ( v4 )
    {
      NtfsPreRequestProcessingExtend((__int64)v4, v3);
    }
    v3 = NtfsCommonPnp((__int64)v4, &Irp, &v17);
    v13 = v3;
  }
  if ( v3 == -1073741608 )
  {
    goto LABEL_9;
  }
  if ( !v17 )
  {
    goto LABEL_29;
  }
  NtfsAcquireExclusiveVcb((__int64)v4, (__int64)v4[6].Flink, 1);
  _InterlockedDecrement((volatile signed __int32 *)&v4[6].Flink[16].Flink + 1);
  v10 = v18;
  NtfsReleaseVcbCheckDelete((__int64)v18, (__int64)v4[6].Flink);
  HIDWORD(v10->Blink) &= ~0x10000u;
  v3 = v13;
  if ( !NtfsStatusDebugFlags || v13 == 294 )
  {
LABEL_26:
    v11 = v13 < 0;
  }
  else
  {
    v11 = v13 < 0;
    if ( v13 )
    {
      if ( (unsigned int)(v13 - 298) > 1
        && (unsigned int)v13 < 0xFFFFFFED
        && v13 != -1073741802
        && v13 != -1073741807
        && (unsigned int)(v13 + 2147483643) > 1
        && v13 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(v18, v13, 0x3600CBu);
      }
      goto LABEL_26;
    }
  }
  LOBYTE(v2) = !v11;
  NtfsExtendedCompleteRequestInternal((__int64)v18, 0LL, v13, 1, v2);
LABEL_29:
  KeLeaveCriticalRegion();
  return (unsigned int)v3;
}
