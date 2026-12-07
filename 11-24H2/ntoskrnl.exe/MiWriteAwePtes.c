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
  __int64 v17; // r9
  unsigned __int64 v18; // r10
  __int64 v19; // rbx
  int v20; // r11d
  __int64 v21; // rax
  unsigned __int64 v22; // r9
  unsigned int v23; // r13d
  int v24; // r13d
  unsigned __int64 ValidPte; // r15
  unsigned int v26; // r14d
  int v27; // eax
  int v28; // r14d
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v30; // rbx
  int v31; // ecx
  int v32; // eax
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // rdi
  unsigned __int64 v35; // r8
  int v36; // ecx
  _QWORD *AweNode; // rax
  unsigned int v38; // r11d
  bool v39; // zf
  ULONG_PTR v40; // rsi
  __int64 v41; // rdx
  __int64 v42; // rdx
  unsigned __int64 LeafVa; // rax
  __int64 v44; // r11
  unsigned __int64 v45; // rax
  int v46; // r9d
  __int64 v47; // r10
  ULONG_PTR v48; // rax
  int v49; // eax
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // rax
  int v52; // r13d
  int v53; // r8d
  volatile signed __int64 v54; // rbx
  unsigned __int64 v55; // rdi
  unsigned __int64 v56; // rdi
  char *v57; // rcx
  int v58; // eax
  int v59; // eax
  unsigned __int64 v60; // rdi
  unsigned __int64 v61; // rdi
  __int64 AweFlushList; // rax
  int v63; // esi
  __int64 v64; // rcx
  unsigned __int64 v65; // rsi
  unsigned __int64 v66; // rbx
  __int64 v67; // r12
  __int64 v68; // r15
  __int64 v69; // r14
  signed __int32 v71[8]; // [rsp+0h] [rbp-100h] BYREF
  unsigned int v72; // [rsp+30h] [rbp-D0h]
  int v73; // [rsp+34h] [rbp-CCh]
  int v74; // [rsp+38h] [rbp-C8h]
  int v75; // [rsp+3Ch] [rbp-C4h]
  __int64 v76; // [rsp+40h] [rbp-C0h]
  int v77; // [rsp+48h] [rbp-B8h]
  int v78; // [rsp+4Ch] [rbp-B4h]
  int v79; // [rsp+50h] [rbp-B0h]
  __int64 v80; // [rsp+58h] [rbp-A8h]
  __int64 v81; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v82; // [rsp+68h] [rbp-98h]
  unsigned __int64 v83; // [rsp+70h] [rbp-90h]
  __int64 v84; // [rsp+78h] [rbp-88h]
  unsigned __int64 v85; // [rsp+80h] [rbp-80h]
  __int64 v86; // [rsp+88h] [rbp-78h]
  unsigned __int64 v87; // [rsp+90h] [rbp-70h]
  __int64 v88; // [rsp+98h] [rbp-68h]
  unsigned __int64 v89; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v90; // [rsp+A8h] [rbp-58h]
  int v91; // [rsp+B0h] [rbp-50h]
  unsigned int v92; // [rsp+B4h] [rbp-4Ch]
  unsigned __int64 v93; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v94; // [rsp+C0h] [rbp-40h]
  struct _LIST_ENTRY **p_Blink; // [rsp+C8h] [rbp-38h]
  __int64 v96; // [rsp+D0h] [rbp-30h]
  _QWORD *v97; // [rsp+D8h] [rbp-28h]
  __int64 v98; // [rsp+E0h] [rbp-20h]
  int v99; // [rsp+E8h] [rbp-18h]
  char *v100; // [rsp+F0h] [rbp-10h]
  char v101; // [rsp+F8h] [rbp-8h] BYREF
  int v102; // [rsp+138h] [rbp+38h]
  int v103; // [rsp+13Ch] [rbp+3Ch]
  __int64 v104; // [rsp+140h] [rbp+40h]
  __int64 v105; // [rsp+148h] [rbp+48h]
  unsigned __int8 v106; // [rsp+150h] [rbp+50h]
  int v107; // [rsp+154h] [rbp+54h]

  v7 = a2;
  v85 = a3;
  v81 = a7;
  v9 = *(_QWORD *)(a1 + 32);
  v80 = a2;
  v76 = a5;
  Process = KeGetCurrentThread()->ApcState.Process;
  v86 = a4;
  v84 = v9;
  memset_0(&v89, 0, 0xB8uLL);
  v97 = (_QWORD *)a1;
  p_Blink = &Process[2].ReadyListHead.Blink;
  v105 = v9;
  v11 = *(_DWORD *)(v9 + 8);
  v88 = *(_QWORD *)(v9 + 16);
  v79 = v11;
  AweViewPageSize = MiGetAweViewPageSize(a1);
  v14 = v13;
  if ( AweViewPageSize )
  {
    v14 = AweViewPageSize;
  }
  v87 = v14;
  v15 = MiPageSizeToPteLevel(v14);
  v19 = *(_QWORD *)(a1 + 24);
  v103 = v15;
  v20 = 0x4000000;
  if ( v15 < 1 )
  {
    v20 = v18;
  }
  *(_BYTE *)(a1 + 64) = v18;
  v72 = v20;
  v21 = (unsigned int)(v18 + 1);
  v99 = 512;
  if ( v16 == 16 )
  {
    v21 = v17;
  }
  v106 = 17;
  v104 = v21;
  v22 = 0xFFFFF68000000000uLL;
  v100 = &v101;
  v102 = a6;
  if ( (a6 & 1) != 0 )
  {
    v96 = v19;
    v23 = *(_DWORD *)(v19 + 48);
    if ( (v23 & 0x600000) != 0x600000 )
    {
      v20 |= 0x80000000;
      v72 = v20;
    }
    if ( (v11 & 1) != 0 )
    {
      v24 = 4;
      v73 = 4;
    }
    else
    {
      v24 = (v23 >> 7) & 0x1F;
      v73 = v24;
      v107 = MI_GET_GRAPHICS_PROTECTION_FROM_VAD(v19);
    }
    ValidPte = MiMakeValidPte(v22 + 0x3FFFFFFF78LL, 0LL, v24 | (unsigned int)v20);
    v82 = ValidPte;
    v26 = *(_DWORD *)(v19 + 48);
    v27 = v26 & 0x4200000;
    v28 = (v26 >> 12) & 0x7F;
    v78 = v28;
    if ( v27 == 69206016 )
    {
      v92 |= 8u;
    }
    IsEnabledDeviceUsageNoInline = Feature_Servicing_Mm_AweLazyFlushOptIn__private_IsEnabledDeviceUsageNoInline();
    v18 = 0LL;
    if ( IsEnabledDeviceUsageNoInline && v7 == 1 )
    {
      v92 |= 1u;
      v7 = 0LL;
      v80 = 0LL;
    }
    v30 = v96;
  }
  else
  {
    v31 = v92 | 4;
    v107 = v18;
    v92 |= 4u;
    v24 = 24;
    v32 = *(_DWORD *)(v19 + 48) & 0x4200000;
    v82 = v18;
    v73 = 24;
    ValidPte = v18;
    v78 = v18;
    v28 = v18;
    v72 = v20 | 0x80000000;
    if ( v32 == 69206016 )
    {
      v92 = v31 | 8;
    }
    v30 = v18;
    v96 = v18;
  }
  v33 = v18;
  v77 = v18;
  v83 = v18;
  if ( v85 > v18 )
  {
    v34 = v76;
    while ( 1 )
    {
      if ( v86 )
      {
        v35 = *(_QWORD *)(v86 + 8 * v33);
        v36 = v103;
        v34 = ((v35 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v76 = v34;
        if ( v103 )
        {
          do
          {
            v34 = ((v34 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            --v36;
          }
          while ( v36 );
          LOBYTE(v11) = v79;
          v76 = v34;
        }
        if ( v35 < (*(unsigned int *)(v30 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v30 + 32) << 32)) << 12
          || v35 > (((*(unsigned int *)(v30 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v30 + 33) << 32)) << 12) | 0xFFF) )
        {
          AweNode = MiGetAweNode(v35);
          *((_BYTE *)AweNode + 64) = 0;
          v97 = AweNode;
          v30 = AweNode[3];
          v96 = v30;
          if ( (v11 & 1) != 0 )
          {
            v24 = 4;
          }
          else
          {
            v24 = (*(_DWORD *)(v30 + 48) >> 7) & 0x1F;
          }
          v73 = v24;
          ValidPte = MiMakeValidPte(0xFFFFF6BFFFFFFF78uLL, 0LL, v24 | v38);
          v33 = v83;
          v28 = (*(_DWORD *)(v30 + 48) >> 12) & 0x7F;
          v82 = ValidPte;
          v78 = v28;
          v18 = 0LL;
        }
        if ( !v7 || (v39 = *(_QWORD *)(v7 + 8 * v33) == v18, v40 = ValidPte, v39) )
        {
          v40 = CLFS_LSN_NULL_EXT;
        }
        v41 = v80;
      }
      else
      {
        v41 = v80;
        v40 = CLFS_LSN_NULL_EXT;
        if ( v80 )
        {
          v40 = ValidPte;
        }
      }
      if ( (v40 & 1) != 0 )
      {
        v42 = *(_QWORD *)(v41 + 8 * v33);
        if ( v42 >= 0 )
        {
          v41 = v42 << 12;
          v40 = v41 ^ (v41 ^ v40) & 0xFFF0000000000FFFuLL;
        }
        else
        {
          v40 = MiMakeValidPte(0xFFFFF6BFFFFFFF78uLL, v42 & 0x7FFFFFFFFFFFFFFFLL, v72 | v24 & 0xFFFFFFF9 | 1);
          v18 = 0LL;
        }
      }
      if ( !v30 )
      {
        v89 = ((v34 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        goto LABEL_64;
      }
      if ( v89 == ((v34 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
      {
        goto LABEL_64;
      }
      if ( v89 )
      {
        break;
      }
      if ( (v92 & 4) != 0 )
      {
        LOBYTE(v41) = v106;
        MiUnlockWorkingSetShared(p_Blink, v41);
        goto LABEL_51;
      }
LABEL_52:
      v92 |= 6u;
      v77 = v18;
      v89 = ((v34 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      if ( (!(unsigned int)Feature_Servicing_Mm_AweLazyFlushOptIn__private_IsEnabledDeviceUsageNoInline()
         || (v92 & 1) != 0)
        && (v11 & 0x10) != 0 )
      {
        LeafVa = MiGetLeafVa(v89);
        if ( LeafVa >= (*(unsigned int *)(v96 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v96 + 32) << 32)) << 12 )
        {
          v45 = MiGetLeafVa(v44 + 8);
          if ( v45 - 1 <= (((*(unsigned int *)(v47 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v47 + 33) << 32)) << 12) | 0xFFF) )
          {
            v92 = v46 & 0xFFFFFFFD;
          }
        }
      }
      v106 = MiLockWorkingSetShared((__int64)p_Blink);
      if ( v103 >= 1 )
      {
        v48 = MiGetLeafVa(v34);
        v49 = MiFastLockLeafPageTable((__int64)p_Blink, v48, 8u);
        v18 = 0LL;
        if ( v49 )
        {
          if ( v49 - 1 == v103 )
          {
            goto LABEL_64;
          }
          v50 = ((v34 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          if ( v49 != 1 )
          {
            while ( 1 )
            {
              v50 = ((v50 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            }
          }
          MiUnlockPageTable((__int64)p_Blink, v50);
        }
      }
      MiMakeSystemAddressValid(v34, v28, v106, 0);
      v18 = 0LL;
LABEL_64:
      v51 = v93;
      v52 = v18;
      v53 = v18;
      v75 = v18;
      if ( !v93 )
      {
        v51 = v34;
      }
      v74 = v18;
      v93 = v51;
      v94 = v34 + 8 * (v104 - 1);
      v54 = *(_QWORD *)v34;
      if ( (v40 & 1) != 0 )
      {
        if ( (v54 & 1) != 0 )
        {
          if ( v40 != v54 )
          {
            v75 = 1;
            v74 = 64;
            v52 = (v103 != 0) + 1;
          }
        }
        else
        {
          v52 = 5;
          if ( (v54 & 0x800) == 0 )
          {
            v90 += v104;
            if ( v54 )
            {
              v55 = v54;
              if ( qword_140E2DD00 )
              {
                if ( (v54 & 0x10) != 0 )
                {
                  v55 = v54 & 0xFFFFFFFFFFFFFFEFuLL;
                }
                else
                {
                  v55 = v54 & ~qword_140E2DD00;
                }
              }
              v56 = HIDWORD(v55);
              if ( (_DWORD)v56 )
              {
                if ( (_DWORD)v56 == v77 )
                {
                  v75 = v18;
                }
                else if ( MiCompareTbFlushTimeStamp(v56) )
                {
                  MiZeroAndFlushAweLazyPtes((__int64)&v89, v76);
                  LODWORD(v56) = 0;
                }
              }
              v77 = v56;
              v34 = v76;
            }
            else
            {
              v91 += v104;
            }
          }
        }
      }
      else
      {
        if ( !v54 )
        {
          goto LABEL_95;
        }
        if ( (v54 & 1) != 0 )
        {
          v90 -= v104;
          v91 -= v104;
          v52 = (v103 != 0) + 3;
          if ( v96 != v18 )
          {
            if ( (v92 & 2) != 0 )
            {
              v53 = 1;
              v75 = 1;
            }
            else
            {
              v57 = &v100[(unsigned __int64)(((unsigned int)v34 >> 3) & 0x1FF) >> 3];
              v58 = *v57;
              _bittestandset(&v58, ((unsigned int)v34 >> 3) & 7);
              *v57 = v58;
            }
          }
          v74 = v53;
        }
        else
        {
          if ( (v54 & 0x800) != 0 )
          {
            v59 = v104;
            v90 -= v104;
          }
          else
          {
            if ( v96 != v18 )
            {
              goto LABEL_95;
            }
            v59 = v104;
          }
          v91 -= v59;
          v52 = 6;
        }
      }
LABEL_95:
      MiWriteAweClusterPte((__int64)p_Blink, (volatile signed __int64 *)v34, v40, v52, v104);
      v18 = 0LL;
      v60 = -1LL;
      if ( !v54 )
      {
        goto LABEL_105;
      }
      if ( (v54 & 1) != 0 )
      {
        v61 = v54;
LABEL_103:
        v60 = (v61 >> 12) & 0xFFFFFFFFFFLL;
        goto LABEL_105;
      }
      if ( (v54 & 0x800) != 0 )
      {
        v61 = v54;
        if ( qword_140E2DD00 )
        {
          if ( (v54 & 0x10) != 0 )
          {
            v61 = v54 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v61 = v54 & ~qword_140E2DD00;
          }
        }
        goto LABEL_103;
      }
      v54 = 0LL;
LABEL_105:
      if ( v75 )
      {
        AweFlushList = v98;
        v63 = v74;
        if ( !v98 )
        {
          AweFlushList = MiGetAweFlushList((__int64)&v89, v74);
          v98 = AweFlushList;
        }
        MiInsertAweFlushList((__int64)&v89, AweFlushList, v76, v63);
        v18 = 0LL;
      }
      if ( v54 )
      {
        v64 = v81;
        if ( (v11 & 0x10) != 0 )
        {
          _InterlockedOr(v71, 0);
          *(_DWORD *)(v64 + 16) = KiTbFlushTimeStamp;
        }
        if ( (v11 & 8) != 0 )
        {
          MiDecrementAweMapCount(v84, v60, 2u, v64);
        }
        else
        {
          v65 = v87;
          v66 = 0LL;
          if ( !v87 )
          {
            goto LABEL_119;
          }
          v67 = v81;
          v68 = v84;
          v69 = v88;
          do
          {
            MiDecrementAweMapCount(v68, v60, 2u, v67);
            v60 += v69;
            v66 += v69;
          }
          while ( v66 < v65 );
          v28 = v78;
          ValidPte = v82;
          LOBYTE(v11) = v79;
        }
        v18 = 0LL;
      }
LABEL_119:
      v33 = v83 + 1;
      v83 = v33;
      v34 = v76 + 8 * v104;
      v76 = v34;
      if ( v33 >= v85 )
      {
        return MiFinishPteChangesInPageTable((__int64)&v89);
      }
      v30 = v96;
      v24 = v73;
      v7 = v80;
    }
    MiFinishPteChangesInPageTable((__int64)&v89);
LABEL_51:
    LODWORD(v18) = 0;
    goto LABEL_52;
  }
  return MiFinishPteChangesInPageTable((__int64)&v89);
}
