/*
 * XREFs of RaidInitializePerfOpts
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     McTemplateK0qqdqqqq_EtwWriteTransfer
 *     memset_0
 *     RaidDmaGetAdapterInfo
 *     RaidInitializeDma
 *     RaidIsDmaInitialized
 *     WPP_SF_
 */

__int64 __fastcall RaidInitializePerfOpts(__int64 a1, char a2, __int64 a3)
{
  int v5; // ebp
  char v6; // r13
  char v7; // r10
  char v8; // r9
  char v9; // r11
  unsigned int v10; // edi
  _DWORD *v11; // r15
  unsigned int v12; // edx
  int v13; // r14d
  _DWORD *v14; // rcx
  _DWORD *v15; // rax
  __int64 i; // r8
  _DWORD *v17; // rcx
  _DWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r9
  char v21; // dl
  char v22; // al
  int v23; // eax
  unsigned int v24; // ecx
  _WORD *v25; // rdx
  _QWORD *v26; // r13
  unsigned int v27; // r14d
  int v28; // ecx
  unsigned int v29; // r15d
  unsigned int v30; // eax
  unsigned int v31; // r15d
  __int64 v32; // rcx
  unsigned __int16 epi16; // r11
  unsigned __int64 v34; // rdx
  __int64 v35; // r9
  unsigned int v36; // edx
  unsigned int v37; // eax
  unsigned int v38; // ecx
  unsigned int v39; // eax
  __int64 v40; // rcx
  char v42; // [rsp+50h] [rbp-A8h]
  char v43; // [rsp+51h] [rbp-A7h]
  char v44; // [rsp+52h] [rbp-A6h]
  char v45; // [rsp+53h] [rbp-A5h]
  _QWORD *v46; // [rsp+58h] [rbp-A0h]
  int v47; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v48[148]; // [rsp+64h] [rbp-94h] BYREF
  char v50; // [rsp+110h] [rbp+18h]
  char v51; // [rsp+118h] [rbp+20h]

  v44 = 0;
  v50 = 0;
  v5 = 0;
  v45 = 0;
  v6 = 0;
  v51 = 0;
  v42 = 0;
  v7 = 0;
  v43 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids);
    }
    v10 = -1056964602;
    goto LABEL_118;
  }
  if ( (*(_BYTE *)(a1 + 104) & 0x10) == 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids);
    }
    goto LABEL_12;
  }
  v11 = (_DWORD *)(a3 + 4);
  if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
  {
    McTemplateK0qqdqqqq_EtwWriteTransfer(
      a1,
      &EventAdapterInitPerfConfigData,
      a3,
      *(_DWORD *)a3,
      *v11,
      *(_DWORD *)(a3 + 8),
      *(_DWORD *)(a3 + 12),
      *(_DWORD *)(a3 + 16),
      *(_DWORD *)(a3 + 20),
      *(_DWORD *)(a3 + 24));
    v7 = 0;
    v8 = 0;
    v9 = 0;
  }
  v12 = *(_DWORD *)a3;
  v13 = 3;
  v14 = v11;
  if ( *(_DWORD *)a3 && *v11 >= 0xCu )
  {
    v6 = 1;
    v14 = (_DWORD *)(a3 + 4);
  }
  v15 = v11;
  if ( v12 >= 2 && *v11 >= 0x18u )
  {
    v7 = 1;
    v44 = 1;
    v13 = 7;
    v15 = v14;
  }
  i = (__int64)v15;
  if ( v12 >= 3 && *v15 >= 0x28u )
  {
    v8 = 1;
    v50 = 1;
    v13 |= 0x18u;
    i = a3 + 4;
  }
  v17 = v15;
  if ( v12 >= 4 && *v15 >= 0x28u )
  {
    v45 = 1;
    v13 |= 0x20u;
    v17 = (_DWORD *)i;
  }
  v18 = v17;
  if ( v12 >= 5 && *v17 >= 0x28u )
  {
    if ( !KeGetCurrentIrql() )
    {
      memset_0(v48, 0, 0x54uLL);
      v47 = 1;
      if ( *(_BYTE *)(a1 + 4370) )
      {
        if ( !RaidIsDmaInitialized((_QWORD *)(a1 + 880)) )
        {
          RaidInitializeDma(v19, *(_DEVICE_OBJECT **)(a1 + 32), a1 + 384, v20, (*(_BYTE *)(a1 + 108) & 4) != 0);
        }
        if ( (int)RaidDmaGetAdapterInfo((int *)(a1 + 880), (__int64)&v47) >= 0 && (v48[12] & 2) != 0 )
        {
          v13 |= 0x40u;
        }
      }
    }
    v7 = v44;
    v18 = (_DWORD *)(a3 + 4);
    v8 = v50;
    v9 = 1;
    v51 = 1;
  }
  if ( *(_DWORD *)a3 < 6u || *v18 < 0x28u )
  {
    v21 = 0;
  }
  else
  {
    v21 = 1;
    v13 |= 0x80u;
    v42 = 1;
  }
  if ( *(_DWORD *)a3 < 7u || *v18 < 0x28u )
  {
    v22 = 0;
  }
  else
  {
    v22 = 1;
    v13 |= 0x100u;
    v43 = 1;
  }
  if ( !v6 && !v7 && !v8 && !v45 && !v9 && !v21 && !v22 )
  {
    if ( !a2 )
    {
      v10 = -1056964602;
      goto LABEL_118;
    }
    *(_DWORD *)a3 = 1;
    *(_DWORD *)(a3 + 4) = 12;
    goto LABEL_56;
  }
  if ( a2 )
  {
LABEL_56:
    *(_DWORD *)(a3 + 8) = v13;
    v5 = v13;
    goto LABEL_118;
  }
  v23 = *(_DWORD *)(a3 + 8);
  if ( (~v13 & v23) != 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x18u, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids);
    }
    v10 = -1056964607;
    goto LABEL_118;
  }
  if ( (v23 & 2) != 0 )
  {
    v5 = 2;
    *(_DWORD *)(a1 + 4664) = -*(_DWORD *)(a3 + 12);
  }
  v24 = *(_DWORD *)(a3 + 8);
  if ( (v24 & 1) == 0 )
  {
    if ( v7 && (v24 & 4) != 0 || (v24 & 0x20) != 0 )
    {
      goto LABEL_12;
    }
    goto LABEL_97;
  }
  v25 = (_WORD *)(a1 + 4660);
  v5 |= 1u;
  *(_WORD *)(a1 + 4660) |= 1u;
  if ( *(_BYTE *)(a1 + 4369) != 1
    || (v46 = (_QWORD *)(a1 + 4680), !*(_QWORD *)(a1 + 4680))
    || (v26 = (_QWORD *)(a1 + 4360), !*(_QWORD *)(a1 + 4360)) )
  {
LABEL_88:
    v24 = *(_DWORD *)(a3 + 8);
LABEL_97:
    if ( v50 && (v24 & 8) != 0 )
    {
      v5 |= 8u;
      *(_DWORD *)(a3 + 24) = *(_DWORD *)(a1 + 4656);
    }
    else
    {
      v36 = v24;
      if ( !v50 )
      {
        goto LABEL_104;
      }
    }
    v36 = v24;
    if ( (v24 & 0x10) == 0 )
    {
LABEL_104:
      v37 = v36;
      if ( v45 && (v36 & 0x20) != 0 )
      {
        v5 |= 0x20u;
        *(_BYTE *)(a1 + 4371) |= 2u;
        v37 = *(_DWORD *)(a3 + 8);
      }
      v38 = v37;
      if ( v9 && (v37 & 0x40) != 0 )
      {
        v5 |= 0x40u;
        *(_BYTE *)(a1 + 4371) |= 4u;
        v38 = *(_DWORD *)(a3 + 8);
      }
      v39 = v38;
      if ( v42 && (v38 & 0x80u) != 0 )
      {
        v5 |= 0x80u;
        *(_BYTE *)(a1 + 4371) |= 8u;
        v39 = *(_DWORD *)(a3 + 8);
      }
      v40 = v39;
      if ( v43 && (v39 & 0x100) != 0 )
      {
        *(_BYTE *)(a1 + 4371) |= 0x10u;
        v40 = *(unsigned int *)(a3 + 8);
        v5 |= 0x100u;
      }
      if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
      {
        McTemplateK0qqdqqqq_EtwWriteTransfer(
          v40,
          &EventAdapterFinalPerfConfigData,
          i,
          *(_DWORD *)a3,
          *(_DWORD *)(a3 + 4),
          v40,
          *(_DWORD *)(a3 + 12),
          *(_DWORD *)(a3 + 16),
          *(_DWORD *)(a3 + 20),
          *(_DWORD *)(a3 + 24));
      }
      goto LABEL_118;
    }
    if ( (v5 & 1) != 0 )
    {
      v5 |= 0x10u;
      *(_BYTE *)(a1 + 4371) |= 1u;
      v36 = *(_DWORD *)(a3 + 8);
      goto LABEL_104;
    }
LABEL_12:
    v10 = -1056964607;
    goto LABEL_118;
  }
  v27 = 0;
  v28 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 4352) + 4LL);
  v29 = v28 - 1;
  if ( !v7 || (v46 = (_QWORD *)(a1 + 4680), (*(_DWORD *)(a3 + 8) & 4) == 0) )
  {
LABEL_74:
    *v25 = (4 * v28) | 3;
    v31 = v29 + 1;
    *(_WORD *)(a1 + 4662) = KeQueryActiveGroupCount();
    if ( v27 < v31 )
    {
      v32 = 16LL * v27;
      do
      {
        epi16 = _mm_extract_epi16(*(__m128i *)(v32 + *v26), 4);
        v34 = *(_QWORD *)(v32 + *v26);
        if ( epi16 != 0xFFFF )
        {
          if ( v50 && (*(_BYTE *)(a3 + 8) & 0xC) == 0xC )
          {
            v5 |= 8u;
            *(_WORD *)(*(_QWORD *)(a3 + 32) + v32 + 8) = epi16;
            *(_QWORD *)(v32 + *(_QWORD *)(a3 + 32)) = v34;
          }
          if ( v27 < 0xFF )
          {
            for ( i = 0LL; v34; v34 >>= 1 )
            {
              if ( (v34 & 1) != 0 )
              {
                v35 = (unsigned int)i + (epi16 << 6);
                if ( *(_BYTE *)(v35 + *v46) == 0xFF )
                {
                  *(_BYTE *)(v35 + *v46) = v27;
                }
              }
              i = (unsigned int)(i + 1);
            }
          }
        }
        ++v27;
        v32 += 16LL;
      }
      while ( v27 < v31 );
    }
    v9 = v51;
    goto LABEL_88;
  }
  v27 = *(_DWORD *)(a3 + 16);
  v30 = *(_DWORD *)(a3 + 20);
  if ( v27 <= v30 && v30 <= v29 )
  {
    v25 = (_WORD *)(a1 + 4660);
    v26 = (_QWORD *)(a1 + 4360);
    v29 = *(_DWORD *)(a3 + 20);
    LOWORD(v28) = v30 - v27 + 1;
    v5 |= 4u;
    v46 = (_QWORD *)(a1 + 4680);
    goto LABEL_74;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids);
  }
  v10 = -1056964607;
LABEL_118:
  if ( v5 != *(_DWORD *)(a3 + 8) )
  {
    if ( (v5 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 4664) = 0;
    }
    if ( (v5 & 1) != 0 )
    {
      *(_BYTE *)(a1 + 4371) &= ~1u;
      *(_WORD *)(a1 + 4660) = 0;
    }
    if ( (v5 & 0x20) != 0 )
    {
      *(_BYTE *)(a1 + 4371) &= ~2u;
    }
  }
  return v10;
}
