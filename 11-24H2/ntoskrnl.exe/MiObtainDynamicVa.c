/*
 * XREFs of MiObtainDynamicVa
 * Callers:
 *     MiObtainSystemVa
 *     MiReservePoolMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KeSetEvent
 *     MiExtendDynamicBitMap
 *     MiFindNextAlignedForwardRunClearEx
 *     MiReduceSystemRegionType
 *     MiReleaseSpinLockExclusive
 *     RtlSetBitsEx
 */

unsigned __int64 __fastcall MiObtainDynamicVa(__int64 *a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r13
  unsigned __int64 NextAlignedForwardRunClear; // rdi
  unsigned int v5; // eax
  unsigned int v6; // r12d
  __int64 *v7; // r14
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v9; // rcx
  _RTL_BITMAP_EX *v10; // r15
  __int64 *v11; // rsi
  LONG *v12; // rcx
  int v13; // ebx
  __int64 v15; // rdx
  unsigned __int64 v16; // rsi
  unsigned __int64 SizeOfBitMap; // r13
  unsigned __int64 *Buffer; // r15
  unsigned __int64 v19; // r9
  char v20; // r10
  unsigned __int64 j; // r12
  unsigned __int64 v22; // r14
  unsigned __int64 v23; // rbx
  unsigned __int64 *v24; // rdx
  __int64 v25; // r8
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // r13
  unsigned __int64 *v30; // r12
  unsigned __int64 v31; // r14
  unsigned __int64 v32; // rdx
  int v33; // r13d
  unsigned __int64 v34; // r15
  unsigned __int64 v35; // rsi
  unsigned __int64 *v36; // r8
  __int64 v37; // r9
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // rax
  __int64 v41; // rcx
  unsigned int v42; // r10d
  unsigned __int64 *v43; // r11
  bool v44; // zf
  __int64 v45; // rax
  unsigned int v46; // r10d
  unsigned __int64 v47; // r9
  unsigned __int64 v48; // rax
  __int64 v49; // rdi
  unsigned int v50; // r10d
  unsigned __int64 *v51; // r11
  __int64 v52; // rax
  unsigned int v53; // r10d
  unsigned __int64 v54; // rdx
  unsigned __int64 v55; // rax
  __int64 v56; // rdx
  unsigned __int64 v57; // r9
  __int64 v58; // rax
  unsigned int v59; // ecx
  unsigned __int64 *v60; // r8
  unsigned __int64 *v61; // rax
  __int64 v62; // r8
  unsigned __int64 v63; // r10
  __int64 v64; // rax
  unsigned int v65; // ecx
  unsigned __int64 *v66; // r9
  unsigned __int64 *v67; // rax
  __int64 v68; // rdx
  unsigned int v69; // r8d
  __int64 v70; // rcx
  unsigned int v71; // r9d
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rax
  unsigned __int64 v75; // rcx
  unsigned __int64 v76; // rax
  unsigned __int64 v77; // rcx
  unsigned __int64 v78; // rax
  __int64 v79; // rcx
  unsigned int v80; // eax
  __int64 v81; // rcx
  unsigned int v82; // eax
  _RTL_BITMAP_EX *v83; // [rsp+68h] [rbp-19h]
  __int64 v84; // [rsp+70h] [rbp-11h]
  unsigned __int8 i; // [rsp+78h] [rbp-9h]
  __int64 *v86; // [rsp+80h] [rbp-1h]
  _OWORD v87[5]; // [rsp+88h] [rbp+7h] BYREF
  unsigned __int64 v91; // [rsp+100h] [rbp+7Fh]
  KIRQL v92; // [rsp+100h] [rbp+7Fh]

  v3 = 1LL;
  v84 = 1LL;
  v87[0] = 0LL;
  NextAlignedForwardRunClear = -1LL;
  v5 = a3;
  v6 = a2;
  v7 = a1;
  CurrentIrql = KeGetCurrentIrql();
  for ( i = CurrentIrql; ; CurrentIrql = i )
  {
    v9 = v7[3];
    v83 = (_RTL_BITMAP_EX *)v7;
    v91 = v9;
    v10 = (_RTL_BITMAP_EX *)v7;
    if ( ((v5 - 10) & 0xFFFFFFFD) == 0 )
    {
      v10 = (_RTL_BITMAP_EX *)v87;
      v83 = (_RTL_BITMAP_EX *)v87;
      v15 = v7[1] + 8 * ((unsigned __int64)v7[2] >> 6);
      v9 = v7[6];
      *(_QWORD *)&v87[0] = v7[5];
      v91 = v9;
      *((_QWORD *)&v87[0] + 1) = v15 - 8LL * (*(_QWORD *)&v87[0] >> 6);
      if ( v6 >= 0x200 )
      {
        if ( (MiFlags & 0x40000000) != 0 )
        {
          v3 = 512LL;
        }
        v84 = v3;
      }
    }
    if ( v10->SizeOfBitMap )
    {
      v16 = v6;
      if ( v3 != 1 )
      {
        NextAlignedForwardRunClear = MiFindNextAlignedForwardRunClearEx(v10, v6, v3);
        goto LABEL_4;
      }
      SizeOfBitMap = v10->SizeOfBitMap;
      Buffer = v10->Buffer;
      v19 = SizeOfBitMap - 1;
      if ( !v6 )
      {
        NextAlignedForwardRunClear = v9 & -(__int64)(v9 < SizeOfBitMap) & 0xFFFFFFFFFFFFFFF8uLL;
LABEL_16:
        v10 = v83;
        v3 = v84;
        goto LABEL_4;
      }
      v20 = a2;
      for ( j = v9 & -(__int64)(v9 < SizeOfBitMap); v19 - j + 1 < v16; j = 0LL )
      {
        NextAlignedForwardRunClear = -1LL;
LABEL_26:
        if ( !j )
        {
LABEL_33:
          v7 = a1;
          v6 = a2;
          CurrentIrql = i;
          goto LABEL_16;
        }
        v26 = v16 + v9;
        if ( v16 + v9 > SizeOfBitMap )
        {
          v26 = SizeOfBitMap;
        }
        v19 = v26 - 1;
      }
      v22 = v19 - v16 + 1;
      v23 = (unsigned __int64)&Buffer[v22 >> 6];
      v24 = &Buffer[j >> 6];
      v25 = *v24 | ((1LL << (j & 0x3F)) - 1);
      if ( v16 > 0x7F )
      {
        v57 = v23 + 8;
        if ( (v22 & 0x3F) == 0 )
        {
          v57 = (unsigned __int64)&Buffer[v22 >> 6];
        }
        if ( v25 )
        {
          if ( *++v24 )
          {
            goto LABEL_110;
          }
          v44 = !_BitScanReverse64((unsigned __int64 *)&v58, v25);
          if ( v44 )
          {
            v59 = 64;
          }
          else
          {
            v59 = 63 - v58;
          }
        }
        else
        {
          v59 = 0;
        }
        while ( 1 )
        {
          NextAlignedForwardRunClear = ((v24 - Buffer) << 6) - v59;
          if ( NextAlignedForwardRunClear > v22 )
          {
            goto LABEL_24;
          }
          v60 = &v24[(v16 - v59) >> 6];
          while ( ++v24 != v60 )
          {
            if ( *v24 )
            {
              goto LABEL_110;
            }
          }
          v69 = (v20 - (_BYTE)v59) & 0x3F;
          if ( ((v20 - (_BYTE)v59) & 0x3F) == 0 )
          {
            goto LABEL_32;
          }
          v44 = !_BitScanForward64((unsigned __int64 *)&v70, *v24);
          if ( v44 )
          {
            LODWORD(v70) = 64;
          }
          if ( (unsigned int)v70 >= v69 )
          {
            goto LABEL_32;
          }
          do
          {
LABEL_110:
            v61 = v24;
            if ( (unsigned __int64)v24 > v57 )
            {
              goto LABEL_24;
            }
            ++v24;
          }
          while ( *v24 );
          v44 = !_BitScanReverse64((unsigned __int64 *)&v62, *v61);
          if ( v44 )
          {
            v59 = 64;
          }
          else
          {
            v59 = 63 - v62;
          }
        }
      }
      if ( v16 < 0x40 )
      {
        if ( v16 > 1 )
        {
          v42 = 0;
          v43 = &Buffer[v19 >> 6];
          while ( 1 )
          {
            if ( v25 == -1 )
            {
              while ( (unsigned __int64)++v24 <= v23 )
              {
                v25 = *v24;
                if ( *v24 != -1LL )
                {
                  v42 = 0;
                  goto LABEL_70;
                }
              }
LABEL_146:
              v20 = a2;
              NextAlignedForwardRunClear = -1LL;
              goto LABEL_25;
            }
LABEL_70:
            v44 = !_BitScanForward64((unsigned __int64 *)&v45, v25);
            if ( v44 )
            {
              LODWORD(v45) = 64;
            }
            if ( v42 + (unsigned int)v45 >= v16 )
            {
              break;
            }
            v46 = a2;
            v47 = ~v25;
            while ( 1 )
            {
              v47 &= v47 >> (v46 >> 1);
              if ( !v47 )
              {
                break;
              }
              v46 -= v46 >> 1;
              if ( v46 <= 1 )
              {
                _BitScanForward64(&v48, v47);
                v49 = (unsigned int)v48;
                goto LABEL_77;
              }
            }
            if ( v24 == v43 )
            {
              goto LABEL_146;
            }
            v44 = !_BitScanReverse64((unsigned __int64 *)&v73, v25);
            if ( v44 )
            {
              v42 = 64;
            }
            else
            {
              v42 = 63 - v73;
            }
            v25 = *++v24;
          }
          v49 = -(__int64)v42;
LABEL_77:
          v20 = a2;
          NextAlignedForwardRunClear = ((v24 - Buffer) << 6) + v49;
        }
        else
        {
          while ( v25 == -1 )
          {
            if ( (unsigned __int64)++v24 > v23 )
            {
              goto LABEL_24;
            }
            v25 = *v24;
          }
          _BitScanForward64(&v27, ~v25);
          NextAlignedForwardRunClear = v27 + ((v24 - Buffer) << 6);
        }
        if ( NextAlignedForwardRunClear <= v22 )
        {
LABEL_32:
          if ( NextAlignedForwardRunClear != -1LL )
          {
            goto LABEL_33;
          }
          goto LABEL_25;
        }
LABEL_24:
        NextAlignedForwardRunClear = -1LL;
LABEL_25:
        v9 = v91;
        goto LABEL_26;
      }
      while ( 1 )
      {
        while ( 1 )
        {
          while ( v25 < 0 )
          {
            if ( (unsigned __int64)++v24 > v23 )
            {
              goto LABEL_24;
            }
            v25 = *v24;
          }
          v44 = !_BitScanReverse64((unsigned __int64 *)&v79, v25);
          if ( v44 )
          {
            v80 = 64;
          }
          else
          {
            v80 = 63 - v79;
          }
          NextAlignedForwardRunClear = ((v24 - Buffer + 1) << 6) - v80;
          if ( NextAlignedForwardRunClear > v22 )
          {
            goto LABEL_24;
          }
          v75 = v16 - v80;
          if ( v16 == v80 )
          {
            goto LABEL_32;
          }
          v25 = *++v24;
          if ( v75 >= 0x40 )
          {
            break;
          }
LABEL_165:
          v44 = !_BitScanForward64(&v76, v25);
          if ( v44 )
          {
            v76 = 64LL;
          }
          if ( v76 >= v75 )
          {
            goto LABEL_32;
          }
        }
        if ( !*v24 )
        {
          v75 -= 64LL;
          if ( !v75 )
          {
            goto LABEL_32;
          }
          v25 = *++v24;
          goto LABEL_165;
        }
      }
    }
LABEL_4:
    v11 = v7 + 8;
    v86 = v7 + 8;
    v12 = (LONG *)(v7 + 8);
    if ( CurrentIrql == 2 )
    {
      v92 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v12);
    }
    else
    {
      v92 = ExAcquireSpinLockExclusive(v12);
    }
    if ( NextAlignedForwardRunClear != -1LL )
    {
      break;
    }
LABEL_7:
    v13 = MiExtendDynamicBitMap((__int64)v7, (__int64)v10, 0LL, a3);
    MiReleaseSpinLockExclusive(v11, v92);
    if ( !v13 )
    {
      return 0LL;
    }
    v5 = a3;
  }
  v28 = v6;
  if ( v3 == 1 )
  {
    v29 = v10->SizeOfBitMap;
    v30 = v10->Buffer;
    v31 = NextAlignedForwardRunClear & -(__int64)(NextAlignedForwardRunClear < v10->SizeOfBitMap);
    v32 = v10->SizeOfBitMap - 1;
    if ( !v28 )
    {
      NextAlignedForwardRunClear = v31 & 0xFFFFFFFFFFFFFFF8uLL;
LABEL_38:
      v6 = a2;
      v7 = a1;
      v28 = a2;
      v3 = v84;
      goto LABEL_39;
    }
    while ( 1 )
    {
      if ( v32 - v31 + 1 < v28 )
      {
LABEL_53:
        v38 = -1LL;
        goto LABEL_54;
      }
      v34 = v32 - v28 + 1;
      v35 = (unsigned __int64)&v30[v34 >> 6];
      v36 = &v30[v31 >> 6];
      v37 = *v36 | ((1LL << (v31 & 0x3F)) - 1);
      if ( v28 > 0x7F )
      {
        v63 = v35 + 8;
        if ( (v34 & 0x3F) == 0 )
        {
          v63 = (unsigned __int64)&v30[(v32 - v28 + 1) >> 6];
        }
        if ( v37 )
        {
          if ( *++v36 )
          {
            goto LABEL_127;
          }
          v44 = !_BitScanReverse64((unsigned __int64 *)&v64, v37);
          if ( v44 )
          {
            v65 = 64;
          }
          else
          {
            v65 = 63 - v64;
          }
        }
        else
        {
          v65 = 0;
        }
        while ( 1 )
        {
          v38 = ((v36 - v30) << 6) - v65;
          if ( v38 > v34 )
          {
            goto LABEL_53;
          }
          v66 = &v36[(v28 - v65) >> 6];
          while ( ++v36 != v66 )
          {
            if ( *v36 )
            {
              goto LABEL_127;
            }
          }
          v71 = ((_BYTE)a2 - (_BYTE)v65) & 0x3F;
          if ( (((_BYTE)a2 - (_BYTE)v65) & 0x3F) == 0 )
          {
            goto LABEL_61;
          }
          v44 = !_BitScanForward64((unsigned __int64 *)&v72, *v36);
          if ( v44 )
          {
            LODWORD(v72) = 64;
          }
          if ( (unsigned int)v72 >= v71 )
          {
            goto LABEL_61;
          }
          do
          {
LABEL_127:
            v67 = v36;
            if ( (unsigned __int64)v36 > v63 )
            {
              goto LABEL_53;
            }
            ++v36;
          }
          while ( *v36 );
          v44 = !_BitScanReverse64((unsigned __int64 *)&v68, *v67);
          if ( v44 )
          {
            v65 = 64;
          }
          else
          {
            v65 = 63 - v68;
          }
        }
      }
      if ( v28 >= 0x40 )
      {
        break;
      }
      if ( v28 > 1 )
      {
        v50 = 0;
        v51 = &v30[v32 >> 6];
        while ( v37 != -1 )
        {
LABEL_81:
          v44 = !_BitScanForward64((unsigned __int64 *)&v52, v37);
          if ( v44 )
          {
            LODWORD(v52) = 64;
          }
          if ( v50 + (unsigned int)v52 >= v28 )
          {
            v56 = -(__int64)v50;
LABEL_88:
            v38 = ((v36 - v30) << 6) + v56;
            goto LABEL_60;
          }
          v53 = a2;
          v54 = ~v37;
          while ( 1 )
          {
            v54 &= v54 >> (v53 >> 1);
            if ( !v54 )
            {
              break;
            }
            v53 -= v53 >> 1;
            if ( v53 <= 1 )
            {
              _BitScanForward64(&v55, v54);
              v56 = (unsigned int)v55;
              goto LABEL_88;
            }
          }
          if ( v36 == v51 )
          {
            goto LABEL_53;
          }
          v44 = !_BitScanReverse64((unsigned __int64 *)&v74, v37);
          if ( v44 )
          {
            v50 = 64;
          }
          else
          {
            v50 = 63 - v74;
          }
          v37 = *++v36;
        }
        while ( 1 )
        {
          if ( (unsigned __int64)++v36 > v35 )
          {
            goto LABEL_53;
          }
          v37 = *v36;
          if ( *v36 != -1LL )
          {
            v50 = 0;
            goto LABEL_81;
          }
        }
      }
      while ( v37 == -1 )
      {
        if ( (unsigned __int64)++v36 > v35 )
        {
          goto LABEL_53;
        }
        v37 = *v36;
      }
      _BitScanForward64(&v40, ~v37);
      v38 = v40 + ((v36 - v30) << 6);
LABEL_60:
      if ( v38 > v34 )
      {
        goto LABEL_53;
      }
LABEL_61:
      if ( v38 != -1LL )
      {
        goto LABEL_62;
      }
LABEL_54:
      if ( !v31 )
      {
LABEL_62:
        v11 = v86;
        NextAlignedForwardRunClear = v38;
        v10 = v83;
        goto LABEL_38;
      }
      v39 = v28 + NextAlignedForwardRunClear;
      if ( v28 + NextAlignedForwardRunClear > v29 )
      {
        v39 = v29;
      }
      v32 = v39 - 1;
      v31 = 0LL;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        while ( v37 < 0 )
        {
          if ( (unsigned __int64)++v36 > v35 )
          {
            goto LABEL_53;
          }
          v37 = *v36;
        }
        v44 = !_BitScanReverse64((unsigned __int64 *)&v81, v37);
        if ( v44 )
        {
          v82 = 64;
        }
        else
        {
          v82 = 63 - v81;
        }
        v38 = ((v36 - v30 + 1) << 6) - v82;
        if ( v38 > v34 )
        {
          goto LABEL_53;
        }
        v77 = v28 - v82;
        if ( v28 == v82 )
        {
          goto LABEL_61;
        }
        v37 = *++v36;
        if ( v77 >= 0x40 )
        {
          break;
        }
LABEL_175:
        v44 = !_BitScanForward64(&v78, v37);
        if ( v44 )
        {
          v78 = 64LL;
        }
        if ( v78 >= v77 )
        {
          goto LABEL_61;
        }
      }
      if ( !*v36 )
      {
        v77 -= 64LL;
        if ( !v77 )
        {
          goto LABEL_61;
        }
        v37 = *++v36;
        goto LABEL_175;
      }
    }
  }
  NextAlignedForwardRunClear = MiFindNextAlignedForwardRunClearEx(v10, v6, v3);
LABEL_39:
  if ( NextAlignedForwardRunClear == -1LL )
  {
    goto LABEL_7;
  }
  RtlSetBitsEx(v10, NextAlignedForwardRunClear, v28);
  v33 = a3;
  if ( ((a3 - 10) & 0xFFFFFFFD) != 0 )
  {
    if ( v6 == 1 )
    {
      v7[3] = NextAlignedForwardRunClear + 1;
    }
  }
  else
  {
    v41 = 8 * ((__int64)v10->Buffer - v7[1]);
    if ( v6 == 1 )
    {
      v7[6] = NextAlignedForwardRunClear + 1;
    }
    NextAlignedForwardRunClear += v41;
    v33 = MiReduceSystemRegionType(a3);
  }
  if ( v7 == &qword_140E2F100 )
  {
    qword_140E2EF48 -= v28 << 21;
    if ( (unsigned __int64)qword_140E2EF48 <= 0x8000000 )
    {
      KeSetEvent(&stru_140E39700, 0, 0);
    }
  }
  _InterlockedAdd64(&qword_140E38A88[v33], v28);
  MiReleaseSpinLockExclusive(v11, v92);
  return v7[4] + (NextAlignedForwardRunClear << 21);
}
