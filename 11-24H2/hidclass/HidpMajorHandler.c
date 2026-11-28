/*
 * XREFs of HidpMajorHandler @ 0x180005EE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqqc @ 0x180004050 (WPP_RECORDER_AND_TRACE_SF_qdqqc.c)
 *     HidpFdoResumeIdleForIo @ 0x180004B20 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180005060 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpWriteReport @ 0x180005500 (HidpWriteReport.c)
 *     HidpIrpMajorRead @ 0x1800066B0 (HidpIrpMajorRead.c)
 *     HidpIrpMajorClose @ 0x1800074E4 (HidpIrpMajorClose.c)
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorDefault @ 0x18000B0C4 (HidpIrpMajorDefault.c)
 *     HidpIrpMajorCreate @ 0x18000D2E0 (HidpIrpMajorCreate.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqcd @ 0x180012C54 (WPP_RECORDER_AND_TRACE_SF_qdqqcd.c)
 *     HidpPdoPower @ 0x180012E40 (HidpPdoPower.c)
 *     HidpFdoPower @ 0x1800135CC (HidpFdoPower.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqcd @ 0x1800175C4 (WPP_RECORDER_AND_TRACE_SF_qqcd.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1800208F8 (HidpIrpMajorINTERNALDeviceControl.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqc @ 0x180021644 (WPP_RECORDER_AND_TRACE_SF_qqc.c)
 *     HidpIrpMajorPnp @ 0x18003CB34 (HidpIrpMajorPnp.c)
 *     HidpIrpMajorSystemControl @ 0x1800408A0 (HidpIrpMajorSystemControl.c)
 */

