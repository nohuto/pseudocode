/*
 * XREFs of RaidUnitSetDevicePowerCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidAdapterPoFxIdleComponent
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

LONG __fastcall RaidUnitSetDevicePowerCompletionRoutine(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5)
{
  __int64 v5; // rsi
  int v7; // ebx
  bool v8; // zf
  int v9; // ebp
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  int *v12; // rax
  const EVENT_DESCRIPTOR *v13; // rdx
  unsigned __int64 v14; // rdx
  char v15; // r13
  _BYTE *v16; // r9
  unsigned __int8 v17; // r10
  char v18; // r14
  char v19; // bp
  char v20; // r11
  char *v21; // r11
  unsigned int v22; // r12d
  unsigned int *v23; // r15
  __int64 v24; // rax
  unsigned __int64 v25; // rbp
  char v26; // cl
  char v27; // r8
  _BYTE *v28; // rax
  unsigned int v29; // eax
  char v30; // al
  unsigned __int64 v31; // r8
  LONG result; // eax
  LONG v33; // ett
  __int64 v34; // [rsp+20h] [rbp-A8h]
  __int64 v35; // [rsp+28h] [rbp-A0h]
  char v36; // [rsp+60h] [rbp-68h]
  char v37; // [rsp+61h] [rbp-67h]
  char v38; // [rsp+62h] [rbp-66h]
  int v39; // [rsp+64h] [rbp-64h]
  unsigned int v40; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v5 = *(_QWORD *)(a1 + 64);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x38u, (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids, v5, a4);
  }
  v7 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(v5 + 24) + 4960LL)
    && _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 3608), 0, 1) == 1 )
  {
    RaidAdapterPoFxIdleComponent(*(_QWORD *)(v5 + 24), 0, 0);
  }
  *(_BYTE *)(v5 + 505) &= ~1u;
  v8 = StorEtwLoggingEnabled == 0;
  v39 = *a5;
  v9 = *a5;
  *(_BYTE *)(a4 + 141) = -84;
  *(_DWORD *)(a4 + 48) = v9;
  if ( v8 )
  {
    goto LABEL_74;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a4, &Guid);
  v11 = *(_QWORD *)(a4 + 184);
  switch ( *(_BYTE *)v11 )
  {
    case 0xE:
      if ( (byte_140176512 & 8) == 0 )
      {
        break;
      }
      v13 = &EventNonReadWriteRequestComplete;
      goto LABEL_20;
    case 0xF:
      if ( byte_140176511 >= 0 )
      {
        break;
      }
      v14 = *(_QWORD *)(v11 + 8);
      v15 = 0;
      v16 = 0LL;
      v36 = 0;
      v17 = 0;
      v37 = 0;
      v18 = 0;
      v19 = 0;
      v20 = 0;
      if ( *(_BYTE *)(v14 + 2) != 40 )
      {
        v26 = *(_BYTE *)(v14 + 72);
        v16 = *(_BYTE **)(v14 + 32);
        v17 = *(_BYTE *)(v14 + 11);
        v15 = *(_BYTE *)(v14 + 4);
        if ( !*(_BYTE *)(v14 + 2) )
        {
          goto LABEL_51;
        }
        goto LABEL_73;
      }
      v21 = 0LL;
      v38 = 0;
      if ( *(_DWORD *)(v14 + 20) )
      {
        goto LABEL_73;
      }
      v22 = 0;
      v40 = *(_DWORD *)(v14 + 56);
      if ( !v40 )
      {
        goto LABEL_48;
      }
      v23 = (unsigned int *)(v14 + 120);
      while ( 1 )
      {
        v24 = *v23;
        if ( (unsigned int)v24 >= 0x80 )
        {
          v25 = *(unsigned int *)(v14 + 16);
          if ( (unsigned int)v24 < (unsigned int)v25 )
          {
            if ( *(_DWORD *)(v24 + v14) == 64 )
            {
              v10 = v24 + 40;
              if ( v24 + 40 <= v25 )
              {
                if ( *(_BYTE *)(v24 + v14 + 10) )
                {
                  v21 = (char *)(v24 + v14 + 24);
                }
                v16 = *(_BYTE **)(v24 + v14 + 16);
LABEL_46:
                v17 = *(_BYTE *)(v24 + v14 + 9);
                v15 = *(_BYTE *)(v24 + v14 + 8);
LABEL_47:
                v19 = 0;
LABEL_48:
                if ( v21 )
                {
                  v26 = *v21;
                  v20 = 0;
LABEL_51:
                  LOBYTE(v10) = v26 - 8;
                  if ( (v10 & 0x5D) == 0 )
                  {
                    v27 = *(_BYTE *)(v14 + 3);
                    if ( v27 == 1 || !v16 || !v17 )
                    {
                      goto LABEL_71;
                    }
                    LOBYTE(v14) = 0;
                    v10 = (unsigned __int64)&v16[v17];
                    v28 = v16 + 8;
                    if ( (unsigned __int8)((*v16 & 0x7F) - 114) <= 1u )
                    {
                      if ( (unsigned __int64)v28 <= v10 )
                      {
                        LOBYTE(v14) = 1;
                        v19 = v16[2];
                        v18 = v16[1] & 0xF;
                        v20 = v16[3];
                      }
                    }
                    else
                    {
                      if ( (unsigned __int64)v28 <= v10 )
                      {
                        v18 = v16[2] & 0xF;
                        v29 = v17;
                        if ( (unsigned int)(unsigned __int8)v16[7] + 8 <= v17 )
                        {
                          v29 = (unsigned __int8)v16[7] + 8;
                        }
                        v10 = (unsigned __int64)(v16 + 13);
                        v14 = (unsigned __int64)&v16[v29];
                        if ( (unsigned __int64)(v16 + 13) > v14 )
                        {
                          v36 = 0;
                        }
                        else
                        {
                          v36 = v16[12];
                        }
                        if ( (unsigned __int64)(v16 + 14) > v14 )
                        {
                          v37 = 0;
                        }
                        else
                        {
                          v37 = *(_BYTE *)v10;
                        }
                        LOBYTE(v14) = 1;
                      }
                      v20 = v37;
                      v19 = v36;
                    }
                    if ( (_BYTE)v14 )
                    {
                      LOBYTE(v7) = v19;
                      v30 = v20;
                    }
                    else
                    {
LABEL_71:
                      v18 = 0;
                      v30 = 0;
                    }
                    LODWORD(v34) = *(_DWORD *)(a4 + 48);
                    McTemplateK0pduuuuup_EtwWriteTransfer(v10, v14, &Guid, a4, v34, v27, v15, v18, v7, v30, a4);
                  }
                }
LABEL_73:
                v9 = v39;
                goto LABEL_74;
              }
            }
            else
            {
              v10 = (unsigned int)(*(_DWORD *)(v24 + v14) - 65);
              if ( *(_DWORD *)(v24 + v14) == 65 )
              {
                v10 = v24 + 56;
                if ( v24 + 56 <= v25 )
                {
                  v38 = 1;
                  if ( *(_BYTE *)(v24 + v14 + 10) )
                  {
                    v21 = (char *)(v24 + v14 + 24);
                  }
                  v15 = *(_BYTE *)(v24 + v14 + 8);
                  v16 = *(_BYTE **)(v24 + v14 + 16);
                  v17 = *(_BYTE *)(v24 + v14 + 9);
                }
              }
              else if ( *(_DWORD *)(v24 + v14) == 66 )
              {
                v10 = v24 + 40;
                if ( v24 + 40 <= v25 )
                {
                  if ( *(_DWORD *)(v24 + v14 + 12) )
                  {
                    v21 = (char *)(v24 + v14 + 32);
                  }
                  v16 = *(_BYTE **)(v24 + v14 + 24);
                  goto LABEL_46;
                }
              }
            }
            if ( v38 )
            {
              goto LABEL_47;
            }
          }
        }
        ++v22;
        ++v23;
        if ( v22 >= v40 )
        {
          goto LABEL_47;
        }
      }
    case 0x1B:
      if ( *(_BYTE *)(v11 + 1) == 7 && !*(_DWORD *)(v11 + 8) )
      {
        if ( (byte_140176512 & 0x40) != 0 )
        {
          v12 = *(int **)(a4 + 56);
          if ( v12 )
          {
            v7 = *v12;
          }
          LODWORD(v34) = v7;
          McTemplateK0pqd_EtwWriteTransfer(v10, v11, &Guid, a4, v34, *(_DWORD *)(a4 + 48));
        }
        break;
      }
      if ( (byte_140176512 & 0x20) != 0 )
      {
        v13 = &EventPnpRequestComplete;
LABEL_20:
        LODWORD(v34) = *(_DWORD *)(a4 + 48);
        McTemplateK0pd_EtwWriteTransfer(v10, v13, &Guid, a4, v34);
      }
      break;
  }
LABEL_74:
  IofCompleteRequest((PIRP)a4, 0);
  v31 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  result = *(_DWORD *)(v31 + *(_QWORD *)(v5 + 40));
  while ( (result & 1) == 0 )
  {
    v33 = result;
    result = _InterlockedCompareExchange((volatile signed __int32 *)(v31 + *(_QWORD *)(v5 + 40)), result - 2, result);
    if ( v33 == result )
    {
      goto LABEL_82;
    }
  }
  result = _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 1032), 0xFFFFFFFF);
  if ( result == 1 )
  {
    result = KeSetEvent((PRKEVENT)(v5 + 520), 0, 0);
  }
LABEL_82:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 4) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v35) = v9;
      return WPP_SF_qqD(
               WPP_GLOBAL_Control->Logger,
               0x39u,
               (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
               v5,
               a4,
               v35);
    }
  }
  return result;
}
