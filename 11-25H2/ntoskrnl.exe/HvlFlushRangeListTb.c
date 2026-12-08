/*
 * XREFs of HvlFlushRangeListTb
 * Callers:
 *     KeFlushSingleCurrentTb
 *     KeFlushSingleTb
 *     MiFlushTbList
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpCopyFlushVaList
 *     HvlpFlushRangeListTbEx
 *     HvlpReleaseHypercallPage
 *     HvlpSecureFlushLargeRangeList
 *     KeDisableInterrupts
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmGetPhysicalAddress
 *     RtlpInterlockedPopEntrySList
 *     VslFastFlushSecureRangeList
 *     VslFlushSecureAddressSpace
 *     VslSlowFlushSecureRangeList
 */

__int64 __fastcall HvlFlushRangeListTb(
        __int64 a1,
        volatile _KAFFINITY_EX *a2,
        char a3,
        __int64 a4,
        unsigned __int8 a5,
        unsigned int a6,
        __int64 *a7)
{
  __int64 *v7; // r14
  int v8; // r10d
  __int64 v10; // rbx
  __int64 v11; // rdi
  int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // r13d
  unsigned int v15; // esi
  struct _KPRCB *CurrentPrcb; // rdi
  _QWORD *HypercallCachedPages; // r15
  char v18; // al
  __int64 QuadPart; // rdi
  int v20; // r10d
  __int64 v21; // r8
  unsigned __int64 v22; // xmm1_8
  char v23; // al
  char v24; // al
  unsigned __int64 v25; // r8
  __int64 v26; // r8
  _QWORD *v27; // rax
  __int64 v28; // rcx
  unsigned __int64 v30; // rdx
  char *i; // r9
  __int64 *v32; // rdx
  __int64 v33; // r8
  unsigned int v34; // r8d
  __int64 v35; // r11
  _QWORD *v36; // rax
  unsigned __int64 v37; // xmm1_8
  unsigned __int64 v38; // r8
  __int64 v39; // rcx
  unsigned int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r9
  unsigned __int64 v43; // rax
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  unsigned __int8 CurrentIrql; // cl
  char v49[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v50; // [rsp+48h] [rbp-B8h]
  int v51; // [rsp+50h] [rbp-B0h]
  __int128 v52; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v53; // [rsp+68h] [rbp-98h]
  __int64 v54; // [rsp+70h] [rbp-90h]
  __int128 v55; // [rsp+78h] [rbp-88h]
  unsigned __int64 v56; // [rsp+88h] [rbp-78h]
  __int128 v57; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v58; // [rsp+A0h] [rbp-60h]
  _QWORD v59[11]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v60[7]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v61[25]; // [rsp+117h] [rbp+17h] BYREF

  v7 = a7;
  v8 = a4;
  v51 = a4;
  if ( !a2 || (HvlpFlags & 0x80u) == 0 || (unsigned __int16)KiActiveGroups <= 1u )
  {
    v10 = 0LL;
    v11 = 0LL;
    v55 = 0uLL;
    v56 = 0LL;
    if ( a5 )
    {
      v12 = 4;
      if ( a3 )
      {
        v12 = 0;
      }
      v13 = v12 | 2;
      if ( a1 )
      {
        v13 = v12;
      }
      if ( a2 )
      {
        v25 = a2->Bitmap[0];
        if ( !HvlpVirtualProcessorsIdentityMapped )
        {
          v30 = 0LL;
          for ( i = byte_140FCE261; ; i += 4 )
          {
            if ( (v25 & 1) != 0 )
            {
              v30 |= 1LL << *i;
            }
            v38 = v25 >> 1;
            if ( !v38 )
            {
              break;
            }
            if ( (v38 & 1) != 0 )
            {
              v30 |= 1LL << i[2];
            }
            v25 = v38 >> 1;
            if ( !v25 )
            {
              break;
            }
          }
          v25 = v30;
        }
        v56 = v25;
      }
      else
      {
        v13 |= 1u;
      }
      v11 = v13;
      *((_QWORD *)&v55 + 1) = v13;
      *(_QWORD *)&v55 = a1;
    }
    if ( (HvlpFlags & 0x2000) != 0 )
    {
      v14 = a6;
      v15 = 0;
      if ( a6 )
      {
        v32 = a7;
        v33 = a6;
        do
        {
          v39 = *v32++;
          v40 = v15 + (v39 & 0x3FF);
          if ( (v39 & 0xC00) == 0 )
          {
            v40 = v15;
          }
          v15 = v40 + 1;
          --v33;
        }
        while ( v33 );
      }
    }
    else
    {
      v14 = a6;
      v15 = a6;
    }
    if ( v15 <= 0xB && (HvlEnlightenments & 0x80u) != 0 )
    {
      if ( v8 )
      {
        if ( v14 + 1 > 0xC )
        {
          goto LABEL_16;
        }
        v49[0] = 0;
        VslFastFlushSecureRangeList(v8, a7, v14, v49);
        if ( v49[0] )
        {
          return a5;
        }
      }
      if ( a5 )
      {
        LODWORD(v50) = 3;
        v57 = v55;
        HIDWORD(v50) = v15 & 0xFFF;
        v58 = v56;
        if ( (HvlpFlags & 0x2000) != 0 )
        {
          v34 = 0;
          if ( v14 )
          {
            v35 = v14;
            do
            {
              v41 = *v7;
              v42 = ((unsigned __int64)*v7 >> 10) & 3;
              if ( (*v7 & 0x3FF) != 0 && v42 != 0 )
              {
                v43 = v41 & 0xFFFFFFFFFFFFF000uLL;
                v44 = 4096LL << (9 * (unsigned __int8)v42);
                v45 = (*v7 & 0x3FF) + 1;
                do
                {
                  v46 = v34++;
                  v59[v46] = v43;
                  v43 += v44;
                  --v45;
                }
                while ( v45 );
              }
              else
              {
                v47 = v34++;
                v59[v47] = v41 & 0xFFFFFFFFFFFFF3FFuLL;
              }
              ++v7;
              --v35;
            }
            while ( v35 );
          }
        }
        else
        {
          *((_QWORD *)&v57 + 1) = v11 | 8;
          if ( v14 )
          {
            v26 = v14;
            v27 = v59;
            do
            {
              v28 = *(_QWORD *)((char *)v27++ + (char *)a7 - (char *)v59);
              *(v27 - 1) = v28 & 0x800 | (v28 + (v28 & 0xC00));
              --v26;
            }
            while ( v26 );
          }
        }
        LODWORD(v50) = v50 | 0x10000;
        HvcallFastExtended(v50, (__int64 *)&v57, 8 * v15 + 24, 0LL, 0);
      }
      return a5;
    }
LABEL_16:
    v53 = 0LL;
    LODWORD(v54) = 0;
    v52 = 0LL;
    if ( (HvlpFlags & 8) != 0 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      HypercallCachedPages = RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList);
      if ( HypercallCachedPages )
      {
        *((_QWORD *)&v52 + 1) = CurrentPrcb;
        v18 = 1;
        QuadPart = HypercallCachedPages[2];
        v54 = QuadPart;
        LODWORD(v52) = 1;
        v53 = HypercallCachedPages;
      }
      else
      {
        HypercallCachedPages = (_QWORD *)((unsigned __int64)v61 & 0xFFFFFFFFFFFFF000uLL);
        LODWORD(v50) = 2;
        if ( (((unsigned __int64)v60 ^ (unsigned __int64)v61) & 0xFFFFFFFFFFFFF000uLL) == 0 )
        {
          HypercallCachedPages = v60;
        }
        LODWORD(v52) = 2;
        BYTE8(v52) = KeGetCurrentIrql();
        if ( BYTE8(v52) < 2u )
        {
          CurrentIrql = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
          }
        }
        QuadPart = MmGetPhysicalAddress(HypercallCachedPages).QuadPart;
        v54 = QuadPart;
        v18 = v50;
      }
      v20 = v51;
      v21 = 2LL;
    }
    else
    {
      LODWORD(v52) = 4;
      BYTE8(v52) = KeDisableInterrupts();
      HIDWORD(v52) = 1;
      HypercallCachedPages = KeGetCurrentPrcb()->HypercallCachedPages;
      v18 = 4;
      QuadPart = HypercallCachedPages[2];
      v54 = QuadPart;
    }
    if ( v15 > 0x1FD || (v18 & 2) != 0 )
    {
      if ( v20 == 2 && (v18 & 2) == 0 )
      {
        HvlpReleaseHypercallPage((unsigned int *)&v52);
        v36 = HvlpAcquireHypercallPage((__int64)&v52, 9, (__int64)v60, 24LL);
        v20 = v51;
        HypercallCachedPages = v36;
        QuadPart = v54;
        v21 = 2LL;
      }
      if ( a5 )
      {
        v10 = v21;
        v37 = v56;
        *(_OWORD *)HypercallCachedPages = v55;
        HypercallCachedPages[2] = v37;
      }
      v23 = 1;
    }
    else
    {
      HvlpCopyFlushVaList(v14, a7, (HvlpFlags & 0x2000) != 0, (__int64)(HypercallCachedPages + 3));
      if ( a5 )
      {
        LODWORD(v50) = 3;
        v22 = v56;
        *(_OWORD *)HypercallCachedPages = v55;
        HIDWORD(v50) = v15 & 0xFFF;
        v10 = v50;
        HypercallCachedPages[2] = v22;
        if ( (HvlpFlags & 0x2000) == 0 )
        {
          HypercallCachedPages[1] |= 8uLL;
        }
      }
      v20 = v51;
      v23 = 0;
    }
    if ( !v20 )
    {
      goto LABEL_30;
    }
    v49[0] = 0;
    if ( v23 )
    {
      if ( v20 != 2 )
      {
        VslFlushSecureAddressSpace();
        goto LABEL_30;
      }
      v24 = HvlpSecureFlushLargeRangeList(2, v14, (char *)a7);
    }
    else
    {
      VslSlowFlushSecureRangeList(QuadPart, (__int64)HypercallCachedPages, v20, v15, 0x18u, v49);
      v24 = v49[0];
    }
    if ( v24 )
    {
LABEL_32:
      HvlpReleaseHypercallPage((unsigned int *)&v52);
      return a5;
    }
LABEL_30:
    if ( a5 )
    {
      HvcallInitiateHypercall(v10, QuadPart, 0LL);
    }
    goto LABEL_32;
  }
  HvlpFlushRangeListTbEx(a1, (__int64)a2, a3, a4, a5, a6, a7);
  return a5;
}
