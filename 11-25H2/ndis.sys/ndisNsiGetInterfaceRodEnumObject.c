/*
 * XREFs of ndisNsiGetInterfaceRodEnumObject
 * Callers:
 *     ?ndisNsiEnumerateAllInterfaceInformation@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetAllInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 * Callees:
 *     ?ndisGetMiniportIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU1@@Z
 *     ?ndisNsiCopyMemoryWithIfBlockLock@@YAXPEAU_NDIS_IF_BLOCK@@PEAE1K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memmove
 *     memset
 *     ndisNsiCopyMemoryWithGlobalIfLock
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 */

__int64 __fastcall ndisNsiGetInterfaceRodEnumObject(
        struct _NDIS_IF_BLOCK *a1,
        struct _NDIS_IF_BLOCK *a2,
        __int64 a3,
        char a4)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  struct _NDIS_IF_BLOCK *v7; // r10
  struct _NDIS_IF_BLOCK *v8; // r9
  unsigned __int8 *v9; // r12
  unsigned int v10; // r13d
  int v11; // esi
  char v12; // r8
  unsigned int v13; // ebp
  unsigned __int8 *p_ifOperStatusFlags; // rdx
  int v15; // r15d
  unsigned int v16; // r14d
  struct _NDIS_IF_BLOCK *MiniportIfBlock; // rcx
  int v18; // edi
  int v19; // r15d
  unsigned int v20; // ecx
  unsigned int v21; // r13d
  int v22; // eax
  void *ProviderIfContext; // rcx
  unsigned int (__fastcall *v25)(void *, _QWORD, unsigned int *, unsigned __int8 *); // rax
  unsigned __int8 *v26; // rcx
  unsigned int v27; // ecx
  _NDIS_MINIPORT_BLOCK *Miniport; // rdi
  __int64 v29; // r12
  unsigned __int16 v30; // cx
  char *v31; // r9
  _NDIS_MINIPORT_BLOCK *BaseMiniport; // rdx
  unsigned int Interrupt_low; // eax
  const void *v34; // rdx
  __int64 v35; // rdi
  char v36; // [rsp+40h] [rbp-2D8h]
  unsigned int v38; // [rsp+50h] [rbp-2C8h] BYREF
  struct _NDIS_IF_BLOCK *v39; // [rsp+58h] [rbp-2C0h]
  struct _NDIS_IF_BLOCK *v40; // [rsp+60h] [rbp-2B8h]
  unsigned __int8 *v41; // [rsp+68h] [rbp-2B0h]
  struct _NDIS_IF_BLOCK *v42; // [rsp+70h] [rbp-2A8h]
  char *v43; // [rsp+78h] [rbp-2A0h]
  _NDIS_MINIPORT_BLOCK *v44; // [rsp+80h] [rbp-298h]
  __int64 v45; // [rsp+88h] [rbp-290h]
  _OWORD v46[2]; // [rsp+90h] [rbp-288h] BYREF
  __int16 v47; // [rsp+B0h] [rbp-268h]
  char v48[528]; // [rsp+C0h] [rbp-258h] BYREF

  v4 = a3;
  v5 = 0;
  v45 = a3;
  v39 = a2;
  v40 = a1;
  memset(v48, 0, 0x204uLL);
  v7 = v40;
  v8 = a2;
  if ( !a2 )
  {
    v8 = v40;
  }
  v42 = v8;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xAu,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      v40,
      v4);
    v7 = v40;
    v8 = v42;
  }
  v9 = *(unsigned __int8 **)(v4 + 40);
  v10 = *(_DWORD *)(v4 + 52);
  v11 = *(_DWORD *)(v4 + 48);
  v47 = 0;
  v41 = v9;
  memset(v46, 0, sizeof(v46));
  if ( !v9 )
  {
    v21 = 0;
    goto LABEL_25;
  }
  v12 = 0;
  v36 = 0;
  if ( v11 <= 0 )
  {
    goto LABEL_22;
  }
  while ( !v12 )
  {
    v13 = 0;
    p_ifOperStatusFlags = 0LL;
    v15 = 0;
    if ( v10 > 0x218 )
    {
      switch ( v10 )
      {
        case 0x21Cu:
          v16 = 4;
          MiniportIfBlock = ndisGetMiniportIfBlock(v8);
          v15 = 2;
          v18 = 544;
          p_ifOperStatusFlags = (unsigned __int8 *)&MiniportIfBlock->ifOperStatusFlags;
          goto LABEL_13;
        case 0x220u:
          v13 = 65798;
          v18 = 548;
          v16 = 4;
          MiniportIfBlock = 0LL;
          goto LABEL_13;
        case 0x224u:
          v16 = 34;
          if ( v7->ifType == 71 && a4 )
          {
            p_ifOperStatusFlags = (unsigned __int8 *)v46;
          }
          else if ( v7->bNdisIsProvider )
          {
            p_ifOperStatusFlags = (unsigned __int8 *)&v8->ifPhysAddress;
            v15 = 1;
          }
          else
          {
            v13 = 16843010;
          }
          v18 = 582;
          MiniportIfBlock = 0LL;
          goto LABEL_13;
        case 0x246u:
          v16 = 34;
          if ( v7->ifType == 71 && a4 )
          {
            p_ifOperStatusFlags = (unsigned __int8 *)v46;
          }
          else if ( v7->bNdisIsProvider )
          {
            p_ifOperStatusFlags = (unsigned __int8 *)&v8->PermanentPhysAddress;
            v15 = 1;
          }
          else
          {
            v13 = 16843009;
          }
          v18 = 616;
          MiniportIfBlock = 0LL;
          goto LABEL_13;
        case 0x268u:
          v13 = 66184;
          v18 = 624;
          v16 = 4;
          MiniportIfBlock = 0LL;
          goto LABEL_13;
        case 0x270u:
          v16 = 8;
          if ( v39 )
          {
            MiniportIfBlock = ndisGetMiniportIfBlock(v39);
            v15 = 2;
            p_ifOperStatusFlags = (unsigned __int8 *)&MiniportIfBlock->XmitLinkSpeed;
          }
          else
          {
            v13 = 66180;
            MiniportIfBlock = 0LL;
          }
          v18 = 632;
          goto LABEL_13;
        case 0x278u:
          v16 = 8;
          if ( v39 )
          {
            MiniportIfBlock = ndisGetMiniportIfBlock(v39);
            v15 = 2;
            p_ifOperStatusFlags = (unsigned __int8 *)&MiniportIfBlock->RcvLinkSpeed;
          }
          else
          {
            v13 = 66181;
            MiniportIfBlock = 0LL;
          }
          v18 = 640;
          goto LABEL_13;
        case 0x280u:
          v16 = 1;
          if ( v7->bNdisIsProvider )
          {
            MiniportIfBlock = ndisGetMiniportIfBlock(v7);
            v15 = 2;
            p_ifOperStatusFlags = &MiniportIfBlock->ifPromiscuousMode;
          }
          else
          {
            v13 = 66176;
            MiniportIfBlock = 0LL;
          }
          v18 = 641;
          goto LABEL_13;
        case 0x281u:
          v16 = 1;
          p_ifOperStatusFlags = &v7->ifDeviceWakeUpEnable;
          v18 = 642;
          MiniportIfBlock = v7;
          v15 = 2;
          goto LABEL_13;
        case 0x282u:
          v16 = 1;
          p_ifOperStatusFlags = &v7->ifHideInterfaceInUi;
          v18 = 644;
          MiniportIfBlock = v7;
          v15 = 2;
          goto LABEL_13;
        case 0x284u:
          v16 = 4;
          if ( v39 )
          {
            MiniportIfBlock = ndisGetMiniportIfBlock(v39);
            v15 = 2;
            p_ifOperStatusFlags = (unsigned __int8 *)&MiniportIfBlock->MediaConnectState;
          }
          else
          {
            v13 = 66186;
            MiniportIfBlock = 0LL;
          }
          v18 = 648;
          goto LABEL_13;
        case 0x288u:
          v16 = 4;
          if ( v39 )
          {
            MiniportIfBlock = ndisGetMiniportIfBlock(v39);
            v15 = 2;
            p_ifOperStatusFlags = (unsigned __int8 *)&MiniportIfBlock->MediaDuplexState;
          }
          else
          {
            v13 = 66188;
            MiniportIfBlock = 0LL;
          }
          v18 = v10 + 4;
          v36 = 1;
          goto LABEL_13;
        default:
          goto LABEL_28;
      }
    }
    switch ( v10 )
    {
      case 0x218u:
        v13 = 66179;
        v18 = 540;
        v16 = 4;
        MiniportIfBlock = 0LL;
        break;
      case 0u:
        v16 = 4;
        p_ifOperStatusFlags = (unsigned __int8 *)&v7->_NDIS_NSI_INTERFACE_ENUM_ROD;
        v18 = 4;
        MiniportIfBlock = 0LL;
        v15 = 1;
        break;
      case 4u:
        v16 = 16;
        MiniportIfBlock = 0LL;
        p_ifOperStatusFlags = (unsigned __int8 *)&v7->NetworkGuid;
        v18 = 20;
        v15 = 1;
        break;
      case 0x14u:
        v16 = 516;
        if ( !v7->bNdisIsProvider )
        {
          v13 = 66185;
          goto LABEL_62;
        }
        if ( !v7->IsNdisFilter )
        {
          p_ifOperStatusFlags = (unsigned __int8 *)&v7->ifAlias;
          v15 = 1;
LABEL_62:
          v18 = 536;
          MiniportIfBlock = 0LL;
          break;
        }
        Miniport = v7->Miniport;
        v44 = Miniport;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qq(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x16u,
            0xEu,
            (LPGUID)&WPP_0533647bba4931a92b3f74f2e1f8f42b_Traceguids,
            Miniport,
            v48);
        }
        memset(v48, 0, 0x204uLL);
        *(_WORD *)v48 = LOWORD(Miniport->BaseMiniport->Interrupt)
                      + 12
                      + *(_WORD *)(*(_QWORD *)(*(_QWORD *)&Miniport->Reserved4.Length + 4040LL) + 596LL);
        if ( *(_WORD *)v48 > 0x200u )
        {
          *(_WORD *)v48 = 512;
        }
        memmove(
          &v48[2],
          (const void *)(*(_QWORD *)(*(_QWORD *)&Miniport->Reserved4.Length + 4040LL) + 598LL),
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&Miniport->Reserved4.Length + 4040LL) + 596LL));
        v29 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&Miniport->Reserved4.Length + 4040LL) + 596LL);
        v30 = *(_WORD *)v48;
        v31 = &v48[v29 + 2];
        v43 = &v48[v29 + 2];
        if ( *(unsigned __int16 *)v48 - (unsigned int)v29 >= 2 )
        {
          *(_WORD *)v31 = 45;
          LODWORD(v29) = v29 + 2;
          v30 = *(_WORD *)v48;
          v31 += 2;
          v43 = v31;
        }
        if ( v30 > (unsigned int)v29 )
        {
          BaseMiniport = Miniport->BaseMiniport;
          Interrupt_low = LOWORD(BaseMiniport->Interrupt);
          v34 = *(const void **)&BaseMiniport->Flags;
          if ( v30 - (unsigned int)v29 <= Interrupt_low )
          {
            Interrupt_low = v30 - (_DWORD)v29;
          }
          v35 = Interrupt_low;
          memmove(v31, v34, Interrupt_low);
          LODWORD(v29) = v35 + v29;
          v30 = *(_WORD *)v48;
          v31 = &v43[v35];
          Miniport = v44;
        }
        if ( v30 - (unsigned int)v29 >= 2 )
        {
          *(_WORD *)v31 = 45;
          LODWORD(v29) = v29 + 2;
          v30 = *(_WORD *)v48;
          v31 += 2;
        }
        if ( v30 - (unsigned int)v29 >= 8 )
        {
          *(_QWORD *)v31 = *(_QWORD *)(*((_QWORD *)Miniport->Reserved4.Buffer + 1)
                                     + 2 * (((unsigned __int64)*Miniport->Reserved4.Buffer - 8) >> 1));
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qq(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x16u,
            0xFu,
            (LPGUID)&WPP_0533647bba4931a92b3f74f2e1f8f42b_Traceguids,
            Miniport,
            v48);
        }
        v9 = v41;
        p_ifOperStatusFlags = (unsigned __int8 *)v48;
        v18 = 536;
        MiniportIfBlock = 0LL;
        break;
      default:
