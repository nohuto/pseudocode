/*
 * XREFs of RaUnitGetContiguousPhysicalAddressIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidCallerIsAdmin
 *     RaidLockContiguousPhysicalPages
 *     WPP_SF_iD
 *     WPP_SF_qq
 */

__int64 __fastcall RaUnitGetContiguousPhysicalAddressIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v3; // edi
  int v4; // ebp
  PVOID v5; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r14
  PHYSICAL_ADDRESS PhysicalAddress; // rbx
  bool v12; // zf
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  int *v15; // rax
  const EVENT_DESCRIPTOR *v16; // rdx
  unsigned __int64 v17; // rdx
  char v18; // bl
  char v19; // r15
  _BYTE *v20; // r9
  unsigned __int8 v21; // r10
  char v22; // r11
  char v23; // r12
  char *v24; // rbx
  unsigned int *v25; // r13
  __int64 v26; // rax
  unsigned __int64 v27; // r14
  char v28; // cl
  char v29; // r8
  _BYTE *v30; // rax
  unsigned int v31; // eax
  char v32; // al
  __int64 v34; // [rsp+20h] [rbp-A8h]
  char v35; // [rsp+60h] [rbp-68h]
  char v36; // [rsp+61h] [rbp-67h]
  int v37; // [rsp+64h] [rbp-64h]
  unsigned int v38; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v4 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v5 = 0LL;
  if ( RaidCallerIsAdmin() && *(struct _KTHREAD **)(a2 + 152) == KeGetCurrentThread() )
  {
    if ( *(_DWORD *)(v2 + 16) >= 0x18u )
    {
      if ( *(_DWORD *)(v2 + 8) >= 8u )
      {
        v10 = *(_QWORD *)(a2 + 24);
        if ( *(_DWORD *)v10 == 24
          && *(_DWORD *)(v10 + 4) >= 0x18u
          && (v5 = *(PVOID *)(v10 + 8), v5 <= MmHighestUserAddress) )
        {
          if ( MmIsAddressValid(*(PVOID *)(v10 + 8)) )
          {
            PhysicalAddress = MmGetPhysicalAddress(v5);
            if ( (*(_DWORD *)(v10 + 20) & 1) == 0
              || (v4 = RaidLockContiguousPhysicalPages(a1, PhysicalAddress, *(_DWORD *)(v10 + 16)), v4 >= 0) )
            {
              **(PHYSICAL_ADDRESS **)(a2 + 24) = PhysicalAddress;
              *(_QWORD *)(a2 + 56) = 8LL;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                && WPP_GLOBAL_Control->Level >= 4u )
              {
                WPP_SF_qq(
                  WPP_GLOBAL_Control->Logger,
                  0x1Bu,
                  (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
                  v5,
                  PhysicalAddress.QuadPart);
              }
              goto LABEL_24;
            }
          }
          else
          {
            v4 = -1073741503;
          }
        }
        else
        {
          v4 = -1073741811;
        }
      }
      else
      {
        v4 = -1073741789;
      }
    }
    else
    {
      v4 = -1073741820;
    }
  }
  else
  {
    v4 = -1073741790;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    LODWORD(v34) = v4;
    WPP_SF_iD(WPP_GLOBAL_Control->Logger, v8, v9, (__int64)v5, v34);
  }
