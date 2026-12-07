/*
 * XREFs of ndisNsiGetInterfaceRodInformation
 * Callers:
 *     ?ndisNsiGetAllInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 * Callees:
 *     ?ndisGetMiniportIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU1@@Z
 *     ?ndisNsiCopyWithLockScope@@YAXW4LockScope@@PEAU_NDIS_IF_BLOCK@@PEAE2K@Z
 *     ?ndisNsiPostGetInterfaceRodInformation@@YAXPEAU_NDIS_IF_BLOCK@@IKPEAX@Z
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqL
 */

__int64 __fastcall ndisNsiGetInterfaceRodInformation(
        struct _NDIS_IF_BLOCK *a1,
        struct _NDIS_IF_BLOCK *MiniportIfBlock,
        __int64 a3)
{
  unsigned int v3; // edi
  struct _NDIS_IF_BLOCK *v4; // r13
  __int64 v5; // rsi
  struct _NDIS_IF_BLOCK *v6; // r15
  struct _NDIS_IF_BLOCK *v7; // r11
  void *v8; // rax
  int v9; // ecx
  int v10; // ebx
  struct _NDIS_IF_BLOCK *v11; // rbp
  int v12; // ebx
  char v14; // al
  int v15; // r8d
  char *v16; // rsi
  unsigned int v17; // r12d
  const void *p_XmitLinkSpeed; // r9
  int v19; // r10d
  unsigned int v20; // ebp
  int v21; // r14d
  unsigned int v22; // ecx
  int v23; // eax
  void *ProviderIfContext; // rcx
  unsigned int (__fastcall *v25)(void *, _QWORD, void **, char *); // rax
  unsigned int v26; // ecx
  __int64 v27; // r8
  void *v28; // [rsp+50h] [rbp-58h] BYREF
  int v29; // [rsp+58h] [rbp-50h]
  char v31; // [rsp+B8h] [rbp+10h]
  int v33; // [rsp+C8h] [rbp+20h]

  v3 = 0;
  v4 = MiniportIfBlock;
  if ( !MiniportIfBlock )
  {
    v4 = a1;
  }
  v5 = a3;
  v6 = MiniportIfBlock;
  v7 = a1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x14u,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      a1,
      MiniportIfBlock,
      a3);
    v7 = a1;
  }
  v8 = *(void **)(v5 + 40);
  v9 = *(_DWORD *)(v5 + 48);
  v10 = *(_DWORD *)(v5 + 52);
  v29 = v9;
  v28 = v8;
  if ( !v8 )
  {
    v11 = a1;
    v12 = 0;
    goto LABEL_7;
  }
  v14 = 0;
  v33 = v9;
  v31 = 0;
  v15 = v9;
  if ( v9 <= 0 )
  {
    v11 = a1;
    goto LABEL_31;
  }
  v16 = (char *)v28;
  while ( !v14 )
  {
    v17 = 0;
    p_XmitLinkSpeed = 0LL;
    v19 = 0;
    MiniportIfBlock = 0LL;
    if ( v10 )
    {
      if ( v10 == 24 )
      {
        v20 = 8;
        if ( v6 )
        {
          MiniportIfBlock = ndisGetMiniportIfBlock(v6);
          v19 = 2;
          p_XmitLinkSpeed = &MiniportIfBlock->XmitLinkSpeed;
        }
        else
        {
          v17 = 66180;
        }
        v21 = 32;
      }
      else
      {
        if ( v10 != 12 )
        {
          switch ( v10 )
          {
            case 0:
              goto LABEL_43;
            case 4:
              v20 = 4;
              MiniportIfBlock = ndisGetMiniportIfBlock(v4);
              v21 = 8;
              v19 = 2;
              p_XmitLinkSpeed = &MiniportIfBlock->ifOperStatusFlags;
              goto LABEL_24;
            case 8:
              v20 = 4;
              if ( v6 )
              {
                MiniportIfBlock = ndisGetMiniportIfBlock(v6);
                v19 = 2;
                p_XmitLinkSpeed = &MiniportIfBlock->MediaConnectState;
              }
              else
              {
                v17 = 66186;
              }
              v21 = 12;
              goto LABEL_24;
            case 16:
              v20 = 4;
              v17 = 65798;
              v21 = 20;
              goto LABEL_24;
            case 20:
              v20 = 1;
              if ( v7->bNdisIsProvider )
              {
                MiniportIfBlock = ndisGetMiniportIfBlock(v7);
                v19 = 2;
                p_XmitLinkSpeed = &MiniportIfBlock->ifPromiscuousMode;
              }
              else
              {
                v17 = 66176;
              }
              v21 = 21;
              goto LABEL_24;
            case 21:
              v20 = 1;
              p_XmitLinkSpeed = &v7->ifDeviceWakeUpEnable;
              MiniportIfBlock = v7;
              v21 = 24;
              v19 = 2;
              goto LABEL_24;
            case 32:
              v20 = 8;
              if ( v6 )
              {
                MiniportIfBlock = ndisGetMiniportIfBlock(v6);
                v19 = 2;
                p_XmitLinkSpeed = &MiniportIfBlock->RcvLinkSpeed;
              }
              else
              {
                v17 = 66181;
              }
              v21 = 40;
              goto LABEL_24;
            case 40:
              v20 = 8;
              v17 = 66177;
              v21 = 48;
              goto LABEL_24;
            case 48:
              v20 = 8;
              v17 = 66178;
              v21 = 56;
              goto LABEL_24;
            case 56:
              v20 = 8;
              v17 = 66182;
              v21 = 64;
              goto LABEL_24;
            case 64:
              if ( (unsigned int)v15 >= 0x90 && v7->bNdisIsProvider )
              {
                v20 = 144;
                v17 = 131334;
                v21 = 208;
              }
              else
              {
                v20 = 8;
                v17 = 131611;
                v21 = 72;
              }
              goto LABEL_24;
            case 72:
              v20 = 8;
              v17 = 131332;
              v21 = 80;
              goto LABEL_24;
            case 80:
              v20 = 8;
              v17 = 131609;
              v21 = 88;
              goto LABEL_24;
            case 88:
              v20 = 8;
              v17 = 131592;
              v21 = 96;
              goto LABEL_24;
            case 96:
              v20 = 8;
              v17 = 131594;
              v21 = 104;
              goto LABEL_24;
            case 104:
              v20 = 8;
              v17 = 131596;
              v21 = 112;
              goto LABEL_24;
            case 112:
              v20 = 8;
              v17 = 131610;
              v21 = 120;
              goto LABEL_24;
            case 120:
              v20 = 8;
              v17 = 131586;
              v21 = 128;
              goto LABEL_24;
            case 128:
              v20 = 8;
              v17 = 131588;
              v21 = 136;
              goto LABEL_24;
            case 136:
              v20 = 8;
              v17 = 131590;
              v21 = 144;
              goto LABEL_24;
            case 144:
              v20 = 8;
              v17 = 131331;
              v21 = 152;
              goto LABEL_24;
            case 152:
              v20 = 8;
              v17 = 131612;
              v21 = 160;
              goto LABEL_24;
            case 160:
              v20 = 8;
              v17 = 131591;
              v21 = 168;
              goto LABEL_24;
            case 168:
              v20 = 8;
              v17 = 131593;
              v21 = 176;
              goto LABEL_24;
            case 176:
              v20 = 8;
              v17 = 131595;
              v21 = 184;
              goto LABEL_24;
            case 184:
              v20 = 8;
              v17 = 131585;
              v21 = 192;
              goto LABEL_24;
            case 192:
              v20 = 8;
              v17 = 131587;
              v21 = 200;
              goto LABEL_24;
            case 200:
              v20 = 8;
              v17 = 131589;
              v21 = 208;
              goto LABEL_24;
            case 208:
              v20 = 4;
              p_XmitLinkSpeed = &v7->_NDIS_NSI_INTERFACE_ENUM_ROD;
              v21 = 212;
              v19 = 1;
              goto LABEL_24;
            case 212:
              v20 = 4;
              v31 = 1;
              p_XmitLinkSpeed = &v4->SupportedStatistics;
              v21 = 216;
              v19 = 1;
              goto LABEL_24;
            default:
              goto LABEL_40;
          }
        }
        v20 = 4;
        if ( v6 )
        {
          MiniportIfBlock = ndisGetMiniportIfBlock(v6);
          v19 = 2;
          p_XmitLinkSpeed = &MiniportIfBlock->MediaDuplexState;
        }
        else
        {
          v17 = 66188;
        }
        v21 = 16;
      }
    }
    else if ( (unsigned int)v9 < 0xD8 || v6 )
    {
LABEL_43:
      v20 = 4;
      v17 = 66179;
      v21 = 4;
    }
    else
    {
      v20 = 216;
      v31 = 1;
      v21 = 216;
      v17 = 66183;
    }
LABEL_24:
    if ( v15 < (int)v20 )
    {
      goto LABEL_40;
    }
    if ( !v17 )
    {
      if ( p_XmitLinkSpeed )
      {
        ndisNsiCopyWithLockScope(v19, (__int64)MiniportIfBlock, v16, p_XmitLinkSpeed, v20);
        v22 = v21 - v10;
        v10 = v21;
        v16 += v22;
        v14 = v31;
        v15 = v33 - v22;
        v33 -= v22;
      }
      else
      {
LABEL_40:
        v14 = 1;
        v31 = 1;
      }
      v11 = a1;
      goto LABEL_29;
    }
    ProviderIfContext = v4->ProviderIfContext;
    v25 = (unsigned int (__fastcall *)(void *, _QWORD, void **, char *))*((_QWORD *)v4->ProviderHandle + 7);
    LODWORD(v28) = v20;
    if ( v25(ProviderIfContext, v17, &v28, v16) )
    {
      memset(v16, 0, v20);
    }
    else
    {
      if ( (unsigned int)v28 < v20 )
      {
        memset(&v16[(unsigned int)v28], 0, v20 - (unsigned int)v28);
      }
      if ( !v4->bNdisIsProvider )
      {
        v27 = v20;
        v11 = a1;
        ndisNsiPostGetInterfaceRodInformation(a1, v17, v27, v16);
        goto LABEL_39;
      }
    }
    v11 = a1;
LABEL_39:
    v26 = v21 - v10;
    v10 = v21;
    v16 += v26;
    v14 = v31;
    v15 = v33 - v26;
    v33 -= v26;
LABEL_29:
    v9 = v29;
    if ( v15 <= 0 )
    {
      goto LABEL_30;
    }
    v7 = a1;
  }
  v11 = a1;
LABEL_30:
  v5 = a3;
LABEL_31:
  v12 = v10 - *(_DWORD *)(v5 + 52);
  v23 = -1073741811;
  if ( v12 )
  {
    v23 = 0;
  }
  v3 = v23;
LABEL_7:
  *(_DWORD *)(v5 + 48) = v12;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)MiniportIfBlock,
      0x16u,
      0x15u,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      v11,
      v6,
      v5,
      v3);
  }
  return v3;
}
