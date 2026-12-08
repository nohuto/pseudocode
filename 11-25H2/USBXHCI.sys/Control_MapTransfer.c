/*
 * XREFs of Control_MapTransfer
 * Callers:
 *     Control_EP_StartMapping
 *     Control_WdfEvtIoDefault
 * Callees:
 *     CommonBuffer_AcquireBuffer
 *     Control_Transfer_CompleteCancelable
 *     Control_Transfer_Map
 *     ESM_AddEvent
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDi
 *     WPP_RECORDER_SF_DDqD
 *     WPP_RECORDER_SF_DDqDD
 */

void __fastcall Control_MapTransfer(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v3; // edx
  __int64 v4; // r8
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  unsigned int *v7; // rsi
  __int64 v8; // rdx
  int v9; // ecx
  __int64 v10; // rdi
  int v11; // ecx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // r11
  int v15; // ecx
  __int64 v16; // r8
  unsigned int v17; // r10d
  int v18; // edi
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rcx
  PVOID v22; // rax
  USHORT v23; // r9
  __int64 v24; // rcx
  KIRQL v25; // al
  __int64 v26; // rdx
  PMDL Mdl; // rax
  __int64 v28; // r10
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  KIRQL v34; // dl
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 Priority; // [rsp+28h] [rbp-40h]
  __int64 v38; // [rsp+30h] [rbp-38h]

  v1 = *(_QWORD *)(a1 + 360);
  v3 = *(_DWORD *)(v1 + 104);
  v4 = *(_QWORD *)(v1 + 48);
  if ( !v3 )
  {
    v9 = 0;
    goto LABEL_15;
  }
  if ( *(_BYTE *)(a1 + 328) && v3 <= 8 && (*(_DWORD *)(v4 + 32) & 1) == 0 )
  {
    v9 = 1;
    goto LABEL_15;
  }
  if ( *(_WORD *)(v4 + 2) != 56 )
  {
    switch ( *(_WORD *)(v4 + 2) )
    {
      case '9':
      case ':':
        goto LABEL_8;
      default:
        break;
    }
  }
  v5 = *(_QWORD **)(v4 + 48);
  if ( v5 && *v5 )
  {
LABEL_26:
    v9 = 3;
    goto LABEL_15;
  }
LABEL_8:
  if ( v3 > *(_DWORD *)(a1 + 24) )
  {
    goto LABEL_26;
  }
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v6 = (_QWORD *)(a1 + 224);
  v7 = *(unsigned int **)(a1 + 224);
  if ( v7 == (unsigned int *)(a1 + 224) )
  {
    v7 = CommonBuffer_AcquireBuffer(*(_KEVENT **)(*(_QWORD *)(a1 + 40) + 120LL), *(_DWORD *)(a1 + 24), a1, 0x32676E52u);
  }
  else
  {
    if ( *((_QWORD **)v7 + 1) != v6 || (v8 = *(_QWORD *)v7, *(unsigned int **)(*(_QWORD *)v7 + 8LL) != v7) )
    {
      __fastfail(3u);
    }
    *v6 = v8;
    *(_QWORD *)(v8 + 8) = v6;
    *((_QWORD *)v7 + 1) = v7;
    *(_QWORD *)v7 = v7;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  *(_QWORD *)(v1 + 88) = v7;
  if ( !v7 )
  {
    goto LABEL_26;
  }
  v9 = 2;
LABEL_15:
  *(_DWORD *)(v1 + 64) = v9;
  v10 = *(_QWORD *)(a1 + 360);
  v11 = *(_DWORD *)(v10 + 64);
  v12 = *(_QWORD *)(v10 + 48);
  if ( v11 != 2 )
  {
    v19 = v11 - 1;
    if ( v19 )
    {
      if ( v19 != 2 )
      {
        goto LABEL_18;
      }
      v20 = *(_QWORD *)(v12 + 48);
      if ( v20 )
      {
        *(_QWORD *)(v10 + 72) = v20;
        goto LABEL_18;
      }
      Mdl = IoAllocateMdl(*(PVOID *)(v12 + 40), *(_DWORD *)(v10 + 104), 0, 0, 0LL);
      *(_QWORD *)(v10 + 72) = Mdl;
      if ( Mdl )
      {
        goto LABEL_47;
      }
      if ( (*(_DWORD *)(v12 + 32) & 0x10) != 0 && *(_QWORD *)(a1 + 120) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_dD(
            *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
            5u,
            0xEu,
            0x1Cu,
            (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
            *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
        }
        v28 = *(_QWORD *)(a1 + 120);
        v29 = *(unsigned int *)(v10 + 104);
        *(_QWORD *)(v10 + 72) = v28;
        v30 = *(_QWORD *)(v12 + 40);
        *(_QWORD *)v28 = 0LL;
        *(_WORD *)(v28 + 10) = 0;
        *(_DWORD *)(v28 + 40) = v29;
        *(_QWORD *)(v28 + 32) = v30 & 0xFFFFFFFFFFFFF000uLL;
        *(_WORD *)(v28 + 8) = 8 * ((((unsigned __int64)(v30 & 0xFFF) + v29 + 4095) >> 12) + 6);
        *(_DWORD *)(v28 + 44) = v30 & 0xFFF;
LABEL_47:
        MmBuildMdlForNonPagedPool(*(PMDL *)(v10 + 72));
        goto LABEL_18;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = 29;
        goto LABEL_37;
      }
      goto LABEL_62;
    }
  }
  v13 = *(_QWORD *)(v12 + 40);
  if ( v13 )
  {
    *(_QWORD *)(v10 + 80) = v13;
    goto LABEL_18;
  }
  v21 = *(_QWORD *)(v12 + 48);
  if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
  {
    v22 = *(PVOID *)(v21 + 24);
  }
  else
  {
    v22 = MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
  }
  *(_QWORD *)(v10 + 80) = v22;
  if ( !v22 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = 27;
LABEL_37:
      LODWORD(Priority) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
      WPP_RECORDER_SF_dD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        2u,
        0xEu,
        v23,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        Priority,
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
      v18 = -1073741670;
      goto LABEL_41;
    }
LABEL_62:
    v18 = -1073741670;
    goto LABEL_41;
  }
LABEL_18:
  v14 = *(_QWORD *)(a1 + 360);
  v15 = *(_DWORD *)(v14 + 64);
  if ( !v15 )
  {
    goto LABEL_23;
  }
  v16 = *(unsigned int *)(v14 + 104);
  if ( (unsigned int)v16 > 0x10000 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v31 = *(_QWORD *)(a1 + 56);
      LODWORD(v38) = *(_DWORD *)(v31 + 160);
      WPP_RECORDER_SF_DDqDD(
        *(PVOID *)(v31 + 88),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        v16,
        0x1Eu,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
        v38,
        *(_QWORD *)(v14 + 24),
        v16,
        0x10000);
    }
LABEL_59:
    v18 = -1073741637;
    goto LABEL_41;
  }
  v17 = *(_DWORD *)(a1 + 4);
  if ( (unsigned int)v16 > v17 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v32 = *(_QWORD *)(a1 + 56);
      LODWORD(v38) = *(_DWORD *)(v32 + 160);
      WPP_RECORDER_SF_DDqDD(
        *(PVOID *)(v32 + 88),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        v16,
        0x1Fu,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
        v38,
        *(_QWORD *)(v14 + 24),
        v16,
        *(_DWORD *)(a1 + 4));
    }
    goto LABEL_62;
  }
  if ( (_DWORD)v16 != v17 || (*(_DWORD *)(v14 + 80) & 0xFFFLL) == 0 )
  {
    if ( v15 == 3 && **(_QWORD **)(v14 + 72) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = *(_QWORD *)(a1 + 56);
        LODWORD(v38) = *(_DWORD *)(v24 + 160);
        LODWORD(Priority) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        WPP_RECORDER_SF_DDi(
          *(PVOID *)(v24 + 88),
          2u,
          v16,
          0x21u,
          (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
          Priority,
          v38,
          *(_QWORD *)(v14 + 24));
        v18 = -1073741637;
        goto LABEL_41;
      }
      goto LABEL_59;
    }
LABEL_23:
    v18 = Control_Transfer_Map(a1);
    if ( v18 >= 0 )
    {
      return;
    }
    goto LABEL_41;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_62;
  }
  v33 = *(_QWORD *)(a1 + 56);
  LODWORD(v38) = *(_DWORD *)(v33 + 160);
  LODWORD(Priority) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
  WPP_RECORDER_SF_DDqD(
    *(PVOID *)(v33 + 88),
    2u,
    v16,
    0x20u,
    (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
    Priority,
    v38,
    *(_QWORD *)(v14 + 24),
    *(_DWORD *)(v14 + 104));
  v18 = -1073741670;
LABEL_41:
  v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v26 = *(_QWORD *)(a1 + 360);
  *(_BYTE *)(a1 + 104) = v25;
  *(_DWORD *)(v26 + 120) = v18;
  if ( *(_DWORD *)(a1 + 108) == 3 )
  {
    *(_DWORD *)(a1 + 108) = 2;
    Control_Transfer_CompleteCancelable(a1);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  }
  else
  {
    v34 = *(_BYTE *)(a1 + 104);
    *(_DWORD *)(a1 + 108) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v34);
    v35 = *(_QWORD *)(a1 + 56);
    if ( !*(_BYTE *)(v35 + 41)
      || (v36 = *(_QWORD *)(v35 + 152),
          _InterlockedIncrement((volatile signed __int32 *)(v36 + 20)) == *(_DWORD *)(v36 + 8)) )
    {
      ESM_AddEvent((KSPIN_LOCK *)(v35 + 320), 20);
    }
  }
}
