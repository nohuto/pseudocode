/*
 * XREFs of RaUnitScsiMiniportIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidGetSrbIoctlFromIrp
 *     RaidUnitCheckAndAcquirePoFx
 */

__int64 __fastcall RaUnitScsiMiniportIoctl(__int64 a1, __int64 a2)
{
  int SrbIoctlFromIrp; // eax
  int v5; // edi
  unsigned int v6; // r12d
  __int64 v7; // r14
  char v8; // bl
  unsigned int v9; // eax
  __int64 v10; // rbp
  unsigned int v11; // r14d
  __int64 v13; // rcx
  ULONG v14; // r8d
  POHANDLE v15; // rcx
  bool v16; // zf
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  const EVENT_DESCRIPTOR *v19; // rdx
  int *v20; // rax
  unsigned __int64 v21; // rdx
  char v22; // r14
  _BYTE *v23; // r9
  unsigned __int8 v24; // r10
  char v25; // bl
  char v26; // r11
  char v27; // r15
  char *v28; // r11
  unsigned int v29; // r13d
  char v30; // cl
  char v31; // r8
  char v32; // al
  unsigned int *v33; // r12
  __int64 v34; // rax
  unsigned __int64 v35; // rsi
  _BYTE *v36; // rax
  unsigned int v37; // eax
  __int64 v38; // [rsp+20h] [rbp-A8h]
  char v39; // [rsp+60h] [rbp-68h]
  char v40; // [rsp+61h] [rbp-67h]
  int v41; // [rsp+64h] [rbp-64h]
  unsigned int v42; // [rsp+68h] [rbp-60h] BYREF
  int v43; // [rsp+6Ch] [rbp-5Ch] BYREF
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  SrbIoctlFromIrp = RaidGetSrbIoctlFromIrp(a2, &Guid, &v43, &v42, 1);
  v5 = 0;
  v41 = SrbIoctlFromIrp;
  v6 = SrbIoctlFromIrp;
  if ( SrbIoctlFromIrp >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 24);
    v8 = 0;
    if ( *(_QWORD *)(v7 + 4960) )
    {
      RaidAdapterPoFxActivateComponent(*(_QWORD *)(a1 + 24), 0, 1u);
      v8 = 2;
    }
    if ( RaidUnitCheckAndAcquirePoFx(a1) )
    {
      if ( (*(_BYTE *)(v7 + 108) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 2168), 1uLL);
        if ( (*(_BYTE *)(v7 + 108) & 2) != 0 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(a1 + 2176), 1uLL);
        }
      }
      v13 = *(_QWORD *)(a1 + 1872);
      if ( (*(_DWORD *)(v13 + 148) & 1) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v13 + 144), 1u);
        v13 = *(_QWORD *)(a1 + 1872);
      }
      v14 = 5;
      v15 = *(POHANDLE *)v13;
      if ( !*(_DWORD *)(a1 + 1036) )
      {
        v14 = 1;
      }
      PoFxActivateComponent(v15, 0, v14);
      v8 |= 1u;
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
    }
    v9 = RaidAdapterScsiMiniportIoctlWithAddress(
           *(_QWORD *)(a1 + 24),
           a2,
           *(unsigned __int8 *)(a1 + 104),
           *(_BYTE *)(a1 + 105),
           *(_BYTE *)(a1 + 106),
           1);
    v10 = *(_QWORD *)(a1 + 24);
    v11 = v9;
    if ( (v8 & 1) != 0 && RaidUnitCheckAndAcquirePoFx(a1) )
    {
      PoFxIdleComponent(**(POHANDLE **)(a1 + 1872), 0, 0);
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
    }
    if ( (unsigned __int8)v8 >= 2u )
    {
      if ( *(_QWORD *)(v10 + 4960) )
      {
        RaidAdapterPoFxIdleComponent(v10, 0, 0);
      }
    }
    return v11;
  }
  v16 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = SrbIoctlFromIrp;
  if ( v16 )
  {
    goto LABEL_22;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v18 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v18 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_22;
    }
    v19 = &EventNonReadWriteRequestComplete;
    goto LABEL_30;
  }
  if ( *(_BYTE *)v18 != 15 )
  {
    if ( *(_BYTE *)v18 != 27 )
    {
      goto LABEL_22;
    }
    if ( *(_BYTE *)(v18 + 1) == 7 && !*(_DWORD *)(v18 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v20 = *(int **)(a2 + 56);
        if ( v20 )
        {
          v5 = *v20;
        }
        LODWORD(v38) = v5;
        McTemplateK0pqd_EtwWriteTransfer(v17, v18, &Guid, a2, v38, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_22;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_22;
    }
    v19 = &EventPnpRequestComplete;
LABEL_30:
    LODWORD(v38) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v17, v19, &Guid, a2, v38);
    goto LABEL_22;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_22;
  }
  v21 = *(_QWORD *)(v18 + 8);
  v22 = 0;
  v23 = 0LL;
  v39 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  if ( *(_BYTE *)(v21 + 2) != 40 )
  {
    v30 = *(_BYTE *)(v21 + 72);
    v23 = *(_BYTE **)(v21 + 32);
    v24 = *(_BYTE *)(v21 + 11);
    v22 = *(_BYTE *)(v21 + 4);
    if ( !*(_BYTE *)(v21 + 2) )
    {
      goto LABEL_40;
    }
    goto LABEL_22;
  }
  v28 = 0LL;
  v40 = 0;
  if ( *(_DWORD *)(v21 + 20) )
  {
    goto LABEL_22;
  }
  v29 = 0;
  v42 = *(_DWORD *)(v21 + 56);
  if ( !v42 )
  {
    goto LABEL_38;
  }
  v33 = (unsigned int *)(v21 + 120);
  while ( 1 )
  {
    v34 = *v33;
    if ( (unsigned int)v34 >= 0x80 )
    {
      v35 = *(unsigned int *)(v21 + 16);
      if ( (unsigned int)v34 < (unsigned int)v35 )
      {
        break;
      }
    }
LABEL_71:
    ++v29;
    ++v33;
    if ( v29 >= v42 )
    {
      goto LABEL_72;
    }
  }
  if ( *(_DWORD *)(v34 + v21) == 64 )
  {
    v17 = v34 + 40;
    if ( v34 + 40 <= v35 )
    {
      if ( *(_BYTE *)(v34 + v21 + 10) )
      {
        v28 = (char *)(v34 + v21 + 24);
      }
      v23 = *(_BYTE **)(v34 + v21 + 16);
      goto LABEL_53;
    }
    goto LABEL_70;
  }
  v17 = (unsigned int)(*(_DWORD *)(v34 + v21) - 65);
  if ( *(_DWORD *)(v34 + v21) == 65 )
  {
    v17 = v34 + 56;
    if ( v34 + 56 <= v35 )
    {
      v40 = 1;
      if ( *(_BYTE *)(v34 + v21 + 10) )
      {
        v28 = (char *)(v34 + v21 + 24);
      }
      v22 = *(_BYTE *)(v34 + v21 + 8);
      v23 = *(_BYTE **)(v34 + v21 + 16);
      v24 = *(_BYTE *)(v34 + v21 + 9);
    }
LABEL_70:
    if ( v40 )
    {
      goto LABEL_72;
    }
    goto LABEL_71;
  }
  if ( *(_DWORD *)(v34 + v21) != 66 )
  {
    goto LABEL_70;
  }
  v17 = v34 + 40;
  if ( v34 + 40 > v35 )
  {
    goto LABEL_70;
  }
  if ( *(_DWORD *)(v34 + v21 + 12) )
  {
    v28 = (char *)(v34 + v21 + 32);
  }
  v23 = *(_BYTE **)(v34 + v21 + 24);
LABEL_53:
  v24 = *(_BYTE *)(v34 + v21 + 9);
  v22 = *(_BYTE *)(v34 + v21 + 8);
LABEL_72:
  v6 = v41;
LABEL_38:
  if ( v28 )
  {
    v30 = *v28;
    v26 = 0;
LABEL_40:
    LOBYTE(v17) = v30 - 8;
    if ( (v17 & 0x5D) == 0 )
    {
      v31 = *(_BYTE *)(v21 + 3);
      if ( v31 == 1 || !v23 || !v24 )
      {
        goto LABEL_42;
      }
      LOBYTE(v21) = 0;
      v17 = (unsigned __int64)&v23[v24];
      v36 = v23 + 8;
      if ( (unsigned __int8)((*v23 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v36 <= v17 )
        {
          LOBYTE(v21) = 1;
          v26 = v23[2];
          v25 = v23[1] & 0xF;
          v27 = v23[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v36 <= v17 )
        {
          v25 = v23[2] & 0xF;
          v37 = v24;
          if ( (unsigned int)(unsigned __int8)v23[7] + 8 <= v24 )
          {
            v37 = (unsigned __int8)v23[7] + 8;
          }
          v17 = (unsigned __int64)(v23 + 13);
          v21 = (unsigned __int64)&v23[v37];
          if ( (unsigned __int64)(v23 + 13) > v21 )
          {
            v39 = 0;
          }
          else
          {
            v39 = v23[12];
          }
          if ( (unsigned __int64)(v23 + 14) <= v21 )
          {
            v27 = *(_BYTE *)v17;
          }
          LOBYTE(v21) = 1;
        }
        v26 = v39;
      }
      if ( (_BYTE)v21 )
      {
        LOBYTE(v5) = v26;
        v32 = v27;
      }
      else
      {
LABEL_42:
        v25 = 0;
        v32 = 0;
      }
      LODWORD(v38) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v17, v21, &Guid, a2, v38, v31, v22, v25, v5, v32, a2);
    }
  }
LABEL_22:
  IofCompleteRequest((PIRP)a2, 0);
  return v6;
}
