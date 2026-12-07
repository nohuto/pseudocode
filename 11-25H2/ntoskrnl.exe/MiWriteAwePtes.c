/*
 * XREFs of MiWriteAwePtes
 * Callers:
 *     MiDeleteVadAwePtes
 *     NtMapUserPhysicalPages
 *     NtMapUserPhysicalPagesScatter
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_Mm_AweLazyFlushOptIn__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     MI_GET_GRAPHICS_PROTECTION_FROM_VAD
 *     MiCompareTbFlushTimeStamp
 *     MiDecrementAweMapCount
 *     MiFastLockLeafPageTable
 *     MiFinishPteChangesInPageTable
 *     MiGetAweFlushList
 *     MiGetAweNode
 *     MiGetAweViewPageSize
 *     MiGetLeafVa
 *     MiInsertAweFlushList
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiMakeValidPte
 *     MiPageSizeToPteLevel
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiWriteAweClusterPte
 *     MiZeroAndFlushAweLazyPtes
 */

void *__fastcall MiWriteAwePtes(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 v7; // rsi
  __int64 v9; // r14
  _KPROCESS *Process; // rbx
  int v11; // r12d
  __int64 AweViewPageSize; // rax
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  __int64 v18; // r9
  unsigned __int64 v19; // r10
  __int64 v20; // rbx
  int v21; // r11d
  __int64 v22; // rax
  unsigned __int64 v23; // r9
  unsigned int v24; // r13d
  int v25; // r13d
  unsigned __int64 ValidPte; // r15
  unsigned int v27; // r14d
  int v28; // eax
  int v29; // r14d
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v31; // rdx
  __int64 v32; // rbx
  int v33; // ecx
  int v34; // eax
  unsigned __int64 v35; // r9
  unsigned __int64 v36; // rdi
  int v37; // ecx
  _QWORD *AweNode; // rax
  unsigned int v39; // r11d
  bool v40; // zf
  ULONG_PTR v41; // rsi
  __int64 v42; // rdx
  __int64 v43; // rdx
  unsigned __int64 LeafVa; // rax
  __int64 v45; // r11
  unsigned __int64 v46; // rax
  int v47; // r9d
  __int64 v48; // r10
  ULONG_PTR v49; // rax
  int v50; // eax
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rax
  int v53; // r13d
  int v54; // r8d
  volatile signed __int64 v55; // rbx
  unsigned __int64 v56; // rdi
  unsigned __int64 v57; // rdi
  char *v58; // rcx
  int v59; // eax
  int v60; // eax
  unsigned __int64 v61; // rdi
  unsigned __int64 v62; // rdi
  __int64 AweFlushList; // rax
  int v64; // esi
  __int64 v65; // rcx
  unsigned __int64 v66; // rsi
  unsigned __int64 v67; // rbx
  __int64 v68; // r12
  __int64 v69; // r15
  __int64 v70; // r14
  signed __int32 v72[8]; // [rsp+0h] [rbp-100h] BYREF
  unsigned int v73; // [rsp+30h] [rbp-D0h]
  int v74; // [rsp+34h] [rbp-CCh]
  int v75; // [rsp+38h] [rbp-C8h]
  int v76; // [rsp+3Ch] [rbp-C4h]
  __int64 v77; // [rsp+40h] [rbp-C0h]
  int v78; // [rsp+48h] [rbp-B8h]
  int v79; // [rsp+4Ch] [rbp-B4h]
  int v80; // [rsp+50h] [rbp-B0h]
  __int64 v81; // [rsp+58h] [rbp-A8h]
  __int64 v82; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v83; // [rsp+68h] [rbp-98h]
  unsigned __int64 v84; // [rsp+70h] [rbp-90h]
  __int64 v85; // [rsp+78h] [rbp-88h]
  unsigned __int64 v86; // [rsp+80h] [rbp-80h]
  __int64 v87; // [rsp+88h] [rbp-78h]
  unsigned __int64 v88; // [rsp+90h] [rbp-70h]
  __int64 v89; // [rsp+98h] [rbp-68h]
  unsigned __int64 v90; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v91; // [rsp+A8h] [rbp-58h]
  int v92; // [rsp+B0h] [rbp-50h]
  unsigned int v93; // [rsp+B4h] [rbp-4Ch]
  unsigned __int64 v94; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v95; // [rsp+C0h] [rbp-40h]
  struct _LIST_ENTRY **p_Blink; // [rsp+C8h] [rbp-38h]
  __int64 v97; // [rsp+D0h] [rbp-30h]
  _QWORD *v98; // [rsp+D8h] [rbp-28h]
  __int64 v99; // [rsp+E0h] [rbp-20h]
  int v100; // [rsp+E8h] [rbp-18h]
  char *v101; // [rsp+F0h] [rbp-10h]
  char v102; // [rsp+F8h] [rbp-8h] BYREF
  int v103; // [rsp+138h] [rbp+38h]
  int v104; // [rsp+13Ch] [rbp+3Ch]
  __int64 v105; // [rsp+140h] [rbp+40h]
  __int64 v106; // [rsp+148h] [rbp+48h]
  unsigned __int8 v107; // [rsp+150h] [rbp+50h]
  int v108; // [rsp+154h] [rbp+54h]

  v7 = a2;
  v86 = a3;
  v82 = a7;
  v9 = *(_QWORD *)(a1 + 32);
  v81 = a2;
  v77 = a5;
  Process = KeGetCurrentThread()->ApcState.Process;
  v87 = a4;
  v85 = v9;
  memset_0(&v90, 0, 0xB8uLL);
  v98 = (_QWORD *)a1;
  p_Blink = &Process[2].ReadyListHead.Blink;
  v106 = v9;
  v11 = *(_DWORD *)(v9 + 8);
  v89 = *(_QWORD *)(v9 + 16);
  v80 = v11;
  AweViewPageSize = MiGetAweViewPageSize(a1);
  v14 = v13;
  if ( AweViewPageSize )
  {
    v14 = AweViewPageSize;
  }
  v88 = v14;
  v15 = MiPageSizeToPteLevel(v14);
  v20 = *(_QWORD *)(a1 + 24);
  v104 = v15;
  v21 = 0x4000000;
  if ( v15 < 1 )
  {
    v21 = v19;
  }
  *(_BYTE *)(a1 + 64) = v19;
  v73 = v21;
  v22 = (unsigned int)(v19 + 1);
  v100 = 512;
  if ( v16 == 16 )
  {
    v22 = v18;
  }
  v107 = 17;
  v105 = v22;
  v23 = 0xFFFFF68000000000uLL;
  v101 = &v102;
  v103 = a6;
  if ( (a6 & 1) != 0 )
  {
    v97 = v20;
    v24 = *(_DWORD *)(v20 + 48);
    if ( (v24 & 0x600000) != 0x600000 )
    {
      v21 |= 0x80000000;
      v73 = v21;
    }
    if ( (v11 & 1) != 0 )
    {
      v25 = 4;
      v74 = 4;
    }
    else
    {
      v25 = (v24 >> 7) & 0x1F;
      v74 = v25;
      v108 = MI_GET_GRAPHICS_PROTECTION_FROM_VAD(v20);
    }
    ValidPte = MiMakeValidPte(v23 + 0x3FFFFFFF78LL, 0LL, v25 | (unsigned int)v21);
    v83 = ValidPte;
    v27 = *(_DWORD *)(v20 + 48);
    v28 = v27 & 0x4200000;
    v29 = (v27 >> 12) & 0x7F;
    v79 = v29;
    if ( v28 == 69206016 )
    {
      v93 |= 8u;
    }
    IsEnabledDeviceUsageNoInline = Feature_Servicing_Mm_AweLazyFlushOptIn__private_IsEnabledDeviceUsageNoInline();
    v19 = 0LL;
    if ( IsEnabledDeviceUsageNoInline && v7 == 1 )
    {
      v93 |= 1u;
      v7 = 0LL;
      v81 = 0LL;
    }
    v32 = v97;
  }
  else
  {
    v31 = 69206016LL;
    v33 = v93 | 4;
    v108 = v19;
    v93 |= 4u;
    v25 = 24;
    v34 = *(_DWORD *)(v20 + 48) & 0x4200000;
    v83 = v19;
    v74 = 24;
    ValidPte = v19;
    v79 = v19;
    v29 = v19;
    v73 = v21 | 0x80000000;
    if ( v34 == 69206016 )
    {
      v93 = v33 | 8;
    }
    v32 = v19;
    v97 = v19;
  }
  v35 = v19;
  v78 = v19;
  v84 = v19;
  if ( v86 > v19 )
  {
    v36 = v77;
    while ( 1 )
    {
      if ( v87 )
      {
        v17 = *(_QWORD *)(v87 + 8 * v35);
        v37 = v104;
        v36 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v77 = v36;
        if ( v104 )
        {
          do
          {
            v36 = ((v36 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            --v37;
          }
          while ( v37 );
          LOBYTE(v11) = v80;
          v77 = v36;
        }
        if ( v17 < (*(unsigned int *)(v32 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v32 + 32) << 32)) << 12
          || v17 > (((*(unsigned int *)(v32 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v32 + 33) << 32)) << 12) | 0xFFF) )
        {
          AweNode = MiGetAweNode(v17);
          *((_BYTE *)AweNode + 64) = 0;
          v98 = AweNode;
          v32 = AweNode[3];
          v97 = v32;
          if ( (v11 & 1) != 0 )
          {
            v25 = 4;
          }
          else
          {
            v25 = (*(_DWORD *)(v32 + 48) >> 7) & 0x1F;
          }
          v74 = v25;
          ValidPte = MiMakeValidPte(0xFFFFF6BFFFFFFF78uLL, 0LL, v25 | v39);
          v35 = v84;
          v29 = (*(_DWORD *)(v32 + 48) >> 12) & 0x7F;
          v83 = ValidPte;
          v79 = v29;
          v19 = 0LL;
        }
        if ( !v7 || (v40 = *(_QWORD *)(v7 + 8 * v35) == v19, v41 = ValidPte, v40) )
        {
          v41 = CLFS_LSN_NULL_EXT;
        }
        v42 = v81;
      }
      else
      {
        v42 = v81;
        v41 = CLFS_LSN_NULL_EXT;
        if ( v81 )
        {
          v41 = ValidPte;
        }
      }
      if ( (v41 & 1) != 0 )
      {
        v43 = *(_QWORD *)(v42 + 8 * v35);
        if ( v43 >= 0 )
        {
          v42 = v43 << 12;
          v41 = v42 ^ (v42 ^ v41) & 0xFFF0000000000FFFuLL;
        }
        else
        {
          v41 = MiMakeValidPte(0xFFFFF6BFFFFFFF78uLL, v43 & 0x7FFFFFFFFFFFFFFFLL, v73 | v25 & 0xFFFFFFF9 | 1);
          v19 = 0LL;
        }
      }
      if ( !v32 )
      {
        v90 = ((v36 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        goto LABEL_64;
      }
      if ( v90 == ((v36 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
      {
        goto LABEL_64;
      }
      if ( v90 )
      {
        break;
      }
      if ( (v93 & 4) != 0 )
      {
        LOBYTE(v42) = v107;
        MiUnlockWorkingSetShared(p_Blink, v42);
        goto LABEL_51;
      }
LABEL_52:
      v93 |= 6u;
      v78 = v19;
      v90 = ((v36 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      if ( (!(unsigned int)Feature_Servicing_Mm_AweLazyFlushOptIn__private_IsEnabledDeviceUsageNoInline()
         || (v93 & 1) != 0)
        && (v11 & 0x10) != 0 )
      {
        LeafVa = MiGetLeafVa(v90);
        if ( LeafVa >= (*(unsigned int *)(v97 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v97 + 32) << 32)) << 12 )
        {
          v46 = MiGetLeafVa(v45 + 8);
          if ( v46 - 1 <= (((*(unsigned int *)(v48 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v48 + 33) << 32)) << 12) | 0xFFF) )
          {
            v93 = v47 & 0xFFFFFFFD;
          }
        }
      }
      v107 = MiLockWorkingSetShared((__int64)p_Blink);
      if ( v104 >= 1 )
      {
        v49 = MiGetLeafVa(v36);
        v50 = MiFastLockLeafPageTable((__int64)p_Blink, v49, 8u);
        v19 = 0LL;
        if ( v50 )
        {
          if ( v50 - 1 == v104 )
          {
            goto LABEL_64;
          }
          v51 = ((v36 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          if ( v50 != 1 )
          {
            while ( 1 )
            {
              v51 = ((v51 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            }
          }
          MiUnlockPageTable((__int64)p_Blink, v51);
        }
      }
      MiMakeSystemAddressValid(v36, v29, v107, 0);
      v19 = 0LL;
LABEL_64:
      v52 = v94;
      v53 = v19;
      v54 = v19;
      v76 = v19;
      if ( !v94 )
      {
        v52 = v36;
      }
      v75 = v19;
      v94 = v52;
      v95 = v36 + 8 * (v105 - 1);
      v55 = *(_QWORD *)v36;
      if ( (v41 & 1) != 0 )
      {
        if ( (v55 & 1) != 0 )
        {
          if ( v41 != v55 )
          {
            v76 = 1;
            v75 = 64;
            v53 = (v104 != 0) + 1;
          }
        }
        else
        {
          v53 = 5;
          if ( (v55 & 0x800) == 0 )
          {
            v91 += v105;
            if ( v55 )
            {
              v56 = v55;
              if ( qword_140E2DE00 )
              {
                if ( (v55 & 0x10) != 0 )
                {
                  v56 = v55 & 0xFFFFFFFFFFFFFFEFuLL;
                }
                else
                {
                  v56 = v55 & ~qword_140E2DE00;
                }
              }
              v57 = HIDWORD(v56);
              if ( (_DWORD)v57 )
              {
                if ( (_DWORD)v57 == v78 )
                {
                  v76 = v19;
                }
                else if ( MiCompareTbFlushTimeStamp(v57) )
                {
                  MiZeroAndFlushAweLazyPtes((__int64)&v90, v77);
                  LODWORD(v57) = 0;
                }
              }
              v78 = v57;
              v36 = v77;
            }
            else
            {
              v92 += v105;
            }
          }
        }
      }
      else
      {
        if ( !v55 )
        {
          goto LABEL_95;
        }
        if ( (v55 & 1) != 0 )
        {
          v91 -= v105;
          v92 -= v105;
          v53 = (v104 != 0) + 3;
          if ( v97 != v19 )
          {
            if ( (v93 & 2) != 0 )
            {
              v54 = 1;
              v76 = 1;
            }
            else
            {
              v58 = &v101[(unsigned __int64)(((unsigned int)v36 >> 3) & 0x1FF) >> 3];
              v59 = *v58;
              _bittestandset(&v59, ((unsigned int)v36 >> 3) & 7);
              *v58 = v59;
            }
          }
          v75 = v54;
        }
        else
        {
          if ( (v55 & 0x800) != 0 )
          {
            v60 = v105;
            v91 -= v105;
          }
          else
          {
            if ( v97 != v19 )
            {
              goto LABEL_95;
            }
            v60 = v105;
          }
          v92 -= v60;
          v53 = 6;
        }
      }
LABEL_95:
      MiWriteAweClusterPte((__int64)p_Blink, (volatile signed __int64 *)v36, v41, v53, v105);
      v19 = 0LL;
      v61 = -1LL;
      if ( !v55 )
      {
        goto LABEL_105;
      }
      if ( (v55 & 1) != 0 )
      {
        v62 = v55;
LABEL_103:
        v61 = (v62 >> 12) & 0xFFFFFFFFFFLL;
        goto LABEL_105;
      }
      if ( (v55 & 0x800) != 0 )
      {
        v62 = v55;
        if ( qword_140E2DE00 )
        {
          if ( (v55 & 0x10) != 0 )
          {
            v62 = v55 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v62 = v55 & ~qword_140E2DE00;
          }
        }
        goto LABEL_103;
      }
      v55 = 0LL;
LABEL_105:
      if ( v76 )
      {
        AweFlushList = v99;
        v64 = v75;
        if ( !v99 )
        {
          AweFlushList = MiGetAweFlushList((__int64)&v90, v75);
          v99 = AweFlushList;
        }
        MiInsertAweFlushList((__int64)&v90, AweFlushList, v77, v64);
        v19 = 0LL;
      }
      if ( v55 )
      {
        v65 = v82;
        if ( (v11 & 0x10) != 0 )
        {
          _InterlockedOr(v72, 0);
          *(_DWORD *)(v65 + 16) = KiTbFlushTimeStamp;
        }
        if ( (v11 & 8) != 0 )
        {
          MiDecrementAweMapCount(v85, v61, 2u, v65);
        }
        else
        {
          v66 = v88;
          v67 = 0LL;
          if ( !v88 )
          {
            goto LABEL_119;
          }
          v68 = v82;
          v69 = v85;
          v70 = v89;
          do
          {
            MiDecrementAweMapCount(v69, v61, 2u, v68);
            v61 += v70;
            v67 += v70;
          }
          while ( v67 < v66 );
          v29 = v79;
          ValidPte = v83;
          LOBYTE(v11) = v80;
        }
        v19 = 0LL;
      }
LABEL_119:
      v35 = v84 + 1;
      v84 = v35;
      v36 = v77 + 8 * v105;
      v77 = v36;
      if ( v35 >= v86 )
      {
        return MiFinishPteChangesInPageTable((__int64)&v90, v31, v17);
      }
      v32 = v97;
      v25 = v74;
      v7 = v81;
    }
    MiFinishPteChangesInPageTable((__int64)&v90, v42, v17);
LABEL_51:
    LODWORD(v19) = 0;
    goto LABEL_52;
  }
  return MiFinishPteChangesInPageTable((__int64)&v90, v31, v17);
}
