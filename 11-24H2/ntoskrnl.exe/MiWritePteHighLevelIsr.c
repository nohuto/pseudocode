/*
 * XREFs of MiWritePteHighLevelIsr
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiFlushTbList
 *     MiStackCopyHighLevel
 *     MiWriteValidPteNewPage
 *     MiWriteValidPteNewProtection
 */

ULONG_PTR __fastcall MiWritePteHighLevelIsr(volatile signed __int64 **Argument)
{
  volatile signed __int64 *v2; // r12
  volatile signed __int64 *v3; // r15
  unsigned __int64 v4; // rbx
  volatile signed __int64 v5; // rdi
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  volatile signed __int64 *v15; // rax
  __int64 CurrentIrql; // rax
  __int64 v17; // rsi
  signed __int32 v18; // eax
  unsigned int v19; // r14d
  __int64 v20; // rdx
  ULONG_PTR v21; // r12
  signed __int32 v22; // eax
  unsigned int v23; // ebx
  unsigned int v24; // r14d
  char v25; // r15
  signed __int32 v26; // ecx
  signed __int32 v27; // edx
  volatile signed __int32 v28; // r8d
  int v29; // edi
  unsigned int v30; // edi
  char v31; // r15
  signed __int32 v32; // ecx
  signed __int32 v33; // edx
  volatile signed __int32 v34; // r8d
  int v35; // ebx
  signed __int32 v36; // eax
  unsigned int v37; // ebx
  unsigned int v38; // r14d
  char v39; // r15
  signed __int32 v40; // ecx
  signed __int32 v41; // edx
  volatile signed __int32 v42; // r8d
  int v43; // edi
  signed __int32 v44; // eax
  unsigned int v45; // ebx
  signed __int32 v46; // eax
  unsigned int v47; // ebx
  unsigned int v48; // edi
  char v49; // r15
  signed __int32 v50; // ecx
  signed __int32 v51; // edx
  volatile signed __int32 v52; // r8d
  int v53; // r14d
  unsigned int v54; // r14d
  char v55; // r15
  signed __int32 v56; // ecx
  signed __int32 v57; // edx
  volatile signed __int32 v58; // r8d
  int v59; // edi
  signed __int32 v60; // eax
  unsigned int v61; // edi
  char v62; // r15
  signed __int32 v63; // ecx
  signed __int32 v64; // edx
  volatile signed __int32 v65; // r8d
  int v66; // r14d
  unsigned __int8 v67; // bl
  ULONG_PTR result; // rax
  __int32 v69; // [rsp+28h] [rbp-E0h] BYREF
  __int32 v70; // [rsp+2Ch] [rbp-DCh] BYREF
  __int32 v71; // [rsp+30h] [rbp-D8h] BYREF
  __int32 v72; // [rsp+34h] [rbp-D4h] BYREF
  int v73; // [rsp+38h] [rbp-D0h] BYREF
  int v74; // [rsp+3Ch] [rbp-CCh] BYREF
  ULONG_PTR v75; // [rsp+40h] [rbp-C8h]
  __int64 v76; // [rsp+48h] [rbp-C0h]
  __int128 v77; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v78; // [rsp+68h] [rbp-A0h]
  __int128 v79; // [rsp+78h] [rbp-90h]
  __int128 v80; // [rsp+88h] [rbp-80h]
  __int128 v81; // [rsp+98h] [rbp-70h]
  __int128 v82; // [rsp+A8h] [rbp-60h]
  __int128 v83; // [rsp+B8h] [rbp-50h]
  __int128 v84; // [rsp+C8h] [rbp-40h]
  __int128 v85; // [rsp+D8h] [rbp-30h]
  __int128 v86; // [rsp+E8h] [rbp-20h]
  __int128 v87; // [rsp+F8h] [rbp-10h]
  __int128 v88; // [rsp+108h] [rbp+0h]
  volatile signed __int64 *v89; // [rsp+118h] [rbp+10h]

  v75 = (ULONG_PTR)Argument;
  memset_0(&v77, 0, 0xC8uLL);
  v2 = *Argument;
  v3 = Argument[29];
  v4 = (unsigned __int64)Argument[1];
  v5 = **Argument;
  v6 = *((_OWORD *)Argument + 3);
  v77 = *((_OWORD *)Argument + 2);
  v7 = *((_OWORD *)Argument + 4);
  v78 = v6;
  v8 = *((_OWORD *)Argument + 5);
  v79 = v7;
  v9 = *((_OWORD *)Argument + 6);
  v80 = v8;
  v10 = *((_OWORD *)Argument + 7);
  v81 = v9;
  v11 = *((_OWORD *)Argument + 8);
  v82 = v10;
  v83 = v11;
  v84 = *((_OWORD *)Argument + 9);
  v12 = *((_OWORD *)Argument + 11);
  v85 = *((_OWORD *)Argument + 10);
  v13 = *((_OWORD *)Argument + 12);
  v86 = v12;
  v14 = *((_OWORD *)Argument + 13);
  v15 = Argument[28];
  v87 = v13;
  v88 = v14;
  v89 = v15;
  CurrentIrql = KeGetCurrentIrql();
  v76 = CurrentIrql;
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  v17 = (__int64)Argument + 20;
  v18 = _InterlockedDecrement((volatile signed __int32 *)v17);
  v19 = ~v18 & 0x80000000;
  if ( (v18 & 0x3FFFFFFF) != 0 )
  {
    v30 = 0;
    v31 = 0;
    while ( (*(_DWORD *)v17 & 0x80000000) != v19 )
    {
      if ( (++v30 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v31;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v31 & 7) == 0 )
        {
          v32 = *(_DWORD *)v17;
          if ( (*(_DWORD *)v17 & 0x80000000) != v19 )
          {
            v33 = *(_DWORD *)v17;
            v34 = *(_DWORD *)v17;
            do
            {
              v35 = v32 | 0x40000000;
              v32 = _InterlockedCompareExchange((volatile signed __int32 *)v17, v32 | 0x40000000, v33);
              if ( v32 == v34 )
              {
                v70 = v35;
                do
                {
                  KiHaltOnAddress((_BYTE *)v17, &v70, 4LL);
                  v32 = *(_DWORD *)v17;
                }
                while ( *(_DWORD *)v17 == v35 );
              }
              v33 = v32;
              v34 = v32;
            }
            while ( (v32 & 0x80000000) != v19 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v30);
        }
      }
      else
      {
        _mm_pause();
      }
    }
    v36 = _InterlockedDecrement((volatile signed __int32 *)v17);
    v37 = ~v36 & 0x80000000;
    if ( (v36 & 0x3FFFFFFF) != 0 )
    {
      v38 = 0;
      v39 = 0;
      while ( (*(_DWORD *)v17 & 0x80000000) != v37 )
      {
        if ( (++v38 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          ++v39;
          if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v39 & 7) == 0 )
          {
            v40 = *(_DWORD *)v17;
            if ( (*(_DWORD *)v17 & 0x80000000) != v37 )
            {
              v41 = *(_DWORD *)v17;
              v42 = *(_DWORD *)v17;
              do
              {
                v43 = v40 | 0x40000000;
                v40 = _InterlockedCompareExchange((volatile signed __int32 *)v17, v40 | 0x40000000, v41);
                if ( v40 == v42 )
                {
                  v71 = v43;
                  do
                  {
                    KiHaltOnAddress((_BYTE *)v17, &v71, 4LL);
                    v40 = *(_DWORD *)v17;
                  }
                  while ( *(_DWORD *)v17 == v43 );
                }
                v41 = v40;
                v42 = v40;
              }
              while ( (v40 & 0x80000000) != v37 );
            }
          }
          else
          {
            HvlNotifyLongSpinWait(v38);
          }
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      v71 = _InterlockedExchange((volatile __int32 *)v17, *(_DWORD *)(v17 + 4) | v37);
      if ( (v71 & 0x40000000) != 0 )
      {
        KeWakeAddressAll(v17);
      }
    }
    v21 = v75;
  }
  else
  {
    v70 = _InterlockedExchange((volatile __int32 *)v17, *(_DWORD *)(v17 + 4) | v19);
    if ( (v70 & 0x40000000) != 0 )
    {
      KeWakeAddressAll(v17);
    }
    if ( v3 )
    {
      MiStackCopyHighLevel(v3);
    }
    v20 = v4 | 0x20;
    if ( (((v4 | 0x20) ^ v5) & 0xFFFFFFFFFF000LL) != 0 )
    {
      MiWriteValidPteNewPage(v2, v20, 0);
    }
    else
    {
      MiWriteValidPteNewProtection((ULONG_PTR)v2, v20);
    }
    v21 = v75;
    *(_DWORD *)(v75 + 16) = DWORD1(v78);
    v22 = _InterlockedDecrement((volatile signed __int32 *)v17);
    v23 = ~v22 & 0x80000000;
    if ( (v22 & 0x3FFFFFFF) != 0 )
    {
      v24 = 0;
      v25 = 0;
      while ( (*(_DWORD *)v17 & 0x80000000) != v23 )
      {
        if ( (++v24 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          ++v25;
          if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v25 & 7) == 0 )
          {
            v26 = *(_DWORD *)v17;
            if ( (*(_DWORD *)v17 & 0x80000000) != v23 )
            {
              v27 = *(_DWORD *)v17;
              v28 = *(_DWORD *)v17;
              do
              {
                v29 = v26 | 0x40000000;
                v26 = _InterlockedCompareExchange((volatile signed __int32 *)v17, v26 | 0x40000000, v27);
                if ( v26 == v28 )
                {
                  v69 = v29;
                  do
                  {
                    KiHaltOnAddress((_BYTE *)v17, &v69, 4LL);
                    v26 = *(_DWORD *)v17;
                  }
                  while ( *(_DWORD *)v17 == v29 );
                }
                v27 = v26;
                v28 = v26;
              }
              while ( (v26 & 0x80000000) != v23 );
            }
          }
          else
          {
            HvlNotifyLongSpinWait(v24);
          }
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      v69 = _InterlockedExchange((volatile __int32 *)v17, *(_DWORD *)(v17 + 4) | v23);
      if ( (v69 & 0x40000000) != 0 )
      {
        KeWakeAddressAll(v17);
      }
    }
  }
  DWORD1(v78) = *(_DWORD *)(v21 + 16);
  MiFlushTbList((__int64)&v77);
  v44 = _InterlockedDecrement((volatile signed __int32 *)v17);
  v45 = ~v44 & 0x80000000;
  if ( (v44 & 0x3FFFFFFF) != 0 )
  {
    v54 = 0;
    v55 = 0;
    while ( (*(_DWORD *)v17 & 0x80000000) != v45 )
    {
      if ( (++v54 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v55;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v55 & 7) == 0 )
        {
          v56 = *(_DWORD *)v17;
          if ( (*(_DWORD *)v17 & 0x80000000) != v45 )
          {
            v57 = *(_DWORD *)v17;
            v58 = *(_DWORD *)v17;
            do
            {
              v59 = v56 | 0x40000000;
              v56 = _InterlockedCompareExchange((volatile signed __int32 *)v17, v56 | 0x40000000, v57);
              if ( v56 == v58 )
              {
                v72 = v59;
                do
                {
                  KiHaltOnAddress((_BYTE *)v17, &v72, 4LL);
                  v56 = *(_DWORD *)v17;
                }
                while ( *(_DWORD *)v17 == v59 );
              }
              v57 = v56;
              v58 = v56;
            }
            while ( (v56 & 0x80000000) != v45 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v54);
        }
      }
      else
      {
        _mm_pause();
      }
    }
    v60 = _InterlockedDecrement((volatile signed __int32 *)v17);
    v47 = ~v60 & 0x80000000;
    if ( (v60 & 0x3FFFFFFF) == 0 )
    {
      goto LABEL_74;
    }
    v61 = 0;
    v62 = 0;
    while ( (*(_DWORD *)v17 & 0x80000000) != v47 )
    {
      if ( (++v61 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v62;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v62 & 7) == 0 )
        {
          v63 = *(_DWORD *)v17;
          if ( (*(_DWORD *)v17 & 0x80000000) != v47 )
          {
            v64 = *(_DWORD *)v17;
            v65 = *(_DWORD *)v17;
            do
            {
              v66 = v63 | 0x40000000;
              v63 = _InterlockedCompareExchange((volatile signed __int32 *)v17, v63 | 0x40000000, v64);
              if ( v63 == v65 )
              {
                v74 = v66;
                do
                {
                  KiHaltOnAddress((_BYTE *)v17, &v74, 4LL);
                  v63 = *(_DWORD *)v17;
                }
                while ( *(_DWORD *)v17 == v66 );
              }
              v64 = v63;
              v65 = v63;
            }
            while ( (v63 & 0x80000000) != v47 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v61);
        }
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    v72 = _InterlockedExchange((volatile __int32 *)v17, *(_DWORD *)(v17 + 4) | v45);
    if ( (v72 & 0x40000000) != 0 )
    {
      KeWakeAddressAll(v17);
    }
    v46 = _InterlockedDecrement((volatile signed __int32 *)v17);
    v47 = ~v46 & 0x80000000;
    if ( (v46 & 0x3FFFFFFF) == 0 )
    {
LABEL_74:
      if ( (_InterlockedExchange((volatile __int32 *)v17, *(_DWORD *)(v17 + 4) | v47) & 0x40000000) != 0 )
      {
        KeWakeAddressAll(v17);
      }
      goto LABEL_129;
    }
    v48 = 0;
    v49 = 0;
    while ( (*(_DWORD *)v17 & 0x80000000) != v47 )
    {
      if ( (++v48 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v49;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v49 & 7) == 0 )
        {
          v50 = *(_DWORD *)v17;
          if ( (*(_DWORD *)v17 & 0x80000000) != v47 )
          {
            v51 = *(_DWORD *)v17;
            v52 = *(_DWORD *)v17;
            do
            {
              v53 = v50 | 0x40000000;
              v50 = _InterlockedCompareExchange((volatile signed __int32 *)v17, v50 | 0x40000000, v51);
              if ( v50 == v52 )
              {
                v73 = v53;
                do
                {
                  KiHaltOnAddress((_BYTE *)v17, &v73, 4LL);
                  v50 = *(_DWORD *)v17;
                }
                while ( *(_DWORD *)v17 == v53 );
              }
              v51 = v50;
              v52 = v50;
            }
            while ( (v50 & 0x80000000) != v47 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v48);
        }
      }
      else
      {
        _mm_pause();
      }
    }
  }
LABEL_129:
  DWORD1(v78) = *(_DWORD *)(v21 + 52) & 0xFFFFFEBD | 0x100;
  MiFlushTbList((__int64)&v77);
  v67 = v76;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v76);
  }
  result = v67;
  __writecr8(v67);
  return result;
}
