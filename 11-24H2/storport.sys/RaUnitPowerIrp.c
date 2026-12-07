/*
 * XREFs of RaUnitPowerIrp
 * Callers:
 *     RaDriverPowerIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidUnitQueryPowerIrp
 *     RaidUnitSetPowerIrp
 *     RaUnitCheckRemoveStateForDisabled
 *     WPP_SF_qqD
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaUnitPowerIrp(char *Context, PIRP Irp)
{
  unsigned __int64 v4; // r8
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  int v7; // ecx
  __int64 v8; // rcx
  unsigned int PowerIrp; // esi
  int MinorFunction; // ebp
  bool v11; // zf
  __int64 v12; // rdx
  _IO_STACK_LOCATION *v13; // rcx
  unsigned __int8 v14; // al
  unsigned __int64 v15; // r8
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  _BYTE *v18; // r14
  __int64 v19; // rdx
  _IO_STACK_LOCATION *v20; // rcx
  unsigned __int8 MajorFunction; // al
  _DWORD *Information; // rax
  _DWORD *v24; // r14
  __int64 SecurityContext; // rdx
  char v26; // r8
  char v27; // r10
  unsigned __int8 v28; // r9
  char v29; // di
  char v30; // r15
  char v31; // bp
  int v32; // r11d
  unsigned int v33; // r12d
  char v34; // r8
  unsigned __int64 ProviderId; // rdx
  char v36; // r11
  char v37; // r9
  char v38; // r15
  _BYTE *v39; // r14
  unsigned __int8 v40; // r10
  char v41; // r12
  unsigned __int64 v42; // rcx
  char v43; // r8
  char *v44; // r13
  unsigned int *v45; // rax
  __int64 v46; // rax
  unsigned __int64 v47; // r12
  __int64 v48; // rcx
  int v49; // eax
  unsigned __int8 *v50; // r11
  unsigned int v51; // r13d
  unsigned int *v52; // r15
  __int64 v53; // rax
  unsigned __int64 v54; // r8
  int v55; // ecx
  _BYTE *v56; // rcx
  _BYTE *v57; // rax
  char *v58; // rbp
  unsigned int v59; // eax
  unsigned __int64 v60; // rcx
  _BYTE *v61; // rax
  unsigned int v62; // eax
  char v63; // al
  char v64; // al
  __int64 v65; // r9
  int v66; // eax
  int v67; // ecx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v69; // [rsp+20h] [rbp-B8h]
  unsigned int Status; // [rsp+20h] [rbp-B8h]
  __int64 v71; // [rsp+28h] [rbp-B0h]
  __int64 v72; // [rsp+30h] [rbp-A8h]
  char v73; // [rsp+60h] [rbp-78h]
  char v74; // [rsp+61h] [rbp-77h]
  unsigned int v75; // [rsp+64h] [rbp-74h]
  int v76; // [rsp+64h] [rbp-74h]
  unsigned int v77; // [rsp+68h] [rbp-70h]
  __int64 v78; // [rsp+70h] [rbp-68h]
  GUID Guid; // [rsp+78h] [rbp-60h] BYREF
  GUID v80; // [rsp+88h] [rbp-50h] BYREF

  v4 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v5 = *(_DWORD *)(v4 + *((_QWORD *)Context + 5));
  while ( (v5 & 1) == 0 )
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + *((_QWORD *)Context + 5)), v5 + 2, v5);
    if ( v6 == v5 )
    {
      goto LABEL_4;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)Context + 258);
LABEL_4:
  v7 = *((_DWORD *)Context + 14) - 5;
  if ( *((_DWORD *)Context + 14) == 5 )
  {
    if ( Irp )
    {
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      if ( CurrentStackLocation->MajorFunction == 27
        || CurrentStackLocation->MajorFunction == 14
        && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 266276 )
      {
        goto LABEL_8;
      }
    }
    goto LABEL_59;
  }
  v8 = (unsigned int)(v7 - 1);
  if ( !(_DWORD)v8 )
  {
LABEL_59:
    PowerIrp = -1073741738;
LABEL_60:
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 258, 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(Context + 520), 0, 0);
    }
    v18 = 0LL;
    *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
    v11 = StorEtwLoggingEnabled == 0;
    Irp->IoStatus.Information = 0LL;
    Irp->IoStatus.Status = PowerIrp;
    if ( v11 )
    {
      goto LABEL_26;
    }
    v80 = 0LL;
    IoGetActivityIdIrp(Irp, &v80);
    v20 = Irp->Tail.Overlay.CurrentStackLocation;
    MajorFunction = v20->MajorFunction;
    if ( v20->MajorFunction != 15 )
    {
      if ( MajorFunction == 14 )
      {
        if ( (byte_140176522 & 8) != 0 )
        {
          McTemplateK0pd_EtwWriteTransfer(
            (__int64)v20,
            &EventNonReadWriteRequestComplete,
            &v80,
            Irp,
            Irp->IoStatus.Status);
        }
      }
      else if ( MajorFunction == 27 )
      {
        if ( v20->MinorFunction != 7 || v20->Parameters.Read.Length )
        {
          if ( (byte_140176522 & 0x20) != 0 )
          {
            McTemplateK0pd_EtwWriteTransfer((__int64)v20, &EventPnpRequestComplete, &v80, Irp, Irp->IoStatus.Status);
          }
        }
        else if ( (byte_140176522 & 0x40) != 0 )
        {
          Information = (_DWORD *)Irp->IoStatus.Information;
          if ( Information )
          {
            LODWORD(v18) = *Information;
          }
          McTemplateK0pqd_EtwWriteTransfer((__int64)v20, v19, &v80, Irp, (_DWORD)v18, Irp->IoStatus.Status);
        }
      }
      goto LABEL_26;
    }
    if ( byte_140176521 >= 0 )
    {
LABEL_26:
      IofCompleteRequest(Irp, 0);
      return PowerIrp;
    }
    SecurityContext = (__int64)v20->Parameters.Create.SecurityContext;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    if ( *(_BYTE *)(SecurityContext + 2) != 40 )
    {
      v26 = *(_BYTE *)(SecurityContext + 72);
      v32 = *(unsigned __int8 *)(SecurityContext + 2);
      v18 = *(_BYTE **)(SecurityContext + 32);
      v28 = *(_BYTE *)(SecurityContext + 11);
      v27 = *(_BYTE *)(SecurityContext + 4);
      goto LABEL_47;
    }
    v32 = *(_DWORD *)(SecurityContext + 20);
    v44 = 0LL;
    if ( v32 )
    {
      goto LABEL_26;
    }
    v75 = 0;
    v77 = *(_DWORD *)(SecurityContext + 56);
    if ( !v77 )
    {
      goto LABEL_124;
    }
    v45 = (unsigned int *)(SecurityContext + 120);
    *(_QWORD *)&Guid.Data1 = SecurityContext + 120;
    while ( 1 )
    {
      v46 = *v45;
      if ( (unsigned int)v46 >= 0x80 )
      {
        v47 = *(unsigned int *)(SecurityContext + 16);
        if ( (unsigned int)v46 < (unsigned int)v47 )
        {
          v48 = (unsigned int)v46;
          v78 = v46;
          v49 = *(_DWORD *)(v46 + SecurityContext);
          if ( v49 == 64 )
          {
            if ( v48 + 40 <= v47 )
            {
              v65 = v78;
              if ( *(_BYTE *)(v78 + SecurityContext + 10) )
              {
                goto LABEL_121;
              }
              goto LABEL_122;
            }
          }
          else
          {
            v66 = v49 - 65;
            if ( v66 )
            {
              if ( v66 == 1 && v48 + 40 <= v47 )
              {
                v65 = v78;
                if ( *(_DWORD *)(v78 + SecurityContext + 12) )
                {
                  v44 = (char *)(SecurityContext + v78 + 32);
                }
                v18 = *(_BYTE **)(v78 + SecurityContext + 24);
LABEL_123:
                v27 = *(_BYTE *)(v65 + SecurityContext + 8);
                v28 = *(_BYTE *)(v65 + SecurityContext + 9);
LABEL_124:
                if ( v44 )
                {
                  v26 = *v44;
                  v33 = PowerIrp;
LABEL_48:
                  if ( ((v26 - 8) & 0x5D) == 0 )
                  {
                    v34 = *(_BYTE *)(SecurityContext + 3);
                    if ( v34 == 1 || !v18 || !v28 )
                    {
                      goto LABEL_50;
                    }
                    LOBYTE(SecurityContext) = 0;
                    v56 = &v18[v28];
                    v57 = v18 + 8;
                    if ( (unsigned __int8)((*v18 & 0x7F) - 114) <= 1u )
                    {
                      if ( v57 <= v56 )
                      {
                        v30 = v18[2];
                        v29 = v18[1] & 0xF;
                        v31 = v18[3];
                        goto LABEL_116;
                      }
                    }
                    else if ( v57 <= v56 )
                    {
                      v58 = v18 + 13;
                      v29 = v18[2] & 0xF;
                      v59 = v28;
                      if ( (unsigned int)(unsigned __int8)v18[7] + 8 <= v28 )
                      {
                        v59 = (unsigned __int8)v18[7] + 8;
                      }
                      v60 = (unsigned __int64)&v18[v59];
                      if ( (unsigned __int64)v58 <= v60 )
                      {
                        v30 = v18[12];
                      }
                      if ( (unsigned __int64)(v18 + 14) > v60 )
                      {
                        v31 = 0;
                      }
                      else
                      {
                        v31 = *v58;
                      }
LABEL_116:
                      LOBYTE(SecurityContext) = 1;
                    }
                    if ( (_BYTE)SecurityContext )
                    {
                      PowerIrp = v33;
                    }
                    else
                    {
LABEL_50:
                      v31 = 0;
                      v30 = 0;
                      v29 = 0;
                    }
                    Status = Irp->IoStatus.Status;
                    McTemplateK0pduuuuup_EtwWriteTransfer(
                      Status,
                      SecurityContext,
                      &v80,
                      Irp,
                      Status,
                      v34,
                      v27,
                      v29,
                      v30,
                      v31,
                      Irp);
                  }
                  goto LABEL_26;
                }
LABEL_47:
                v33 = PowerIrp;
                if ( !v32 )
                {
                  goto LABEL_48;
                }
                goto LABEL_26;
              }
            }
            else if ( v48 + 56 <= v47 )
            {
              v65 = v78;
              if ( *(_BYTE *)(v78 + SecurityContext + 10) )
              {
LABEL_121:
                v44 = (char *)(SecurityContext + v65 + 24);
              }
LABEL_122:
              v18 = *(_BYTE **)(v65 + SecurityContext + 16);
              goto LABEL_123;
            }
          }
        }
      }
      v45 = (unsigned int *)(*(_QWORD *)&Guid.Data1 + 4LL);
      ++v75;
      *(_QWORD *)&Guid.Data1 += 4LL;
      if ( v75 >= v77 )
      {
        goto LABEL_124;
      }
    }
  }
  if ( (_DWORD)v8 == 1 )
  {
    PowerIrp = RaUnitCheckRemoveStateForDisabled(v8, (__int64)Irp);
    if ( (PowerIrp & 0x80000000) != 0 )
    {
      goto LABEL_60;
    }
  }
LABEL_8:
  MinorFunction = Irp->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x2Du,
      (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
      Context,
      Irp,
      Irp->Tail.Overlay.CurrentStackLocation->MinorFunction);
  }
  if ( MinorFunction == 2 )
  {
    PowerIrp = RaidUnitSetPowerIrp(Context, Irp);
    goto LABEL_18;
  }
  if ( MinorFunction == 3 )
  {
    PowerIrp = RaidUnitQueryPowerIrp((__int64)Context, (__int64)Irp);
    goto LABEL_18;
  }
  v11 = StorEtwLoggingEnabled == 0;
  PowerIrp = -1073741637;
  Irp->IoStatus.Status = -1073741637;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  if ( v11 )
  {
    goto LABEL_17;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  v13 = Irp->Tail.Overlay.CurrentStackLocation;
  v14 = v13->MajorFunction;
  if ( v13->MajorFunction != 15 )
  {
    if ( v14 == 14 )
    {
      if ( (byte_140176522 & 8) != 0 )
      {
        LODWORD(v69) = Irp->IoStatus.Status;
        McTemplateK0pd_EtwWriteTransfer((__int64)v13, &EventNonReadWriteRequestComplete, &Guid, Irp, v69);
      }
    }
    else if ( v14 == 27 )
    {
      if ( v13->MinorFunction != 7 || v13->Parameters.Read.Length )
      {
        if ( (byte_140176522 & 0x20) != 0 )
        {
          LODWORD(v69) = Irp->IoStatus.Status;
          McTemplateK0pd_EtwWriteTransfer((__int64)v13, &EventPnpRequestComplete, &Guid, Irp, v69);
        }
      }
      else if ( (byte_140176522 & 0x40) != 0 )
      {
        v24 = (_DWORD *)Irp->IoStatus.Information;
        if ( v24 )
        {
          LODWORD(v24) = *v24;
        }
        LODWORD(v71) = Irp->IoStatus.Status;
        LODWORD(v69) = (_DWORD)v24;
        McTemplateK0pqd_EtwWriteTransfer((__int64)v13, v12, &Guid, Irp, v69, v71);
      }
    }
    goto LABEL_17;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_17;
  }
  ProviderId = v13->Parameters.WMI.ProviderId;
  v36 = 0;
  v37 = 0;
  v74 = 0;
  v38 = 0;
  v73 = 0;
  v39 = 0LL;
  v40 = 0;
  v41 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v42 = *(unsigned __int8 *)(ProviderId + 72);
    v39 = *(_BYTE **)(ProviderId + 32);
    v40 = *(_BYTE *)(ProviderId + 11);
    v38 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
LABEL_54:
      LOBYTE(v42) = v42 - 8;
      if ( (v42 & 0x5D) == 0 )
      {
        v43 = *(_BYTE *)(ProviderId + 3);
        if ( v43 == 1 || !v39 || !v40 )
        {
          goto LABEL_56;
        }
        LOBYTE(ProviderId) = 0;
        v42 = (unsigned __int64)&v39[v40];
        v61 = v39 + 8;
        if ( (unsigned __int8)((*v39 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v61 <= v42 )
          {
            LOBYTE(ProviderId) = 1;
            v36 = v39[2];
            v41 = v39[1] & 0xF;
            v37 = v39[3];
          }
        }
        else
        {
          if ( (unsigned __int64)v61 <= v42 )
          {
            v41 = v39[2] & 0xF;
            v62 = v40;
            if ( (unsigned int)(unsigned __int8)v39[7] + 8 <= v40 )
            {
              v62 = (unsigned __int8)v39[7] + 8;
            }
            v42 = (unsigned __int64)(v39 + 13);
            ProviderId = (unsigned __int64)&v39[v62];
            if ( (unsigned __int64)(v39 + 13) > ProviderId )
            {
              v63 = 0;
            }
            else
            {
              v63 = v39[12];
            }
            v74 = v63;
            if ( (unsigned __int64)(v39 + 14) > ProviderId )
            {
              v64 = 0;
            }
            else
            {
              v64 = *(_BYTE *)v42;
            }
            v73 = v64;
            LOBYTE(ProviderId) = 1;
          }
          v37 = v73;
          v36 = v74;
        }
        if ( !(_BYTE)ProviderId )
        {
LABEL_56:
          v37 = 0;
          v36 = 0;
          v41 = 0;
        }
        LOBYTE(v71) = v43;
        LODWORD(v69) = Irp->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v42, ProviderId, &Guid, Irp, v69, v71, v38, v41, v36, v37, Irp);
      }
    }
    goto LABEL_17;
  }
  v50 = 0LL;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_17;
  }
  v51 = *(_DWORD *)(ProviderId + 56);
  v76 = 0;
  if ( !v51 )
  {
    goto LABEL_127;
  }
  v52 = (unsigned int *)(ProviderId + 120);
  while ( 1 )
  {
    v53 = *v52;
    if ( (unsigned int)v53 < 0x80 )
    {
      goto LABEL_88;
    }
    v54 = *(unsigned int *)(ProviderId + 16);
    if ( (unsigned int)v53 >= (unsigned int)v54 )
    {
      goto LABEL_88;
    }
    v55 = *(_DWORD *)(v53 + ProviderId);
    if ( v55 == 64 )
    {
      if ( v53 + 40 <= v54 )
      {
        goto LABEL_132;
      }
      goto LABEL_88;
    }
    v67 = v55 - 65;
    if ( v67 )
    {
      break;
    }
    if ( v53 + 56 <= v54 )
    {
LABEL_132:
      if ( *(_BYTE *)(v53 + ProviderId + 10) )
      {
        v50 = (unsigned __int8 *)(v53 + ProviderId + 24);
      }
      v38 = *(_BYTE *)(v53 + ProviderId + 8);
      v39 = *(_BYTE **)(v53 + ProviderId + 16);
      v40 = *(_BYTE *)(v53 + ProviderId + 9);
      goto LABEL_127;
    }
LABEL_88:
    ++v52;
    if ( ++v76 >= v51 )
    {
      v38 = 0;
      goto LABEL_127;
    }
  }
  if ( v67 != 1 || v53 + 40 > v54 )
  {
    goto LABEL_88;
  }
  if ( *(_DWORD *)(v53 + ProviderId + 12) )
  {
    v50 = (unsigned __int8 *)(v53 + ProviderId + 32);
  }
  v38 = *(_BYTE *)(v53 + ProviderId + 8);
  v39 = *(_BYTE **)(v53 + ProviderId + 24);
  v40 = *(_BYTE *)(v53 + ProviderId + 9);
LABEL_127:
  if ( v50 )
  {
    v42 = *v50;
    v36 = 0;
    goto LABEL_54;
  }
LABEL_17:
  IofCompleteRequest(Irp, 0);
LABEL_18:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v72) = PowerIrp;
    LODWORD(v71) = MinorFunction;
    WPP_SF_qqDD(
      WPP_GLOBAL_Control->Logger,
      0x2Eu,
      (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
      Context,
      Irp,
      v71,
      v72);
  }
  v15 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v16 = *(_DWORD *)(v15 + *((_QWORD *)Context + 5));
  while ( (v16 & 1) == 0 )
  {
    v17 = v16;
    v16 = _InterlockedCompareExchange((volatile signed __int32 *)(v15 + *((_QWORD *)Context + 5)), v16 - 2, v16);
    if ( v17 == v16 )
    {
      return PowerIrp;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 258, 0xFFFFFFFF) == 1 )
  {
    KeSetEvent((PRKEVENT)(Context + 520), 0, 0);
  }
  return PowerIrp;
}
