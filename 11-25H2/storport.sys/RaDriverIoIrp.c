/*
 * XREFs of RaDriverIoIrp
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceIoIrp
 *     RaidAdapterIoIrp
 *     RaUnitIoIrp
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaDriverIoIrp(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int *v4; // rcx
  int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // esi
  int v9; // ebx
  bool v10; // zf
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  const EVENT_DESCRIPTOR *v13; // rdx
  unsigned __int64 v14; // rdx
  char v15; // r15
  _BYTE *v16; // r9
  unsigned __int8 v17; // r10
  char v18; // r14
  char v19; // bp
  char v20; // r11
  char v21; // cl
  char v22; // r8
  char v23; // al
  _BYTE *v24; // rax
  char *v25; // r11
  char v26; // r13
  unsigned int v27; // r12d
  unsigned int *v28; // r15
  __int64 v29; // rax
  unsigned __int64 v30; // rbp
  int *v31; // rax
  unsigned int v32; // eax
  __int64 v33; // [rsp+20h] [rbp-A8h]
  __int64 v34; // [rsp+28h] [rbp-A0h]
  char v35; // [rsp+60h] [rbp-68h]
  char v36; // [rsp+61h] [rbp-67h]
  char v37; // [rsp+62h] [rbp-66h]
  unsigned int v38; // [rsp+64h] [rbp-64h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v3 = a1;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_ce0a347073b43ea6ed7ab85136c3e909_Traceguids, a1, a2);
  }
  *(_BYTE *)(a2 + 141) = -88;
  v4 = *(int **)(v3 + 64);
  v5 = *v4;
  if ( *v4 != 1094997074 )
  {
    if ( v5 == 1431193940 )
    {
      v6 = RaUnitIoIrp((__int64)v4, (_IRP *)a2);
      goto LABEL_5;
    }
    if ( v5 != 1314275652 )
    {
      if ( v5 != 1314278989 )
      {
        v7 = -1073741823;
        goto LABEL_6;
      }
      v6 = NvmeNamespaceIoIrp((__int64)v4, (_IRP *)a2);
      goto LABEL_5;
    }
    v9 = 0;
    *(_BYTE *)(a2 + 141) = -84;
    v10 = StorEtwLoggingEnabled == 0;
    v7 = -1073741823;
    *(_DWORD *)(a2 + 48) = -1073741823;
    if ( v10 )
    {
      goto LABEL_18;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v12 = *(_QWORD *)(a2 + 184);
    switch ( *(_BYTE *)v12 )
    {
      case 0xE:
        if ( (byte_140176512 & 8) == 0 )
        {
          goto LABEL_18;
        }
        v13 = &EventNonReadWriteRequestComplete;
        break;
      case 0xF:
        if ( byte_140176511 < 0 )
        {
          v14 = *(_QWORD *)(v12 + 8);
          v15 = 0;
          v37 = 0;
          v16 = 0LL;
          v17 = 0;
          v35 = 0;
          v18 = 0;
          v36 = 0;
          v19 = 0;
          v20 = 0;
          if ( *(_BYTE *)(v14 + 2) == 40 )
          {
            v25 = 0LL;
            v26 = 0;
            if ( *(_DWORD *)(v14 + 20) )
            {
              goto LABEL_18;
            }
            v27 = 0;
            v38 = *(_DWORD *)(v14 + 56);
            if ( v38 )
            {
              v28 = (unsigned int *)(v14 + 120);
              do
              {
                v29 = *v28;
                if ( (unsigned int)v29 >= 0x80 )
                {
                  v30 = *(unsigned int *)(v14 + 16);
                  if ( (unsigned int)v29 < (unsigned int)v30 )
                  {
                    if ( *(_DWORD *)(v29 + v14) == 64 )
                    {
                      v11 = v29 + 40;
                      if ( v29 + 40 <= v30 )
                      {
                        if ( *(_BYTE *)(v29 + v14 + 10) )
                        {
                          v25 = (char *)((unsigned int)v29 + v14 + 24);
                        }
                        v16 = *(_BYTE **)(v29 + v14 + 16);
LABEL_49:
                        v15 = *(_BYTE *)(v29 + v14 + 8);
                        v17 = *(_BYTE *)(v29 + v14 + 9);
                        goto LABEL_50;
                      }
                    }
                    else
                    {
                      v11 = (unsigned int)(*(_DWORD *)(v29 + v14) - 65);
                      if ( *(_DWORD *)(v29 + v14) == 65 )
                      {
                        v11 = v29 + 56;
                        if ( v29 + 56 <= v30 )
                        {
                          v26 = 1;
                          if ( *(_BYTE *)(v29 + v14 + 10) )
                          {
                            v25 = (char *)((unsigned int)v29 + v14 + 24);
                          }
                          v16 = *(_BYTE **)((unsigned int)v29 + v14 + 16);
                          v17 = *(_BYTE *)((unsigned int)v29 + v14 + 9);
                          v37 = *(_BYTE *)(v29 + v14 + 8);
                        }
                      }
                      else if ( *(_DWORD *)(v29 + v14) == 66 )
                      {
                        v11 = v29 + 40;
                        if ( v29 + 40 <= v30 )
                        {
                          if ( *(_DWORD *)(v29 + v14 + 12) )
                          {
                            v25 = (char *)((unsigned int)v29 + v14 + 32);
                          }
                          v16 = *(_BYTE **)(v29 + v14 + 24);
                          goto LABEL_49;
                        }
                      }
                    }
                    if ( v26 )
                    {
                      break;
                    }
                  }
                }
                ++v27;
                ++v28;
              }
              while ( v27 < v38 );
              v15 = v37;
LABEL_50:
              v19 = 0;
            }
            if ( !v25 )
            {
              goto LABEL_18;
            }
            v21 = *v25;
            v20 = 0;
          }
          else
          {
            v21 = *(_BYTE *)(v14 + 72);
            v16 = *(_BYTE **)(v14 + 32);
            v17 = *(_BYTE *)(v14 + 11);
            v15 = *(_BYTE *)(v14 + 4);
            if ( *(_BYTE *)(v14 + 2) )
            {
              goto LABEL_18;
            }
          }
          LOBYTE(v11) = v21 - 8;
          if ( (v11 & 0x5D) == 0 )
          {
            v22 = *(_BYTE *)(v14 + 3);
            if ( v22 == 1 || !v16 || !v17 )
            {
              goto LABEL_28;
            }
            LOBYTE(v14) = 0;
            v11 = (unsigned __int64)&v16[v17];
            v24 = v16 + 8;
            if ( (unsigned __int8)((*v16 & 0x7F) - 114) > 1u )
            {
              if ( (unsigned __int64)v24 <= v11 )
              {
                v18 = v16[2] & 0xF;
                v32 = v17;
                if ( (unsigned int)(unsigned __int8)v16[7] + 8 <= v17 )
                {
                  v32 = (unsigned __int8)v16[7] + 8;
                }
                v11 = (unsigned __int64)(v16 + 13);
                v14 = (unsigned __int64)&v16[v32];
                if ( (unsigned __int64)(v16 + 13) > v14 )
                {
                  v35 = 0;
                }
                else
                {
                  v35 = v16[12];
                }
                if ( (unsigned __int64)(v16 + 14) > v14 )
                {
                  v36 = 0;
                }
                else
                {
                  v36 = *(_BYTE *)v11;
                }
                LOBYTE(v14) = 1;
              }
              v20 = v36;
              v19 = v35;
            }
            else if ( (unsigned __int64)v24 <= v11 )
            {
              LOBYTE(v14) = 1;
              v19 = v16[2];
              v18 = v16[1] & 0xF;
              v20 = v16[3];
            }
            if ( (_BYTE)v14 )
            {
              LOBYTE(v9) = v19;
              v23 = v20;
            }
            else
            {
LABEL_28:
              v18 = 0;
              v23 = 0;
            }
            LODWORD(v33) = *(_DWORD *)(a2 + 48);
            McTemplateK0pduuuuup_EtwWriteTransfer(v11, v14, &Guid, a2, v33, v22, v15, v18, v9, v23, a2);
          }
        }
LABEL_18:
        IofCompleteRequest((PIRP)a2, 0);
        v3 = a1;
        goto LABEL_6;
      case 0x1B:
        if ( *(_BYTE *)(v12 + 1) == 7 && !*(_DWORD *)(v12 + 8) )
        {
          if ( (byte_140176512 & 0x40) != 0 )
          {
            v31 = *(int **)(a2 + 56);
            if ( v31 )
            {
              v9 = *v31;
            }
            LODWORD(v33) = v9;
            McTemplateK0pqd_EtwWriteTransfer(v11, v12, &Guid, a2, v33, *(_DWORD *)(a2 + 48));
          }
          goto LABEL_18;
        }
        if ( (byte_140176512 & 0x20) == 0 )
        {
          goto LABEL_18;
        }
        v13 = &EventPnpRequestComplete;
        break;
      default:
        goto LABEL_18;
    }
    LODWORD(v33) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v11, v13, &Guid, a2, v33);
    goto LABEL_18;
  }
  v6 = RaidAdapterIoIrp((__int64)v4, a2);
LABEL_5:
  v7 = v6;
LABEL_6:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v34) = v7;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x15u,
      (__int64)&WPP_ce0a347073b43ea6ed7ab85136c3e909_Traceguids,
      v3,
      a2,
      v34);
  }
  return v7;
}