__int64 __fastcall HidpMajorHandler(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // r14
  __int64 v3; // rsi
  int v4; // ebp
  char v5; // r12
  __int64 v6; // r15
  __int64 v7; // r13
  _QWORD *v8; // rbx
  __int64 v9; // r10
  PDEVICE_OBJECT *v10; // r8
  char v11; // dl
  char v12; // r8
  unsigned int v13; // eax
  int v14; // edx
  int v15; // r8d
  unsigned int v16; // edi
  bool v18; // zf
  __int64 v19; // rdi
  char v20; // dl
  __int64 v21; // r9
  __int64 v22; // rcx
  KIRQL v23; // al
  __int64 v24; // rdx
  KIRQL v25; // r8
  int v26; // eax
  int v27; // esi
  __int64 v28; // rcx
  __int64 v29; // rsi
  unsigned int v30; // eax
  char v31; // r15
  _QWORD *v32; // r9
  _QWORD *v33; // rcx
  KSPIN_LOCK *v34; // rcx
  ULONG BugCheckOnFailure; // [rsp+20h] [rbp-B8h]
  ULONG Priority; // [rsp+28h] [rbp-B0h]
  int v37; // [rsp+30h] [rbp-A8h]
  void *v38; // [rsp+38h] [rbp-A0h]
  _BYTE *v39; // [rsp+70h] [rbp-68h]
  _BYTE *v40; // [rsp+70h] [rbp-68h]
  __int64 v41; // [rsp+78h] [rbp-60h]
  int v42; // [rsp+80h] [rbp-58h]
  char v43; // [rsp+E0h] [rbp+8h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+F0h] [rbp+18h]
  __int64 v45; // [rsp+F8h] [rbp+20h]

  v2 = a2;
  v3 = *(_QWORD *)(a1 + 64);
  v4 = **(unsigned __int8 **)(a2 + 184);
  v5 = *(_BYTE *)(v3 + 24);
  v6 = v3 + 32;
  v39 = 0LL;
  if ( v5 )
  {
    v7 = v3 + 32;
    v8 = (_QWORD *)(*(_QWORD *)(v3 + 96) + 32LL);
  }
  else
  {
    v7 = 0LL;
    v8 = (_QWORD *)(v3 + 32);
  }
  v9 = v8[84];
  v10 = &WPP_GLOBAL_Control;
  v42 = v9;
  if ( v4 != 27 && v4 != 14 && v4 != 15 && v4 != 22 )
  {
    if ( v5 )
    {
      v11 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType);
      if ( v11 || v12 )
        WPP_RECORDER_AND_TRACE_SF_qdqqc(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v11,
          v12,
          v9,
          5u,
          Priority,
          0xEu,
          (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids);
    }
    else
    {
      LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
      LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                 && LOWORD(WPP_GLOBAL_Control->DeviceType);
      if ( (_BYTE)a2 || (_BYTE)v10 )
      {
        v38 = &WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids;
        LOWORD(v37) = 15;
        WPP_RECORDER_AND_TRACE_SF_qqc(WPP_GLOBAL_Control->AttachedDevice, a2, (_DWORD)v10, v9, 5);
      }
    }
  }
  if ( v4 == 3 )
  {
    v13 = HidpIrpMajorRead(v3, v2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    goto LABEL_20;
  }
  if ( v4 == 2 )
  {
    v13 = HidpIrpMajorClose(v3, v2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
LABEL_20:
    v16 = v13;
    goto LABEL_21;
  }
  switch ( v4 )
  {
    case 0:
      v13 = HidpIrpMajorCreate(v3, v2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      goto LABEL_20;
    case 4:
      v18 = *(_BYTE *)(v3 + 24) == 0;
      v43 = 0;
      if ( v18 )
      {
        v16 = -1073741585;
        goto LABEL_70;
      }
      v19 = *(_QWORD *)(v3 + 96) + 32LL;
      v41 = v19;
      v20 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qdqqc(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v20,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(*(_QWORD *)(v3 + 96) + 704LL),
          4u,
          Priority,
          0xBu,
          (__int64)&WPP_cc6278634ffa382d4d0173c5ca0c4d0f_Traceguids);
      if ( *(_DWORD *)(v3 + 36) != 3 || !*(_DWORD *)(v19 + 1720) )
      {
        v16 = -1073741667;
LABEL_70:
        *(_DWORD *)(v2 + 48) = v16;
        IofCompleteRequest((PIRP)v2, 0);
        goto LABEL_21;
      }
      v21 = *(_QWORD *)(v3 + 96) + 32LL;
      v45 = v21;
      v22 = MEMORY[0xFFFFF78000000014];
      _InterlockedExchange64((volatile __int64 *)(v21 + 2120), MEMORY[0xFFFFF78000000014]);
      _InterlockedExchange64((volatile __int64 *)(v3 + 368), v22);
      HidpFdoAcquirePoFxPowerReferenceWithTag(v21, 8u);
      SpinLock = (PKSPIN_LOCK)(v45 + 384);
      v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v45 + 384));
      v24 = v45;
      v25 = v23;
      v26 = *(_DWORD *)(v45 + 1720);
      switch ( v26 )
      {
        case 1:
          ++*(_DWORD *)(v45 + 1860);
          KeReleaseSpinLock(SpinLock, v25);
          goto LABEL_49;
        case 0:
          v16 = -1073741811;
          v27 = -1073741811;
          KeReleaseSpinLock(SpinLock, v25);
LABEL_84:
          HidpFdoReleasePoFxPowerReferenceWithTag(v45, 8);
          v31 = 0;
          goto LABEL_66;
        case 2:
          _InterlockedExchange64((volatile __int64 *)(v2 + 104), (__int64)&PowerDelayedCancelRoutine);
          if ( !*(_BYTE *)(v2 + 68) )
          {
            v32 = *(_QWORD **)(v24 + 400);
            v33 = (_QWORD *)(v2 + 168);
            if ( *v32 != v24 + 392 )
              __fastfail(3u);
            *v33 = v24 + 392;
            *(_QWORD *)(v2 + 176) = v32;
            *v32 = v33;
            *(_QWORD *)(v24 + 400) = v33;
            ++*(_DWORD *)(v24 + 408);
            v34 = SpinLock;
            *(_QWORD *)(v2 + 120) = v3;
            v27 = 259;
            *(_BYTE *)(*(_QWORD *)(v2 + 184) + 3LL) |= 1u;
            KeReleaseSpinLock(v34, v25);
            v16 = 259;
            v31 = 1;
LABEL_66:
            if ( v27 == 259 )
              goto LABEL_21;
            goto LABEL_55;
          }
          if ( _InterlockedExchange64((volatile __int64 *)(v2 + 104), 0LL) )
          {
            v27 = -1073741536;
            KeReleaseSpinLock(SpinLock, v25);
            v16 = -1073741536;
            goto LABEL_84;
          }
          *(_QWORD *)(v2 + 176) = v2 + 168;
          *(_QWORD *)(v2 + 168) = v2 + 168;
          ++*(_DWORD *)(v24 + 408);
          *(_QWORD *)(v2 + 120) = v3;
          v27 = 259;
          *(_BYTE *)(*(_QWORD *)(v2 + 184) + 3LL) |= 1u;
          break;
        default:
          v27 = 0;
          break;
      }
      v16 = v27;
      KeReleaseSpinLock(SpinLock, v25);
      if ( v27 )
      {
        v31 = 1;
        goto LABEL_66;
      }
      v19 = v41;
LABEL_49:
      v28 = *(_QWORD *)(v2 + 8);
      v29 = *(_QWORD *)(v2 + 184);
      if ( v28 )
      {
        if ( (*(_BYTE *)(v28 + 10) & 5) == 0 )
        {
          v40 = MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000010u);
          v30 = HidpWriteReport((__int64 *)v19, v6, v2, v40, *(_DWORD *)(v29 + 8), 0, &v43);
          goto LABEL_53;
        }
        v39 = *(_BYTE **)(v28 + 24);
      }
      v30 = HidpWriteReport((__int64 *)v19, v6, v2, v39, *(_DWORD *)(v29 + 8), 0, &v43);
LABEL_53:
      v16 = v30;
      if ( v43 )
        goto LABEL_21;
      v31 = 1;
LABEL_55:
      *(_DWORD *)(v2 + 48) = v16;
      IofCompleteRequest((PIRP)v2, 0);
      if ( v31 )
        HidpFdoResumeIdleForIo(v41, v2);
LABEL_21:
      if ( (_BYTE)v4 != 27 && (_BYTE)v4 != 14 && (_BYTE)v4 != 22 && (int)(v16 + 0x80000000) >= 0 && v16 != -1073741637 )
      {
        if ( v5 )
        {
          LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
          if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v15) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qdqqcd(
              WPP_GLOBAL_Control->AttachedDevice,
              v14,
              v15,
              v42,
              BugCheckOnFailure,
              Priority,
              v37,
              (_DWORD)v38,
              *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
              *(_DWORD *)(v7 + 8),
              *(_QWORD *)(v7 + 48),
              v2,
              v4,
              v16);
          }
        }
        else
        {
          LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
          if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v15) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qqcd(
              WPP_GLOBAL_Control->AttachedDevice,
              v14,
              v15,
              v42,
              4,
              4,
              17,
              (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
              *v8,
              v2,
              v4,
              v16);
          }
        }
      }
      return v16;
    case 14:
      v13 = HidpIrpMajorDeviceControl(v3, v2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      goto LABEL_20;
    case 15:
      v13 = HidpIrpMajorINTERNALDeviceControl(v3, v2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      goto LABEL_20;
    case 22:
      if ( *(_BYTE *)(v3 + 24) )
        v13 = HidpPdoPower(v3, v2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      else
        v13 = HidpFdoPower(v3, v2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      goto LABEL_20;
    case 23:
      v13 = HidpIrpMajorSystemControl(v3, v2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      goto LABEL_20;
    case 27:
      v13 = HidpIrpMajorPnp(v3, v2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      goto LABEL_20;
    default:
      v13 = HidpIrpMajorDefault(v3, v2, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      goto LABEL_20;
  }
}