LABEL_28:
        v12 = 1;
        v36 = 1;
        goto LABEL_20;
    }
LABEL_13:
    if ( v11 < v16 )
    {
      goto LABEL_28;
    }
    if ( v13 )
    {
      ProviderIfContext = v42->ProviderIfContext;
      v25 = (unsigned int (__fastcall *)(void *, _QWORD, unsigned int *, unsigned __int8 *))*((_QWORD *)v42->ProviderHandle
                                                                                            + 7);
      v38 = v16;
      if ( v25(ProviderIfContext, v13, &v38, v9) )
      {
        v26 = v9;
        goto LABEL_32;
      }
      if ( v38 < v16 )
      {
        v16 -= v38;
        v26 = &v9[v38];
LABEL_32:
        memset(v26, 0, v16);
        v12 = v36;
        v27 = v18 - v10;
        v10 = v18;
        v9 += v27;
        v41 = v9;
        v11 -= v27;
        goto LABEL_20;
      }
    }
    else
    {
      if ( !p_ifOperStatusFlags )
      {
        goto LABEL_28;
      }
      v19 = v15 - 1;
      if ( v19 )
      {
        if ( v19 == 1 )
        {
          ndisNsiCopyMemoryWithIfBlockLock(MiniportIfBlock, v9, p_ifOperStatusFlags, v16);
        }
        else
        {
          memmove(v9, p_ifOperStatusFlags, v16);
        }
      }
      else
      {
        ndisNsiCopyMemoryWithGlobalIfLock(v9, p_ifOperStatusFlags, v16);
      }
    }
    v12 = v36;
    v20 = v18 - v10;
    v10 = v18;
    v9 += v20;
    v41 = v9;
    v11 -= v20;
LABEL_20:
    v7 = v40;
    v8 = v42;
    if ( v11 <= 0 )
    {
      break;
    }
  }
  v4 = v45;
LABEL_22:
  v21 = v10 - *(_DWORD *)(v4 + 52);
  v22 = -1073741811;
  if ( v21 )
  {
    v22 = 0;
  }
  v5 = v22;
LABEL_25:
  *(_DWORD *)(v4 + 48) = v21;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xBu,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      v40,
      v4,
      v5);
  }
  return v5;
}
