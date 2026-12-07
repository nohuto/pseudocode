/*
 * XREFs of PciProcessNewBridgedBus
 * Callers:
 *     PciAddDevice
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExpressProcessNewVirtualBridge
 *     memset
 *     PciBridgeGetDefaultRequirements
 *     PciFpbFdoInitializeNode
 *     PciReadSlotConfig
 *     PciSendPnpIrp
 */

__int64 __fastcall PciProcessNewBridgedBus(__int64 a1, unsigned int a2)
{
  _DWORD *Pool2; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdi
  int v9; // ebx
  __int64 *v10; // rbx
  __int64 v11; // rcx
  _DEVICE_OBJECT *v12; // rcx
  unsigned int v13; // edx
  int v14; // eax
  int v15; // ecx
  bool v16; // zf
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  __int64 v40; // rcx
  BOOLEAN UnicodeString; // al
  int v42; // ecx
  __int64 v43; // rcx
  unsigned __int8 v45; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int8 v46; // [rsp+31h] [rbp-CFh] BYREF
  unsigned __int8 v47[6]; // [rsp+32h] [rbp-CEh] BYREF
  _QWORD v48[9]; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v49[98]; // [rsp+80h] [rbp-80h] BYREF

  v46 = 0;
  v47[0] = 0;
  v45 = 0;
  memset(v49, 0, 0x618uLL);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x458uLL, 'BicP');
  *(_QWORD *)(a1 + 144) = Pool2;
  v8 = (__int64)Pool2;
  if ( !Pool2 )
  {
    v9 = -1073741670;
    goto LABEL_62;
  }
  *(_QWORD *)Pool2 = a1;
  Pool2[2] = a2;
  PciReadSlotConfig(*(_QWORD *)(a1 + 104), a2, &v46, 0xBu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v8 + 104LL), *(_DWORD *)(v8 + 8), v47, 0xAu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v8 + 104LL), *(_DWORD *)(v8 + 8), &v45, 0xEu, 1u);
  v45 &= ~0x80u;
  if ( (unsigned __int8)(v45 - 1) > 1u )
  {
LABEL_60:
    v9 = -1073741808;
    goto LABEL_61;
  }
  *(_BYTE *)(v8 + 12) = v45;
  v10 = *(__int64 **)(a1 + 144);
  memset(v48, 0, sizeof(v48));
  v11 = *v10;
  v48[1] = &GUID_PCI_BRIDGE_INTERFACE;
  LOWORD(v48[0]) = 2075;
  LODWORD(v48[2]) = 132632;
  v12 = *(_DEVICE_OBJECT **)(v11 + 280);
  v48[3] = v49;
  v48[4] = 0LL;
  v9 = PciSendPnpIrp(v12, (__int64)v48);
  if ( v9 >= 0 )
  {
    v7 = 0x400000LL;
    *(_QWORD *)(v8 + 1040) = *((_QWORD *)&v49[0] + 1);
    v13 = *(_DWORD *)(v8 + 916) & 0xFFFFFFFB | (4 * (BYTE8(v49[27]) & 1));
    *(_DWORD *)(v8 + 916) = v13;
    v14 = v13 ^ (v13 ^ (2 * (*((_QWORD *)&v49[27] + 1) >> 1))) & 2;
    *(_DWORD *)(v8 + 916) = v14;
    v15 = v14 ^ (v14 ^ (*((_QWORD *)&v49[27] + 1) >> 2)) & 1;
    *(_DWORD *)(v8 + 916) = v15;
    *(_DWORD *)(v8 + 916) = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(8 * BYTE11(v49[27]))) & 8;
    v16 = (*((_QWORD *)&v49[27] + 1) & 0x10000LL) == 0;
    *(_DWORD *)(a1 + 1376) = DWORD2(v49[89]);
    if ( v16 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFFFBFFFFFuLL);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x400000uLL);
    }
    if ( (*((_QWORD *)&v49[27] + 1) & 0x100000000LL) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x200000000000uLL);
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFDFFFFFFFFFFFuLL);
    }
    *(_OWORD *)(v8 + 16) = *(_OWORD *)((char *)&v49[9] + 8);
    *(_OWORD *)(v8 + 32) = *(_OWORD *)((char *)&v49[10] + 8);
    *(_OWORD *)(v8 + 48) = *(_OWORD *)((char *)&v49[11] + 8);
    *(_OWORD *)(v8 + 64) = *(_OWORD *)((char *)&v49[12] + 8);
    *(_OWORD *)(v8 + 80) = *(_OWORD *)((char *)&v49[13] + 8);
    *(_OWORD *)(v8 + 96) = *(_OWORD *)((char *)&v49[14] + 8);
    *(_OWORD *)(v8 + 112) = *(_OWORD *)((char *)&v49[15] + 8);
    *(_OWORD *)(v8 + 128) = *(_OWORD *)((char *)&v49[16] + 8);
    *(_OWORD *)(v8 + 144) = *(_OWORD *)((char *)&v49[17] + 8);
    *(_OWORD *)(v8 + 160) = *(_OWORD *)((char *)&v49[18] + 8);
    *(_OWORD *)(v8 + 656) = v49[2];
    *(_OWORD *)(v8 + 672) = v49[3];
    *(_OWORD *)(v8 + 688) = v49[4];
    *(_OWORD *)(v8 + 704) = v49[5];
    *(_OWORD *)(v8 + 720) = v49[6];
    *(_OWORD *)(v8 + 736) = v49[7];
    *(_OWORD *)(v8 + 752) = v49[8];
    *(_QWORD *)(v8 + 768) = *(_QWORD *)&v49[9];
    *(_WORD *)(v8 + 928) = WORD4(v49[19]);
    *(_DWORD *)(v8 + 932) = HIDWORD(v49[25]);
    v17 = (*((_QWORD *)&v49[27] + 1) >> 1) ^ (*(_QWORD *)(v8 + 920) ^ (*((_QWORD *)&v49[27] + 1) >> 1)) & 0xFFFFFFFFFFFFDFFFuLL;
    *(_QWORD *)(v8 + 920) = v17;
    *(_QWORD *)(v8 + 920) = DWORD2(v49[27]) & 0x800000 | v17 & 0xFFFFFFFFFF7FFFFFuLL;
    *(_DWORD *)(a1 + 760) = HIDWORD(v49[89]);
    if ( (DWORD2(v49[27]) & 0x2000000) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x2000000000uLL);
    }
    *(_WORD *)(v8 + 936) = WORD6(v49[20]);
    *(_WORD *)(v8 + 992) = WORD4(v49[24]);
    *(_QWORD *)(v8 + 940) = *(_QWORD *)&v49[21];
    *(_DWORD *)(v8 + 948) = DWORD2(v49[21]);
    *(_DWORD *)(v8 + 956) = v49[22];
    *(_QWORD *)(v8 + 960) = *((_QWORD *)&v49[22] + 1);
    *(_DWORD *)(v8 + 968) = v49[23];
    *(_DWORD *)(v8 + 952) = HIDWORD(v49[21]);
    *(_QWORD *)(v8 + 1000) = *(_QWORD *)&v49[25];
    *(_WORD *)(v8 + 976) = WORD4(v49[23]);
    *(_QWORD *)(v8 + 980) = *(_QWORD *)((char *)&v49[23] + 12);
    *(_DWORD *)(v8 + 988) = DWORD1(v49[24]);
    v18 = *((_QWORD *)&v49[27] + 1);
    if ( (BYTE8(v49[27]) & 8) != 0 )
    {
      v19 = *(_QWORD *)(a1 + 104);
      v20 = (unsigned __int16)(*(_DWORD *)(v19 + 292) >> 8) << 8;
      *(_DWORD *)(a1 + 292) = v20 | BYTE8(v49[25]);
      *(_DWORD *)(a1 + 296) = v20 | BYTE9(v49[25]);
      if ( (v18 & 0x10) != 0 || (v21 = *(_QWORD *)(v19 + 144)) != 0 && (*(_BYTE *)(v21 + 920) & 0x10) != 0 )
      {
        *(_QWORD *)(v8 + 920) |= 0x10uLL;
        v18 = *((_QWORD *)&v49[27] + 1);
      }
      if ( (v18 & 0x20) != 0
        || (v22 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 144LL)) != 0 && (*(_BYTE *)(v22 + 920) & 0x20) != 0 )
      {
        *(_QWORD *)(v8 + 920) |= 0x20uLL;
        v18 = *((_QWORD *)&v49[27] + 1);
      }
      v23 = (v18 >> 1) ^ (*(_QWORD *)(v8 + 920) ^ (v18 >> 1)) & 0xFFFFFFFFFFFFFFBFuLL;
      *(_QWORD *)(v8 + 920) = v23;
      v24 = (*((_QWORD *)&v49[27] + 1) >> 1) ^ (v23 ^ (*((_QWORD *)&v49[27] + 1) >> 1)) & 0xFFFFFFFFFFFFFF7FuLL;
      *(_QWORD *)(v8 + 920) = v24;
      v6 = (*((_QWORD *)&v49[27] + 1) >> 1) ^ (v24 ^ (*((_QWORD *)&v49[27] + 1) >> 1)) & 0xFFFFFFFFFFFFEFFFuLL;
      *(_QWORD *)(v8 + 920) = v6;
      *(_QWORD *)(v8 + 920) = (*((_QWORD *)&v49[27] + 1) >> 2) ^ (v6 ^ (*((_QWORD *)&v49[27] + 1) >> 2)) & 0xFFFFFFFFFEFFFFFFuLL;
      if ( (BYTE8(v49[27]) & 0x40) != 0 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x10uLL);
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFFFFFFFEFuLL);
      }
      v25 = (*((_QWORD *)&v49[27] + 1) >> 1) ^ (*(_QWORD *)(v8 + 920) ^ (*((_QWORD *)&v49[27] + 1) >> 1)) & 0xFFFFFFFFFFFFBFFFuLL;
      *(_QWORD *)(v8 + 920) = v25;
      v26 = (*((_QWORD *)&v49[27] + 1) >> 8) ^ (v25 ^ (*((_QWORD *)&v49[27] + 1) >> 8)) & 0xFFFFFFFFFBFFFFFFuLL;
      *(_QWORD *)(v8 + 920) = v26;
      if ( BYTE2(v49[20]) )
      {
        *(_QWORD *)(v8 + 920) = v26 | 0x400000;
        _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x20000000uLL);
      }
      else
      {
        v27 = *(_QWORD *)(a1 + 104);
        if ( v27 )
        {
          v28 = *(_QWORD *)(v27 + 144);
          if ( v28 )
          {
            *(_QWORD *)(v8 + 920) = *(_QWORD *)(v28 + 920) ^ (v26 ^ *(_QWORD *)(v28 + 920)) & 0xFFFFFFFFFFBFFFFFuLL;
          }
        }
      }
      *(_DWORD *)(a1 + 756) = v49[26];
      *(_QWORD *)(v8 + 1048) = *((_QWORD *)&v49[93] + 1);
      *(_QWORD *)(v8 + 1072) = *(_QWORD *)&v49[95];
      *(_QWORD *)(a1 + 968) = *((_QWORD *)&v49[26] + 1);
      v29 = *(_QWORD *)(a1 + 144) + 496LL;
      *(_BYTE *)(v29 + 64) = 0;
      *(_BYTE *)v29 = 0;
      *(_BYTE *)(v29 + 32) = 0;
      *(_QWORD *)(v29 + 72) = 0LL;
      *(_QWORD *)(v29 + 8) = 0LL;
      *(_QWORD *)(v29 + 40) = 0LL;
      *(_QWORD *)(v29 + 80) = 1LL;
      *(_QWORD *)(v29 + 16) = 1LL;
      *(_QWORD *)(v29 + 48) = 1LL;
      *(_QWORD *)(v29 + 88) = 0LL;
      *(_QWORD *)(v29 + 24) = 0LL;
      *(_QWORD *)(v29 + 56) = 0LL;
      v30 = *(_QWORD *)(a1 + 104);
      v31 = *(_QWORD *)(v30 + 144);
      if ( !v31 || (*(_DWORD *)(v31 + 920) & 0x8000LL) != 0 && *(_DWORD *)(v30 + 288) == 3 )
      {
        *(_QWORD *)(v8 + 920) |= 0x8000uLL;
      }
      if ( !*(_BYTE *)(v8 + 929)
        || (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 0x10) == 0
        && (PciSystemWideHackFlags & 0x80u) == 0
        && (TestOscOverride & 0x10) == 0 )
      {
        goto LABEL_38;
      }
      v32 = (*((_QWORD *)&v49[27] + 1) >> 1) ^ (*(_QWORD *)(v8 + 920) ^ (*((_QWORD *)&v49[27] + 1) >> 1)) & 0xFFFFFFFFFFFFFEFFuLL;
      *(_QWORD *)(v8 + 920) = v32;
      v33 = (*((_QWORD *)&v49[27] + 1) >> 1) ^ (v32 ^ (*((_QWORD *)&v49[27] + 1) >> 1)) & 0xFFFFFFFFFFFFFDFFuLL;
      *(_QWORD *)(v8 + 920) = v33;
      v34 = (*((_QWORD *)&v49[27] + 1) >> 1) ^ (v33 ^ (*((_QWORD *)&v49[27] + 1) >> 1)) & 0xFFFFFFFFFFFFFBFFuLL;
      *(_QWORD *)(v8 + 920) = v34;
      v35 = (*((_QWORD *)&v49[27] + 1) >> 1) ^ (v34 ^ (*((_QWORD *)&v49[27] + 1) >> 1)) & 0xFFFFFFFFFFFFF7FFuLL;
      *(_QWORD *)(v8 + 920) = v35;
      v36 = (*((_QWORD *)&v49[27] + 1) >> 1) ^ (v35 ^ (*((_QWORD *)&v49[27] + 1) >> 1)) & 0xFFFFFFFFFFFEFFFFuLL;
      *(_QWORD *)(v8 + 920) = v36;
      v37 = (*((_QWORD *)&v49[27] + 1) >> 1) ^ (v36 ^ (*((_QWORD *)&v49[27] + 1) >> 1)) & 0xFFFFFFFFFFFDFFFFuLL;
      *(_QWORD *)(v8 + 920) = v37;
      v38 = (*((_QWORD *)&v49[27] + 1) >> 1) ^ (v37 ^ (*((_QWORD *)&v49[27] + 1) >> 1)) & 0xFFFFFFFFFFFBFFFFuLL;
      *(_QWORD *)(v8 + 920) = v38;
      v39 = (*((_QWORD *)&v49[27] + 1) >> 1) ^ (v38 ^ (*((_QWORD *)&v49[27] + 1) >> 1)) & 0xFFFFFFFFFFF7FFFFuLL;
      *(_QWORD *)(v8 + 920) = v39;
      *(_QWORD *)(v8 + 920) = (*((_QWORD *)&v49[27] + 1) >> 1) ^ (v39 ^ (*((_QWORD *)&v49[27] + 1) >> 1)) & 0xFFFFFFFFFFEFFFFFuLL;
      *(_OWORD *)(v8 + 1056) = v49[94];
      v9 = ExpressProcessNewVirtualBridge((PVOID *)v8, (__int64)v49, (_QWORD *)(v8 + 1008));
      if ( v9 >= 0 )
      {
LABEL_38:
        *(_QWORD *)(v8 + 920) = (*((_QWORD *)&v49[27] + 1) >> 1) ^ (*(_QWORD *)(v8 + 920) ^ (*((_QWORD *)&v49[27] + 1) >> 1)) & 0xFFFFFFFFFFDFFFFFuLL;
        *(_QWORD *)(v8 + 1024) = *(_QWORD *)&v49[92];
        *(_QWORD *)(v8 + 1016) = *((_QWORD *)&v49[91] + 1);
        *(_QWORD *)(v8 + 1032) = *((_QWORD *)&v49[92] + 1);
        *(_QWORD *)(v8 + 1080) = *((_QWORD *)&v49[95] + 1);
        *(_OWORD *)(v8 + 1088) = v49[96];
        *(_QWORD *)(v8 + 1104) = *(_QWORD *)&v49[97];
        v40 = *((_QWORD *)&v49[27] + 1);
        if ( (DWORD2(v49[27]) & 0x2000000) == 0 && *(_QWORD *)&v49[27] )
        {
          PciFpbFdoInitializeNode(a1, *(_DWORD **)&v49[27]);
          v40 = *((_QWORD *)&v49[27] + 1);
        }
        if ( (*(_DWORD *)(a1 + 1216) & 1) == 0 )
        {
          PciBridgeGetDefaultRequirements(v8, v8 + 176, v8 + 336);
          v40 = *((_QWORD *)&v49[27] + 1);
        }
        v5 = *(_QWORD *)&v49[89];
        if ( **(_WORD **)&v49[89] )
        {
          UnicodeString = RtlCreateUnicodeString((PUNICODE_STRING)(a1 + 1280), *(PCWSTR *)(*(_QWORD *)&v49[89] + 8LL));
          v42 = v9;
          if ( !UnicodeString )
          {
            v42 = -1073741670;
          }
          v9 = v42;
          v40 = *((_QWORD *)&v49[27] + 1);
        }
        *(_DWORD *)(a1 + 1296) = DWORD1(v49[23]);
        if ( (v40 & 0x8000000) != 0 )
        {
          v5 = 0x10000000000LL;
          *(_QWORD *)(a1 + 736) |= 0x10000000000uLL;
        }
        if ( (v40 & 0x10000000) != 0 )
        {
          v5 = 0x20000000000LL;
          *(_QWORD *)(a1 + 736) |= 0x20000000000uLL;
        }
        if ( (v40 & 0x20000000) != 0 )
        {
          v5 = 0x40000000000LL;
          *(_QWORD *)(a1 + 736) |= 0x40000000000uLL;
        }
        if ( (v40 & 0x40000000) != 0 )
        {
          v5 = 0x80000000000LL;
          *(_QWORD *)(a1 + 736) |= 0x80000000000uLL;
        }
        if ( (v40 & 0x80000000) != 0 )
        {
          v5 = 0x100000000000LL;
          *(_QWORD *)(a1 + 736) |= 0x100000000000uLL;
        }
        if ( (v40 & 0x200000000LL) != 0 )
        {
          *(_QWORD *)(a1 + 736) |= 0x400000000000uLL;
        }
        v43 = *((_QWORD *)&v49[0] + 1);
        goto LABEL_63;
      }
      goto LABEL_61;
    }
    goto LABEL_60;
  }
LABEL_61:
  ExFreePoolWithTag((PVOID)v8, 'BicP');
  *(_QWORD *)(a1 + 144) = 0LL;
LABEL_62:
  v43 = *((_QWORD *)&v49[0] + 1);
  if ( *((_QWORD *)&v49[0] + 1) )
  {
LABEL_63:
    (*((void (__fastcall **)(__int64, __int64, unsigned __int64, __int64))&v49[1] + 1))(v43, v5, v6, v7);
  }
  return (unsigned int)v9;
}
