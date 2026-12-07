/*
 * XREFs of RaidAdapterQuerySystemPowerIrp
 * Callers:
 *     RaidAdapterQueryPowerIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidAcquireAdapterRemoveLock
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterQuerySystemPowerIrp(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  unsigned int v6; // ebp
  bool v7; // zf
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  int *v10; // rax
  const EVENT_DESCRIPTOR *v11; // rdx
  unsigned __int64 v12; // rdx
  char v13; // r14
  _BYTE *v14; // r9
  unsigned __int8 v15; // r10
  char v16; // si
  char v17; // r13
  char v18; // r15
  char *v19; // r11
  unsigned int *v20; // r12
  __int64 v21; // rax
  unsigned __int64 v22; // rbp
  char v23; // cl
  char v24; // r8
  _BYTE *v25; // rax
  unsigned int v26; // eax
  char v27; // al
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // [rsp+20h] [rbp-A8h]
  char v32; // [rsp+60h] [rbp-68h]
  int v33; // [rsp+64h] [rbp-64h]
  int v34; // [rsp+68h] [rbp-60h]
  unsigned int v35; // [rsp+6Ch] [rbp-5Ch]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x21u, (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids, a1, a2);
  }
  v4 = RaidAcquireAdapterRemoveLock(a1);
  v5 = 0;
  v33 = v4;
  v6 = v4;
  if ( v4 >= 0 )
  {
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    v29 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v29 - 72) = *(_OWORD *)v29;
    *(_OWORD *)(v29 - 56) = *(_OWORD *)(v29 + 16);
    *(_OWORD *)(v29 - 40) = *(_OWORD *)(v29 + 32);
    *(_QWORD *)(v29 - 24) = *(_QWORD *)(v29 + 48);
    *(_BYTE *)(v29 - 69) = 0;
    v30 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v30 - 16) = &RaidAdapterQuerySystemPowerCompletionRoutine;
    *(_QWORD *)(v30 - 8) = 0LL;
    *(_BYTE *)(v30 - 69) = -32;
    PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), (PIRP)a2);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x22u,
        (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
        a1,
        a2,
        259);
    }
    return 259LL;
  }
  else
  {
    v7 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = v4;
    if ( v7 )
    {
      goto LABEL_71;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v9 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v9 == 14 )
    {
      if ( (byte_140176512 & 8) == 0 )
      {
        goto LABEL_71;
      }
      v11 = &EventNonReadWriteRequestComplete;
      goto LABEL_70;
    }
    if ( *(_BYTE *)v9 != 15 )
    {
      if ( *(_BYTE *)v9 != 27 )
      {
        goto LABEL_71;
      }
      if ( *(_BYTE *)(v9 + 1) == 7 && !*(_DWORD *)(v9 + 8) )
      {
        if ( (byte_140176512 & 0x40) != 0 )
        {
          v10 = *(int **)(a2 + 56);
          if ( v10 )
          {
            v5 = *v10;
          }
          LODWORD(v31) = v5;
          McTemplateK0pqd_EtwWriteTransfer(v8, v9, &Guid, a2, v31, *(_DWORD *)(a2 + 48));
        }
        goto LABEL_71;
      }
      if ( (byte_140176512 & 0x20) == 0 )
      {
        goto LABEL_71;
      }
      v11 = &EventPnpRequestComplete;
LABEL_70:
      LODWORD(v31) = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v8, v11, &Guid, a2, v31);
      goto LABEL_71;
    }
    if ( byte_140176511 >= 0 )
    {
      goto LABEL_71;
    }
    v12 = *(_QWORD *)(v9 + 8);
    v13 = 0;
    v14 = 0LL;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    if ( *(_BYTE *)(v12 + 2) == 40 )
    {
      v19 = 0LL;
      v32 = 0;
      if ( *(_DWORD *)(v12 + 20) )
      {
        goto LABEL_71;
      }
      v8 = 0LL;
      v34 = 0;
      v35 = *(_DWORD *)(v12 + 56);
      if ( !v35 )
      {
        goto LABEL_46;
      }
      v20 = (unsigned int *)(v12 + 120);
      while ( 1 )
      {
        v21 = *v20;
        if ( (unsigned int)v21 >= 0x80 )
        {
          v22 = *(unsigned int *)(v12 + 16);
          if ( (unsigned int)v21 < (unsigned int)v22 )
          {
            if ( *(_DWORD *)(v21 + v12) == 64 )
            {
              v8 = v21 + 40;
              if ( v21 + 40 <= v22 )
              {
                if ( *(_BYTE *)(v21 + v12 + 10) )
                {
                  v19 = (char *)(v21 + v12 + 24);
                }
                v14 = *(_BYTE **)(v21 + v12 + 16);
LABEL_44:
                v15 = *(_BYTE *)(v21 + v12 + 9);
                v13 = *(_BYTE *)(v21 + v12 + 8);
LABEL_45:
                v6 = v33;
LABEL_46:
                if ( v19 )
                {
                  v23 = *v19;
                  goto LABEL_49;
                }
                goto LABEL_71;
              }
            }
            else
            {
              v8 = (unsigned int)(*(_DWORD *)(v21 + v12) - 65);
              if ( *(_DWORD *)(v21 + v12) == 65 )
              {
                v8 = v21 + 56;
                if ( v21 + 56 <= v22 )
                {
                  v32 = 1;
                  if ( *(_BYTE *)(v21 + v12 + 10) )
                  {
                    v19 = (char *)(v21 + v12 + 24);
                  }
                  v13 = *(_BYTE *)(v21 + v12 + 8);
                  v14 = *(_BYTE **)(v21 + v12 + 16);
                  v15 = *(_BYTE *)(v21 + v12 + 9);
                }
              }
              else if ( *(_DWORD *)(v21 + v12) == 66 )
              {
                v8 = v21 + 40;
                if ( v21 + 40 <= v22 )
                {
                  if ( *(_DWORD *)(v21 + v12 + 12) )
                  {
                    v19 = (char *)(v21 + v12 + 32);
                  }
                  v14 = *(_BYTE **)(v21 + v12 + 24);
                  goto LABEL_44;
                }
              }
            }
            if ( v32 )
            {
              goto LABEL_45;
            }
            LODWORD(v8) = v34;
          }
        }
        v8 = (unsigned int)(v8 + 1);
        ++v20;
        v34 = v8;
        if ( (unsigned int)v8 >= v35 )
        {
          goto LABEL_45;
        }
      }
    }
    v23 = *(_BYTE *)(v12 + 72);
    v14 = *(_BYTE **)(v12 + 32);
    v15 = *(_BYTE *)(v12 + 11);
    v13 = *(_BYTE *)(v12 + 4);
    if ( *(_BYTE *)(v12 + 2) )
    {
      goto LABEL_71;
    }
LABEL_49:
    LOBYTE(v8) = v23 - 8;
    if ( (v8 & 0x5D) == 0 )
    {
      v24 = *(_BYTE *)(v12 + 3);
      if ( v24 == 1 || !v14 || !v15 )
      {
        goto LABEL_66;
      }
      LOBYTE(v12) = 0;
      v8 = (unsigned __int64)&v14[v15];
      v25 = v14 + 8;
      if ( (unsigned __int8)((*v14 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v25 > v8 )
        {
          goto LABEL_64;
        }
        v17 = v14[2];
        v16 = v14[1] & 0xF;
        v18 = v14[3];
      }
      else
      {
        if ( (unsigned __int64)v25 > v8 )
        {
          goto LABEL_64;
        }
        v16 = v14[2] & 0xF;
        v26 = v15;
        if ( (unsigned int)(unsigned __int8)v14[7] + 8 <= v15 )
        {
          v26 = (unsigned __int8)v14[7] + 8;
        }
        v8 = (unsigned __int64)(v14 + 13);
        v12 = (unsigned __int64)&v14[v26];
        if ( (unsigned __int64)(v14 + 13) <= v12 )
        {
          v17 = v14[12];
        }
        if ( (unsigned __int64)(v14 + 14) <= v12 )
        {
          v18 = *(_BYTE *)v8;
        }
      }
      LOBYTE(v12) = 1;
LABEL_64:
      if ( (_BYTE)v12 )
      {
        LOBYTE(v5) = v17;
        v27 = v18;
LABEL_67:
        LODWORD(v31) = *(_DWORD *)(a2 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(v8, v12, &Guid, a2, v31, v24, v13, v16, v5, v27, a2);
        goto LABEL_71;
      }
LABEL_66:
      v16 = 0;
      v27 = 0;
      goto LABEL_67;
    }
LABEL_71:
    IofCompleteRequest((PIRP)a2, 0);
    return v6;
  }
}
