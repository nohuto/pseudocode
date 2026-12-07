/*
 * XREFs of RaidAdapterFilterResourceRequirementsIrp
 * Callers:
 *     RaidAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaForwardIrpSynchronous
 *     RaidIsAdapterControlSupported
 *     RaidMachineRequireIoPortResource
 *     WPP_SF_qD
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterFilterResourceRequirementsIrp(__int64 a1, __int64 a2)
{
  _DEVICE_OBJECT *v3; // rcx
  int v5; // ebx
  unsigned int v6; // r13d
  _DWORD *v7; // rsi
  _DWORD *v8; // rdx
  unsigned int v9; // r15d
  _DWORD *v10; // r8
  unsigned int v11; // r9d
  unsigned int v12; // r10d
  _DWORD *v13; // rcx
  __int64 v14; // r11
  __int64 v15; // rax
  _DWORD *v16; // rcx
  _DWORD *v17; // rcx
  __int64 v18; // rcx
  bool v19; // zf
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  int *v22; // rax
  const EVENT_DESCRIPTOR *v23; // rdx
  unsigned __int64 v24; // rdx
  char v25; // r15
  _BYTE *v26; // r9
  unsigned __int8 v27; // r10
  char v28; // r11
  char v29; // si
  char v30; // r12
  char *v31; // rsi
  unsigned int *v32; // r13
  __int64 v33; // rax
  unsigned __int64 v34; // r14
  char v35; // cl
  char v36; // r8
  _BYTE *v37; // rax
  unsigned int v38; // eax
  char v39; // al
  __int64 v41; // [rsp+20h] [rbp-59h]
  __int64 v42; // [rsp+28h] [rbp-51h]
  char v43; // [rsp+60h] [rbp-19h]
  char v44; // [rsp+61h] [rbp-18h]
  int v45; // [rsp+64h] [rbp-15h]
  int v46; // [rsp+68h] [rbp-11h]
  unsigned int v47; // [rsp+6Ch] [rbp-Dh]
  __int128 v48; // [rsp+70h] [rbp-9h] BYREF
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  v3 = *(_DEVICE_OBJECT **)(a1 + 24);
  v48 = 0LL;
  v5 = 0;
  v45 = RaForwardIrpSynchronous(v3, (_IRP *)a2);
  v6 = v45;
  if ( v45 >= 0 )
  {
    v7 = *(_DWORD **)(a2 + 56);
    if ( v7 )
    {
      *(_DWORD *)(a1 + 936) = v7[2];
      *(_DWORD *)(a1 + 940) = v7[3];
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 608) + 184LL) & 0x200) != 0
        && !(unsigned __int8)RaidMachineRequireIoPortResource() )
      {
        v8 = v7 + 8;
        v9 = 0;
        v10 = v7 + 8;
        if ( v7[7] )
        {
          while ( 1 )
          {
            v11 = 0;
            v12 = v8[1];
            *(_WORD *)v10 = *(_WORD *)v8;
            *((_WORD *)v10 + 1) = *((_WORD *)v8 + 1);
            if ( v12 )
            {
              break;
            }
LABEL_13:
            v10[1] = v11;
            if ( v12 )
            {
              v16 = &v8[8 * v12 - 8];
            }
            else
            {
              v16 = v8;
            }
            v8 = v16 + 10;
            if ( v11 )
            {
              v17 = &v10[8 * v11 - 8];
            }
            else
            {
              v17 = v10;
            }
            ++v9;
            v10 = v17 + 10;
            if ( v9 >= v7[7] )
            {
              goto LABEL_20;
            }
          }
          v13 = v8 + 2;
          v14 = v12;
          while ( 1 )
          {
            if ( *((_BYTE *)v13 + 1) != 1 )
            {
              goto LABEL_11;
            }
            if ( (*(_BYTE *)v13 & 8) == 0 )
            {
              break;
            }
LABEL_12:
            v13 += 8;
            if ( !--v14 )
            {
              goto LABEL_13;
            }
          }
          *((_BYTE *)v13 + 1) = 0;
LABEL_11:
          v15 = 8LL * v11++;
          *(_OWORD *)&v10[v15 + 2] = *(_OWORD *)v13;
          *(_OWORD *)&v10[v15 + 6] = *((_OWORD *)v13 + 1);
          goto LABEL_12;
        }
      }
LABEL_20:
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 608) + 184LL) & 0x100) != 0 )
      {
        if ( RaidIsAdapterControlSupported(a1 + 376, 13) )
        {
          *(_QWORD *)&v48 = 0x1000000001LL;
          *((_QWORD *)&v48 + 1) = v7;
          v45 = RaCallMiniportAdapterControl(a1 + 376, 13LL, (__int64)&v48);
          v6 = v45;
          if ( v45 < 0 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
              && WPP_GLOBAL_Control->Level >= 3u )
            {
              WPP_SF_qD(
                WPP_GLOBAL_Control->Logger,
                0x1Cu,
                (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
                a1,
                v45);
            }
            v6 = 0;
            v45 = 0;
          }
        }
      }
    }
  }
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    if ( (byte_140176512 & 0x20) != 0 )
    {
      LODWORD(v41) = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v18, &EventPnpRequestComplete, &Guid, a2, v41);
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids, a1, a2, v6);
  }
  v19 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v6;
  if ( v19 )
  {
    goto LABEL_102;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v21 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v21 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_102;
    }
    v23 = &EventNonReadWriteRequestComplete;
    goto LABEL_101;
  }
  if ( *(_BYTE *)v21 != 15 )
  {
    if ( *(_BYTE *)v21 != 27 )
    {
      goto LABEL_102;
    }
    if ( *(_BYTE *)(v21 + 1) == 7 && !*(_DWORD *)(v21 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v22 = *(int **)(a2 + 56);
        if ( v22 )
        {
          v5 = *v22;
        }
        LODWORD(v42) = *(_DWORD *)(a2 + 48);
        LODWORD(v41) = v5;
        McTemplateK0pqd_EtwWriteTransfer(v20, v21, &Guid, a2, v41, v42);
      }
      goto LABEL_102;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_102;
    }
    v23 = &EventPnpRequestComplete;
LABEL_101:
    LODWORD(v41) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v20, v23, &Guid, a2, v41);
    goto LABEL_102;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_102;
  }
  v24 = *(_QWORD *)(v21 + 8);
  v25 = 0;
  v26 = 0LL;
  v43 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  if ( *(_BYTE *)(v24 + 2) != 40 )
  {
    v35 = *(_BYTE *)(v24 + 72);
    v26 = *(_BYTE **)(v24 + 32);
    v27 = *(_BYTE *)(v24 + 11);
    v25 = *(_BYTE *)(v24 + 4);
    if ( !*(_BYTE *)(v24 + 2) )
    {
      goto LABEL_78;
    }
    goto LABEL_102;
  }
  v31 = 0LL;
  v44 = 0;
  if ( *(_DWORD *)(v24 + 20) )
  {
    goto LABEL_102;
  }
  v20 = 0LL;
  v46 = 0;
  v47 = *(_DWORD *)(v24 + 56);
  if ( !v47 )
  {
    goto LABEL_75;
  }
  v32 = (unsigned int *)(v24 + 120);
  while ( 1 )
  {
    v33 = *v32;
    if ( (unsigned int)v33 >= 0x80 )
    {
      v34 = *(unsigned int *)(v24 + 16);
      if ( (unsigned int)v33 < (unsigned int)v34 )
      {
        break;
      }
    }
LABEL_68:
    v20 = (unsigned int)(v20 + 1);
    ++v32;
    v46 = v20;
    if ( (unsigned int)v20 >= v47 )
    {
      goto LABEL_74;
    }
  }
  if ( *(_DWORD *)(v33 + v24) != 64 )
  {
    v20 = (unsigned int)(*(_DWORD *)(v33 + v24) - 65);
    if ( *(_DWORD *)(v33 + v24) == 65 )
    {
      v20 = v33 + 56;
      if ( v33 + 56 <= v34 )
      {
        v44 = 1;
        if ( *(_BYTE *)(v33 + v24 + 10) )
        {
          v31 = (char *)(v33 + v24 + 24);
        }
        v25 = *(_BYTE *)(v33 + v24 + 8);
        v26 = *(_BYTE **)(v33 + v24 + 16);
        v27 = *(_BYTE *)(v33 + v24 + 9);
      }
    }
    else if ( *(_DWORD *)(v33 + v24) == 66 )
    {
      v20 = v33 + 40;
      if ( v33 + 40 <= v34 )
      {
        if ( *(_DWORD *)(v33 + v24 + 12) )
        {
          v31 = (char *)(v33 + v24 + 32);
        }
        v26 = *(_BYTE **)(v33 + v24 + 24);
        goto LABEL_73;
      }
    }
    goto LABEL_66;
  }
  v20 = v33 + 40;
  if ( v33 + 40 > v34 )
  {
LABEL_66:
    if ( v44 )
    {
      goto LABEL_74;
    }
    LODWORD(v20) = v46;
    goto LABEL_68;
  }
  if ( *(_BYTE *)(v33 + v24 + 10) )
  {
    v31 = (char *)(v33 + v24 + 24);
  }
  v26 = *(_BYTE **)(v33 + v24 + 16);
LABEL_73:
  v27 = *(_BYTE *)(v33 + v24 + 9);
  v25 = *(_BYTE *)(v33 + v24 + 8);
LABEL_74:
  v6 = v45;
LABEL_75:
  if ( v31 )
  {
    v35 = *v31;
    v29 = 0;
LABEL_78:
    LOBYTE(v20) = v35 - 8;
    if ( (v20 & 0x5D) == 0 )
    {
      v36 = *(_BYTE *)(v24 + 3);
      if ( v36 == 1 || !v26 || !v27 )
      {
        goto LABEL_97;
      }
      LOBYTE(v24) = 0;
      v20 = (unsigned __int64)&v26[v27];
      v37 = v26 + 8;
      if ( (unsigned __int8)((*v26 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v37 <= v20 )
        {
          LOBYTE(v24) = 1;
          v29 = v26[2];
          v28 = v26[1] & 0xF;
          v30 = v26[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v37 <= v20 )
        {
          v28 = v26[2] & 0xF;
          v38 = v27;
          if ( (unsigned int)(unsigned __int8)v26[7] + 8 <= v27 )
          {
            v38 = (unsigned __int8)v26[7] + 8;
          }
          v20 = (unsigned __int64)(v26 + 13);
          v24 = (unsigned __int64)&v26[v38];
          if ( (unsigned __int64)(v26 + 13) > v24 )
          {
            v43 = 0;
          }
          else
          {
            v43 = v26[12];
          }
          if ( (unsigned __int64)(v26 + 14) <= v24 )
          {
            v30 = *(_BYTE *)v20;
          }
          LOBYTE(v24) = 1;
        }
        v29 = v43;
      }
      if ( (_BYTE)v24 )
      {
        LOBYTE(v5) = v29;
        v39 = v30;
      }
      else
      {
LABEL_97:
        v28 = 0;
        v39 = 0;
      }
      LOBYTE(v42) = v36;
      LODWORD(v41) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v20, v24, &Guid, a2, v41, v42, v25, v28, v5, v39, a2);
    }
  }
LABEL_102:
  IofCompleteRequest((PIRP)a2, 0);
  return v6;
}
