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
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDi
 *     WPP_RECORDER_SF_DDqD
 *     WPP_RECORDER_SF_DDqDD
 */

void __fastcall Control_MapTransfer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rdx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  unsigned int *v8; // rsi
  __int64 v9; // rdx
  int v10; // ecx
  __int64 v11; // rdi
  int v12; // ecx
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // r10
  int v16; // ecx
  unsigned int v17; // r11d
  int v18; // edi
  __int64 v19; // rcx
  PVOID v20; // rax
  USHORT v21; // r9
  KIRQL v22; // al
  __int64 v23; // rdx
  KIRQL v24; // dl
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // rcx
  PMDL Mdl; // rax
  __int64 v31; // r10
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 Priority; // [rsp+28h] [rbp-40h]
  __int64 v38; // [rsp+30h] [rbp-38h]

  v3 = *(_QWORD *)(a1 + 360);
  v5 = *(unsigned int *)(v3 + 104);
  if ( !(_DWORD)v5 )
  {
    v10 = 0;
    goto LABEL_15;
  }
  a3 = *(_QWORD *)(v3 + 48);
  if ( *(_BYTE *)(a1 + 328) && (unsigned int)v5 <= 8 && (*(_DWORD *)(a3 + 32) & 1) == 0 )
  {
    v10 = 1;
    goto LABEL_15;
  }
  if ( *(_WORD *)(a3 + 2) != 56 )
  {
    switch ( *(_WORD *)(a3 + 2) )
    {
      case '9':
      case ':':
        goto LABEL_8;
      default:
        break;
    }
  }
  v6 = *(_QWORD **)(a3 + 48);
  if ( v6 && *v6 )
  {
LABEL_38:
    v10 = 3;
    goto LABEL_15;
  }
