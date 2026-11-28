/*
 * XREFs of PmIoctlRedirect @ 0x1400278D0
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PmIoctlDsm @ 0x140027728 (PmIoctlDsm.c)
 * Callees:
 *     PmIsOverlap @ 0x140003354 (PmIsOverlap.c)
 *     PmRedirectRequest @ 0x14000A810 (PmRedirectRequest.c)
 *     PmIoctlDsmQuerySectorWrite @ 0x1400204EC (PmIoctlDsmQuerySectorWrite.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x140027A50 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x140027F64 (PmIoctlPassThroughQuerySectorWriteAta.c)
 */

NTSTATUS __fastcall PmIoctlRedirect(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // r8
  char v7; // dl
  unsigned __int8 v8; // r10
  int v9; // esi
  unsigned int v10; // eax
  int v11; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  struct _KEVENT Event; // [rsp+30h] [rbp-38h] BYREF
  char v18; // [rsp+70h] [rbp+8h] BYREF
  __int64 v19; // [rsp+78h] [rbp+10h] BYREF
  __int64 v20; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a2 + 184);
  v4 = 0LL;
  v5 = 0LL;
  v19 = 0LL;
  v7 = 0;
  v20 = 0LL;
  v18 = 0;
  v8 = 0;
  v9 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( (*(_BYTE *)(v3 + 2) & 0x10) != 0 || *(_DWORD *)(v2 + 648) != 1 )
    goto LABEL_9;
  v10 = *(_DWORD *)(v3 + 24);
  if ( v10 == 315412 )
    goto LABEL_4;
  if ( v10 > 0x4D044 )
  {
    if ( v10 != 315464 )
    {
      if ( v10 != 2987012 )
        goto LABEL_9;
      v11 = PmIoctlDsmQuerySectorWrite(a2, &v18, &v19, &v20);
      goto LABEL_6;
    }
    goto LABEL_5;
  }
  if ( v10 == 315460 )
  {
LABEL_5:
    v11 = PmIoctlPassThroughQuerySectorWriteScsi(a2, v8, (unsigned int)&v18, (unsigned int)&v19, (__int64)&v20);
LABEL_6:
    v9 = v11;
    if ( v11 < 0 )
    {
LABEL_7:
      *(_DWORD *)(a2 + 48) = v9;
      IofCompleteRequest((PIRP)a2, 0);
      return v9;
    }
    v4 = v19;
    v7 = v18;
    v5 = v20;
    goto LABEL_8;
  }
  v13 = v10 - 315396;
  if ( !v13 )
  {
LABEL_4:
    v8 = 1;
    goto LABEL_5;
  }
  v14 = v13 - 40;
  if ( !v14 || v14 == 4 )
  {
    v11 = PmIoctlPassThroughQuerySectorWriteAta((PIRP)a2);
    goto LABEL_6;
  }
LABEL_8:
  if ( v7 )
  {
    if ( PmIsOverlap(v2, v4, v5) )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v15 = *(_QWORD *)(a2 + 184);
      *(_OWORD *)(v15 - 72) = *(_OWORD *)v15;
      *(_OWORD *)(v15 - 56) = *(_OWORD *)(v15 + 16);
      *(_OWORD *)(v15 - 40) = *(_OWORD *)(v15 + 32);
      *(_QWORD *)(v15 - 24) = *(_QWORD *)(v15 + 48);
      *(_BYTE *)(v15 - 69) = 0;
      v16 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v16 - 16) = PmSignalCompletion;
      *(_QWORD *)(v16 - 8) = &Event;
      *(_BYTE *)(v16 - 69) = -32;
      --*(_BYTE *)(a2 + 67);
      *(_QWORD *)(a2 + 184) -= 72LL;
      PmRedirectRequest(v2, (_QWORD *)a2);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v9 = *(_DWORD *)(a2 + 48);
    }
    if ( v9 < 0 )
      goto LABEL_7;
  }
LABEL_9:
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)a2);
}
