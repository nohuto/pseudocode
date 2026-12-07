/*
 * XREFs of RaidAdapterPowerIrp
 * Callers:
 *     RaDriverPowerIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaForwardPowerIrp
 *     RaidAdapterQueryPowerIrp
 *     RaidAdapterSetPowerIrp
 *     WPP_SF_qqD
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaidAdapterPowerIrp(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  int v5; // ebx
  int v6; // ebp
  NTSTATUS PowerIrp; // eax
  unsigned __int32 v8; // ebx
  bool v10; // zf
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  const EVENT_DESCRIPTOR *v13; // rdx
  unsigned __int64 v14; // rdx
  char v15; // r15
  char v16; // r11
  _BYTE *v17; // r8
  unsigned __int8 v18; // r10
  char v19; // bp
  char v20; // r12
  int v21; // eax
  char v22; // r13
  char v23; // r9
  char v24; // al
  char *v25; // r14
  unsigned int v26; // r9d
  unsigned int *v27; // rax
  __int64 v28; // rax
  unsigned __int64 v29; // r12
  _BYTE *v30; // rax
  unsigned int v31; // eax
  int *v32; // rax
  __int64 v33; // [rsp+28h] [rbp-A0h]
  char v34; // [rsp+60h] [rbp-68h]
  char v35; // [rsp+61h] [rbp-67h]
  int v36; // [rsp+68h] [rbp-60h]
  unsigned int v37; // [rsp+6Ch] [rbp-5Ch]
  unsigned __int64 v38; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  v5 = 0;
  if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 336)) )
  {
    v6 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0xBu,
        (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
        a1,
        a2,
        *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL));
    }
    if ( v6 == 2 )
    {
      PowerIrp = RaidAdapterSetPowerIrp(a1, (_IRP *)a2, v4);
    }
    else if ( v6 == 3 )
    {
      PowerIrp = RaidAdapterQueryPowerIrp(a1, (_IRP *)a2);
    }
    else
    {
      PowerIrp = RaForwardPowerIrp(*(_DEVICE_OBJECT **)(a1 + 24), (_IRP *)a2);
    }
    v8 = PowerIrp;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v33) = v6;
      WPP_SF_qqDD(
        WPP_GLOBAL_Control->Logger,
        0xCu,
        (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
        a1,
        a2,
        v33,
        PowerIrp);
    }
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 336));
    return v8;
  }
  v10 = StorEtwLoggingEnabled == 0;
  *(_DWORD *)(a2 + 48) = -1073741738;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  if ( v10 )
  {
    goto LABEL_13;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v12 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v12 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_13;
    }
    v13 = &EventNonReadWriteRequestComplete;
    goto LABEL_23;
  }
  if ( *(_BYTE *)v12 != 15 )
  {
    if ( *(_BYTE *)v12 != 27 )
    {
      goto LABEL_13;
    }
    if ( *(_BYTE *)(v12 + 1) == 7 && !*(_DWORD *)(v12 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v32 = *(int **)(a2 + 56);
        if ( v32 )
        {
          v5 = *v32;
        }
        McTemplateK0pqd_EtwWriteTransfer(v11, v12, &Guid, a2, v5, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_13;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_13;
    }
    v13 = &EventPnpRequestComplete;
LABEL_23:
    McTemplateK0pd_EtwWriteTransfer(v11, v13, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_13;
  }
  if ( byte_140176511 < 0 )
  {
    v14 = *(_QWORD *)(v12 + 8);
    v15 = 0;
    v16 = 0;
    v34 = 0;
    v17 = 0LL;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = *(unsigned __int8 *)(v14 + 2);
    v22 = 0;
    if ( (_BYTE)v21 != 40 )
    {
      v15 = *(_BYTE *)(v14 + 72);
      v17 = *(_BYTE **)(v14 + 32);
      v18 = *(_BYTE *)(v14 + 11);
      v16 = *(_BYTE *)(v14 + 4);
      goto LABEL_26;
    }
    v21 = *(_DWORD *)(v14 + 20);
    v25 = 0LL;
    v35 = 0;
    if ( !v21 )
    {
      v26 = *(_DWORD *)(v14 + 56);
      v11 = 0LL;
      v36 = 0;
      v37 = v26;
      if ( !v26 )
      {
        goto LABEL_44;
      }
      v27 = (unsigned int *)(v14 + 120);
      v38 = v14 + 120;
      while ( 1 )
      {
        v28 = *v27;
        if ( (unsigned int)v28 >= 0x80 )
        {
          v29 = *(unsigned int *)(v14 + 16);
          if ( (unsigned int)v28 < (unsigned int)v29 )
          {
            if ( *(_DWORD *)(v28 + v14) == 64 )
            {
              v11 = v28 + 40;
              if ( v28 + 40 <= v29 )
              {
                if ( *(_BYTE *)(v28 + v14 + 10) )
                {
                  v25 = (char *)(v28 + v14 + 24);
                }
                v17 = *(_BYTE **)(v28 + v14 + 16);
                goto LABEL_42;
              }
            }
            else
            {
              v11 = (unsigned int)(*(_DWORD *)(v28 + v14) - 65);
              if ( *(_DWORD *)(v28 + v14) == 65 )
              {
                v11 = v28 + 56;
                if ( v28 + 56 <= v29 )
                {
                  v35 = 1;
                  if ( *(_BYTE *)(v28 + v14 + 10) )
                  {
                    v25 = (char *)(v28 + v14 + 24);
                  }
                  v16 = *(_BYTE *)(v28 + v14 + 8);
                  v17 = *(_BYTE **)(v28 + v14 + 16);
                  v18 = *(_BYTE *)(v28 + v14 + 9);
                }
              }
              else if ( *(_DWORD *)(v28 + v14) == 66 )
              {
                v11 = v28 + 40;
                if ( v28 + 40 <= v29 )
                {
                  if ( *(_DWORD *)(v28 + v14 + 12) )
                  {
                    v25 = (char *)(v28 + v14 + 32);
                  }
                  v17 = *(_BYTE **)(v28 + v14 + 24);
LABEL_42:
                  v18 = *(_BYTE *)(v28 + v14 + 9);
                  v16 = *(_BYTE *)(v28 + v14 + 8);
LABEL_43:
                  v21 = 0;
                  v20 = 0;
LABEL_44:
                  if ( v25 )
                  {
                    v15 = *v25;
                    goto LABEL_27;
                  }
LABEL_26:
                  if ( !v21 )
                  {
LABEL_27:
                    if ( ((v15 - 8) & 0x5D) == 0 )
                    {
                      v23 = *(_BYTE *)(v14 + 3);
                      if ( v23 == 1 || !v17 || !v18 )
                      {
                        goto LABEL_29;
                      }
                      LOBYTE(v14) = 0;
                      v11 = (unsigned __int64)&v17[v18];
                      v30 = v17 + 8;
                      if ( (unsigned __int8)((*v17 & 0x7F) - 114) <= 1u )
                      {
                        if ( (unsigned __int64)v30 <= v11 )
                        {
                          LOBYTE(v14) = 1;
                          v20 = v17[2];
                          v19 = v17[1] & 0xF;
                          v22 = v17[3];
                        }
                      }
                      else
                      {
                        if ( (unsigned __int64)v30 <= v11 )
                        {
                          v19 = v17[2] & 0xF;
                          v31 = v18;
                          if ( (unsigned int)(unsigned __int8)v17[7] + 8 <= v18 )
                          {
                            v31 = (unsigned __int8)v17[7] + 8;
                          }
                          v11 = (unsigned __int64)(v17 + 13);
                          v14 = (unsigned __int64)&v17[v31];
                          if ( (unsigned __int64)(v17 + 13) > v14 )
                          {
                            v34 = 0;
                          }
                          else
                          {
                            v34 = v17[12];
                          }
                          if ( (unsigned __int64)(v17 + 14) <= v14 )
                          {
                            v22 = *(_BYTE *)v11;
                          }
                          LOBYTE(v14) = 1;
                        }
                        v20 = v34;
                      }
                      if ( (_BYTE)v14 )
                      {
                        LOBYTE(v5) = v20;
                        v24 = v22;
                      }
                      else
                      {
LABEL_29:
                        v19 = 0;
                        v24 = 0;
                      }
                      McTemplateK0pduuuuup_EtwWriteTransfer(
                        v11,
                        v14,
                        &Guid,
                        a2,
                        *(_DWORD *)(a2 + 48),
                        v23,
                        v16,
                        v19,
                        v5,
                        v24,
                        a2);
                    }
                  }
                  break;
                }
              }
            }
            if ( v35 )
            {
              goto LABEL_43;
            }
            LODWORD(v11) = v36;
            v26 = v37;
          }
        }
        v11 = (unsigned int)(v11 + 1);
        v27 = (unsigned int *)(v38 + 4);
        v36 = v11;
        v38 += 4LL;
        if ( (unsigned int)v11 >= v26 )
        {
          goto LABEL_43;
        }
      }
    }
  }
LABEL_13:
  IofCompleteRequest((PIRP)a2, 0);
  return 3221225558LL;
}