LABEL_8:
  if ( (unsigned int)v5 > *(_DWORD *)(a1 + 24) )
  {
    goto LABEL_38;
  }
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v7 = (_QWORD *)(a1 + 224);
  v8 = *(unsigned int **)(a1 + 224);
  if ( v8 == (unsigned int *)(a1 + 224) )
  {
    v8 = CommonBuffer_AcquireBuffer(*(_KEVENT **)(*(_QWORD *)(a1 + 40) + 120LL), *(_DWORD *)(a1 + 24), a1, 0x32676E52u);
  }
  else
  {
    if ( *((_QWORD **)v8 + 1) != v7 || (v9 = *(_QWORD *)v8, *(unsigned int **)(*(_QWORD *)v8 + 8LL) != v8) )
    {
      __fastfail(3u);
    }
    *v7 = v9;
    *(_QWORD *)(v9 + 8) = v7;
    *((_QWORD *)v8 + 1) = v8;
    *(_QWORD *)v8 = v8;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  *(_QWORD *)(v3 + 88) = v8;
  if ( !v8 )
  {
    goto LABEL_38;
  }
  v10 = 2;
LABEL_15:
  *(_DWORD *)(v3 + 64) = v10;
  v11 = *(_QWORD *)(a1 + 360);
  v12 = *(_DWORD *)(v11 + 64);
  v13 = *(_QWORD *)(v11 + 48);
  if ( v12 == 2 || (v27 = v12 - 1) == 0 )
  {
    v14 = *(_QWORD *)(v13 + 40);
    if ( v14 )
    {
      *(_QWORD *)(v11 + 80) = v14;
      goto LABEL_18;
    }
    v19 = *(_QWORD *)(v13 + 48);
    if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
    {
      v20 = *(PVOID *)(v19 + 24);
    }
    else
    {
      v20 = MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
    }
    *(_QWORD *)(v11 + 80) = v20;
    if ( v20 )
    {
LABEL_18:
      v15 = *(_QWORD *)(a1 + 360);
      v16 = *(_DWORD *)(v15 + 64);
      if ( v16 )
      {
        a3 = *(unsigned int *)(v15 + 104);
        if ( (unsigned int)a3 > 0x10000 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v34 = *(_QWORD *)(a1 + 56);
            LODWORD(v38) = *(_DWORD *)(v34 + 160);
            WPP_RECORDER_SF_DDqDD(
              *(PVOID *)(v34 + 88),
              *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
              a3,
              0x1Eu,
              (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
              *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
              v38,
              *(_QWORD *)(v15 + 24),
              a3,
              0x10000);
            v18 = -1073741637;
            goto LABEL_24;
          }
LABEL_47:
          v18 = -1073741637;
          goto LABEL_24;
        }
        v17 = *(_DWORD *)(a1 + 4);
        if ( (unsigned int)a3 > v17 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v35 = *(_QWORD *)(a1 + 56);
            LODWORD(v38) = *(_DWORD *)(v35 + 160);
            WPP_RECORDER_SF_DDqDD(
              *(PVOID *)(v35 + 88),
              *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
              a3,
              0x1Fu,
              (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
              *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
              v38,
              *(_QWORD *)(v15 + 24),
              a3,
              *(_DWORD *)(a1 + 4));
          }
          goto LABEL_67;
        }
        if ( (_DWORD)a3 == v17 && (*(_DWORD *)(v15 + 80) & 0xFFFLL) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v36 = *(_QWORD *)(a1 + 56);
            LODWORD(v38) = *(_DWORD *)(v36 + 160);
            LODWORD(Priority) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
            WPP_RECORDER_SF_DDqD(
              *(PVOID *)(v36 + 88),
              2u,
              a3,
              0x20u,
              (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
              Priority,
              v38,
              *(_QWORD *)(v15 + 24),
              *(_DWORD *)(v15 + 104));
            v18 = -1073741670;
LABEL_24:
            if ( v18 >= 0 )
            {
              return;
            }
            goto LABEL_34;
          }
LABEL_67:
          v18 = -1073741670;
          goto LABEL_24;
        }
        if ( v16 == 3 && **(_QWORD **)(v15 + 72) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v29 = *(_QWORD *)(a1 + 56);
            LODWORD(v38) = *(_DWORD *)(v29 + 160);
            LODWORD(Priority) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
            WPP_RECORDER_SF_DDi(
              *(PVOID *)(v29 + 88),
              2u,
              a3,
              0x21u,
              (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
              Priority,
              v38,
              *(_QWORD *)(v15 + 24));
          }
          goto LABEL_47;
        }
      }
      v18 = Control_Transfer_Map(a1, v5, a3);
      goto LABEL_24;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = 27;
LABEL_32:
      LODWORD(Priority) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        2u,
        0xEu,
        v21,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        Priority,
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
    }
  }
  else
  {
    if ( v27 != 2 )
    {
      goto LABEL_18;
    }
    v28 = *(_QWORD *)(v13 + 48);
    if ( v28 )
    {
      *(_QWORD *)(v11 + 72) = v28;
      goto LABEL_18;
    }
    Mdl = IoAllocateMdl(*(PVOID *)(v13 + 40), *(_DWORD *)(v11 + 104), 0, 0, 0LL);
    *(_QWORD *)(v11 + 72) = Mdl;
    if ( Mdl )
    {
      goto LABEL_52;
    }
    if ( (*(_DWORD *)(v13 + 32) & 0x10) != 0 && *(_QWORD *)(a1 + 120) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_DD(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          5u,
          0xEu,
          0x1Cu,
          (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
      }
      v31 = *(_QWORD *)(a1 + 120);
      v32 = *(unsigned int *)(v11 + 104);
      *(_QWORD *)(v11 + 72) = v31;
      v33 = *(_QWORD *)(v13 + 40);
      *(_QWORD *)v31 = 0LL;
      *(_DWORD *)(v31 + 40) = v32;
      *(_WORD *)(v31 + 10) = 0;
      *(_WORD *)(v31 + 8) = 8 * (((unsigned __int64)(v33 & 0xFFF) + v32 + 4095) >> 12) + 48;
      *(_DWORD *)(v31 + 44) = v33 & 0xFFF;
      *(_QWORD *)(v31 + 32) = v33 & 0xFFFFFFFFFFFFF000uLL;
LABEL_52:
      MmBuildMdlForNonPagedPool(*(PMDL *)(v11 + 72));
      goto LABEL_18;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = 29;
      goto LABEL_32;
    }
  }
  v18 = -1073741670;
LABEL_34:
  v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v23 = *(_QWORD *)(a1 + 360);
  *(_BYTE *)(a1 + 104) = v22;
  *(_DWORD *)(v23 + 120) = v18;
  if ( *(_DWORD *)(a1 + 108) == 3 )
  {
    *(_DWORD *)(a1 + 108) = 2;
    Control_Transfer_CompleteCancelable(a1);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  }
  else
  {
    v24 = *(_BYTE *)(a1 + 104);
    *(_DWORD *)(a1 + 108) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v24);
    v25 = *(_QWORD *)(a1 + 56);
    if ( !*(_BYTE *)(v25 + 41)
      || (v26 = *(_QWORD *)(v25 + 152),
          _InterlockedIncrement((volatile signed __int32 *)(v26 + 20)) == *(_DWORD *)(v26 + 8)) )
    {
      ESM_AddEvent((KSPIN_LOCK *)(v25 + 320), 20);
    }
  }
}
