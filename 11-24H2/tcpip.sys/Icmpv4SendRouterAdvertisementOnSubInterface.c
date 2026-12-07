/*
 * XREFs of Icmpv4SendRouterAdvertisementOnSubInterface
 * Callers:
 *     Icmpv4HandleRouterSolicitation
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppGetNextAddress
 *     IppSendDirect
 *     IppTicksToSeconds
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader
 *     LogIcmpSendDrop
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 */

void __fastcall Icmpv4SendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, void *a3)
{
  __int64 v3; // rbx
  unsigned int v4; // r14d
  char v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  char v9; // r12
  unsigned int v10; // r13d
  __int64 v11; // r15
  char v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int16 v15; // di
  unsigned int v16; // esi
  unsigned int v17; // eax
  __int16 v18; // r15
  __int16 v19; // r15
  _WORD *v20; // r14
  unsigned __int16 v21; // di
  int NextAddress; // eax
  _DWORD *v23; // rsi
  unsigned __int16 v24; // si
  __int64 v25; // rdx
  int v26; // eax
  unsigned __int16 v27; // di
  PVOID *v28; // rcx
  unsigned __int16 v29; // si
  __int64 v30; // r8
  int v31; // eax
  __int64 v32; // [rsp+30h] [rbp-91h]
  _WORD v33[2]; // [rsp+68h] [rbp-59h] BYREF
  unsigned int v34; // [rsp+6Ch] [rbp-55h]
  int v35; // [rsp+70h] [rbp-51h] BYREF
  unsigned int v36; // [rsp+74h] [rbp-4Dh] BYREF
  int v37; // [rsp+78h] [rbp-49h]
  unsigned int v38; // [rsp+7Ch] [rbp-45h]
  unsigned int v39; // [rsp+80h] [rbp-41h]
  _DWORD *v40; // [rsp+88h] [rbp-39h] BYREF
  PVOID *v41; // [rsp+90h] [rbp-31h] BYREF
  __int64 v42; // [rsp+98h] [rbp-29h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-21h] BYREF
  int v44; // [rsp+A8h] [rbp-19h]
  int v45; // [rsp+ACh] [rbp-15h]
  __int64 v46; // [rsp+B0h] [rbp-11h] BYREF
  unsigned __int64 v47; // [rsp+B8h] [rbp-9h]
  __int128 v48; // [rsp+C0h] [rbp-1h] BYREF
  __int64 v49; // [rsp+D0h] [rbp+Fh]
  int v53; // [rsp+140h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v42 = 0LL;
  v46 = 0LL;
  v33[0] = 0;
  v5 = *(_BYTE *)(v3 + 392);
  v6 = (unsigned __int16)(*(_WORD *)(a1 + 92) + *(_WORD *)(v3 + 130));
  v7 = (unsigned __int16)(*(_WORD *)(v3 + 130) + 20);
  v43 = 0LL;
  v8 = v6 - v7;
  v40 = 0LL;
  v41 = 0LL;
  LOBYTE(v53) = 0;
  v36 = 0;
  v39 = v7;
  v45 = v8;
  v47 = v8;
  if ( v8 <= 0x10 )
  {
    v37 = 16;
  }
  else
  {
    v37 = (unsigned __int16)v8;
  }
  if ( (v5 & 8) != 0 && (v5 & 0x10) != 0 )
  {
    v9 = 1;
    v38 = *(_DWORD *)(v3 + 772);
    v10 = 256;
  }
  else
  {
    v9 = 0;
    v38 = 0;
    v10 = -1;
  }
  v11 = *(_QWORD *)v3 + 256LL;
  v34 = v10;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)v11, &v36, (KIRQL *)&v53);
  v35 = 1;
  v49 = 0LL;
  v48 = 0LL;
  do
  {
    LOWORD(v32) = 0;
    v44 = PtEnumOverTable(*(_QWORD *)(v11 + 320), 0LL, 0LL, (__int64)&v48, 0LL, v32, (__int64)&v35, (__int64)&v42);
    if ( !v35 )
    {
      break;
    }
    PtGetKey(v42, (__int64)&v46, (__int64)v33);
    v12 = 32;
    if ( v33[0] <= 0x20u )
    {
      v12 = v33[0];
    }
    v13 = v42;
    do
    {
      v14 = *(_QWORD *)(v13 + 8) - 8LL;
      if ( (*(_BYTE *)(v13 + 28) & 2) != 0 && !v12 && *(_QWORD *)(v13 + 56) != v3 )
      {
        v9 = 1;
        if ( *(_DWORD *)(v13 + 112) > v4 )
        {
          v4 = *(_DWORD *)(v13 + 112);
        }
        if ( *(_DWORD *)(v13 + 124) < v10 )
        {
          v10 = *(_DWORD *)(v13 + 124);
        }
      }
      v13 = *(_QWORD *)(v13 + 8) - 8LL;
    }
    while ( v14 != v42 );
    v34 = v10;
  }
  while ( v44 != -1073741197 );
  RtlReleaseScalableReadLock(v11, v36, v53);
  v15 = v37;
  v16 = v38;
  if ( v9 )
  {
    if ( (*(_BYTE *)(v3 + 392) & 8) == 0 )
    {
      v16 = *(_DWORD *)(v3 + 772);
      if ( v4 < v16 )
      {
        v16 = v4;
      }
    }
    v17 = IppTicksToSeconds(v16, 0LL);
    v18 = v17;
    if ( v17 > 0xFFFF )
    {
      v18 = -1;
    }
    v19 = __ROR2__(v18, 8);
    v20 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(&v40, &v43, v39, v15, v19);
    if ( v20 )
    {
      v21 = v15 - 8;
      *(_DWORD *)(v3 + 480) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, 0LL, (PVOID **)(v3 + 592), &v41);
      v23 = v40;
      while ( NextAddress >= 0 )
      {
        if ( v21 < 8u )
        {
          v24 = (_WORD)v23 - (_WORD)v20;
          v25 = *(_QWORD *)(v43 + 8);
          LODWORD(v32) = 1;
          v26 = *(_DWORD *)(v25 + 24) - v24;
          *(_DWORD *)(v25 + 24) = v24;
          *(_DWORD *)(v25 + 88) += v26;
          IppSendDirect(v3, a1, 0LL, a2, a3, v32, v20);
          ++dword_140220C38;
          ++dword_140220C64;
          v27 = v45;
          if ( v47 <= 0x10 )
          {
            v27 = 16;
          }
          v20 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(&v40, &v43, v39, v27, v19);
          if ( !v20 )
          {
            LogIcmpSendDrop(
              *(_QWORD *)(*(_QWORD *)v3 + 40LL),
              9,
              0,
              35,
              154,
              **(_DWORD **)v3,
              **(_QWORD **)(a2 + 16),
              a3,
              (_DWORD *)v3,
              0LL,
              0,
              -536854104);
            IppDereferenceLocalAddress((__int64)v41);
            return;
          }
          v23 = v40;
          v21 = v27 - 8;
        }
        v28 = v41;
        *v23 = **(_DWORD **)v41[2];
        v23[1] = _byteswap_ulong(0x7FFFFFFF - v34);
        v53 = **(_DWORD **)v28[2];
        IppDereferenceLocalAddress((__int64)v28);
        ++*((_BYTE *)v20 + 4);
        v41 = 0LL;
        v23 += 2;
        v21 -= 8;
        v40 = v23;
        NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, &v53, (PVOID **)(v3 + 592), &v41);
      }
      v29 = (_WORD)v23 - (_WORD)v20;
      v30 = *(_QWORD *)(v43 + 8);
      LODWORD(v32) = 1;
      v31 = *(_DWORD *)(v30 + 24) - v29;
      *(_DWORD *)(v30 + 24) = v29;
      *(_DWORD *)(v30 + 88) += v31;
      IppSendDirect(v3, a1, 0LL, a2, a3, v32, v20);
      ++dword_140220C38;
      ++dword_140220C64;
    }
    else
    {
      LogIcmpSendDrop(
        *(_QWORD *)(*(_QWORD *)v3 + 40LL),
        9,
        0,
        35,
        154,
        **(_DWORD **)v3,
        **(_QWORD **)(a2 + 16),
        a3,
        (_DWORD *)v3,
        0LL,
        0,
        -536854105);
    }
  }
  else
  {
    LogIcmpSendDrop(
      *(_QWORD *)(*(_QWORD *)v3 + 40LL),
      9,
      0,
      13,
      37,
      **(_DWORD **)v3,
      **(_QWORD **)(a2 + 16),
      a3,
      (_DWORD *)v3,
      0LL,
      0,
      -536854106);
  }
}