LABEL_24:
  v12 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v4;
  if ( v12 )
  {
    goto LABEL_90;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v14 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v14 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_90;
    }
    LODWORD(v34) = *(_DWORD *)(a2 + 48);
    v16 = &EventNonReadWriteRequestComplete;
    goto LABEL_89;
  }
  if ( *(_BYTE *)v14 != 15 )
  {
    if ( *(_BYTE *)v14 != 27 )
    {
      goto LABEL_90;
    }
    if ( *(_BYTE *)(v14 + 1) == 7 && !*(_DWORD *)(v14 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v15 = *(int **)(a2 + 56);
        if ( v15 )
        {
          v3 = *v15;
        }
        LODWORD(v34) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v13, v14, &Guid, a2, v34, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_90;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_90;
    }
    v16 = &EventPnpRequestComplete;
    LODWORD(v34) = *(_DWORD *)(a2 + 48);
LABEL_89:
    McTemplateK0pd_EtwWriteTransfer(v13, v16, &Guid, a2, v34);
    goto LABEL_90;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_90;
  }
  v17 = *(_QWORD *)(v14 + 8);
  v18 = 0;
  v19 = 0;
  v35 = 0;
  v20 = 0LL;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  if ( *(_BYTE *)(v17 + 2) != 40 )
  {
    v28 = *(_BYTE *)(v17 + 72);
    v20 = *(_BYTE **)(v17 + 32);
    v21 = *(_BYTE *)(v17 + 11);
    v19 = *(_BYTE *)(v17 + 4);
    if ( !*(_BYTE *)(v17 + 2) )
    {
      goto LABEL_66;
    }
    goto LABEL_90;
  }
  v24 = 0LL;
  v36 = 0;
  if ( *(_DWORD *)(v17 + 20) )
  {
    goto LABEL_90;
  }
  v13 = 0LL;
  v37 = 0;
  v38 = *(_DWORD *)(v17 + 56);
  if ( !v38 )
  {
    goto LABEL_63;
  }
  v25 = (unsigned int *)(v17 + 120);
  while ( 1 )
  {
    v26 = *v25;
    if ( (unsigned int)v26 >= 0x80 )
    {
      v27 = *(unsigned int *)(v17 + 16);
      if ( (unsigned int)v26 < (unsigned int)v27 )
      {
        break;
      }
    }
LABEL_57:
    v13 = (unsigned int)(v13 + 1);
    ++v25;
    v37 = v13;
    if ( (unsigned int)v13 >= v38 )
    {
      goto LABEL_63;
    }
  }
  if ( *(_DWORD *)(v26 + v17) != 64 )
  {
    v13 = (unsigned int)(*(_DWORD *)(v26 + v17) - 65);
    if ( *(_DWORD *)(v26 + v17) == 65 )
    {
      v13 = v26 + 56;
      if ( v26 + 56 <= v27 )
      {
        v36 = 1;
        if ( *(_BYTE *)(v26 + v17 + 10) )
        {
          v24 = (char *)(v26 + v17 + 24);
        }
        v19 = *(_BYTE *)(v26 + v17 + 8);
        v20 = *(_BYTE **)(v26 + v17 + 16);
        v21 = *(_BYTE *)(v26 + v17 + 9);
      }
    }
    else if ( *(_DWORD *)(v26 + v17) == 66 )
    {
      v13 = v26 + 40;
      if ( v26 + 40 <= v27 )
      {
        if ( *(_DWORD *)(v26 + v17 + 12) )
        {
          v24 = (char *)(v26 + v17 + 32);
        }
        v20 = *(_BYTE **)(v26 + v17 + 24);
        goto LABEL_62;
      }
    }
    goto LABEL_55;
  }
  v13 = v26 + 40;
  if ( v26 + 40 > v27 )
  {
LABEL_55:
    if ( v36 )
    {
      goto LABEL_63;
    }
    LODWORD(v13) = v37;
    goto LABEL_57;
  }
  if ( *(_BYTE *)(v26 + v17 + 10) )
  {
    v24 = (char *)(v26 + v17 + 24);
  }
  v20 = *(_BYTE **)(v26 + v17 + 16);
LABEL_62:
  v21 = *(_BYTE *)(v26 + v17 + 9);
  v19 = *(_BYTE *)(v26 + v17 + 8);
LABEL_63:
  if ( v24 )
  {
    v28 = *v24;
    v18 = 0;
LABEL_66:
    LOBYTE(v13) = v28 - 8;
    if ( (v13 & 0x5D) == 0 )
    {
      v29 = *(_BYTE *)(v17 + 3);
      if ( v29 == 1 || !v20 || !v21 )
      {
        goto LABEL_85;
      }
      LOBYTE(v17) = 0;
      v13 = (unsigned __int64)&v20[v21];
      v30 = v20 + 8;
      if ( (unsigned __int8)((*v20 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v30 <= v13 )
        {
          LOBYTE(v17) = 1;
          v18 = v20[2];
          v22 = v20[1] & 0xF;
          v23 = v20[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v30 <= v13 )
        {
          v22 = v20[2] & 0xF;
          v31 = v21;
          if ( (unsigned int)(unsigned __int8)v20[7] + 8 <= v21 )
          {
            v31 = (unsigned __int8)v20[7] + 8;
          }
          v13 = (unsigned __int64)(v20 + 13);
          v17 = (unsigned __int64)&v20[v31];
          if ( (unsigned __int64)(v20 + 13) > v17 )
          {
            v35 = 0;
          }
          else
          {
            v35 = v20[12];
          }
          if ( (unsigned __int64)(v20 + 14) <= v17 )
          {
            v23 = *(_BYTE *)v13;
          }
          LOBYTE(v17) = 1;
        }
        v18 = v35;
      }
      if ( (_BYTE)v17 )
      {
        LOBYTE(v3) = v18;
        v32 = v23;
      }
      else
      {
LABEL_85:
        v22 = 0;
        v32 = 0;
      }
      LODWORD(v34) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v13, v17, &Guid, a2, v34, v29, v19, v22, v3, v32, a2);
    }
  }
LABEL_90:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v4;
}
