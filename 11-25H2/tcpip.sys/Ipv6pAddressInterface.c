/*
 * XREFs of Ipv6pAddressInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IN6_IS_ADDR_UNSPECIFIED
 *     IppDereferenceLocalAddress
 *     IppFindOrCreateLocalAddress
 *     IppSetAllLocalAddressParameters
 *     IppStartLinkLocalAddressConfiguration
 *     IppUpdateUnicastRoute
 *     Ipv6pConfigureIscsiInterface
 *     Ipv6pJoinGroupAtMultipleScopes
 *     memset
 *     WPP_SF_D_IPV6_
 *     WPP_SF_D_IPV6_D
 *     WPP_SF_Dd
 */

__int64 __fastcall Ipv6pAddressInterface(__int64 a1)
{
  volatile signed __int64 v2; // rcx
  __int64 v3; // r14
  __int64 v4; // rax
  bool v5; // zf
  char v6; // di
  int started; // edi
  int v8; // r8d
  unsigned int v9; // edi
  __int64 result; // rax
  unsigned int v11; // esi
  unsigned int v12; // edi
  __int64 v13; // r8
  _QWORD *v14; // r9
  __int64 v15; // rdx
  WPP_TRACE_CONTROL_BLOCK *v16; // r8
  unsigned __int16 v17; // dx
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // rdx
  WPP_TRACE_CONTROL_BLOCK *v21; // r10
  unsigned __int16 v22; // dx
  __int64 v23; // [rsp+28h] [rbp-E0h]
  __int64 v24; // [rsp+28h] [rbp-E0h]
  __int64 v25; // [rsp+28h] [rbp-E0h]
  __int64 v26; // [rsp+28h] [rbp-E0h]
  __int64 v27; // [rsp+30h] [rbp-D8h]
  __int64 v28; // [rsp+30h] [rbp-D8h]
  __int64 v29; // [rsp+38h] [rbp-D0h]
  __int64 v30; // [rsp+38h] [rbp-D0h]
  __int64 v31; // [rsp+38h] [rbp-D0h]
  __int64 v32; // [rsp+38h] [rbp-D0h]
  __int64 v33; // [rsp+48h] [rbp-C0h]
  __int64 v34; // [rsp+48h] [rbp-C0h]
  __int64 v35; // [rsp+48h] [rbp-C0h]
  __int64 v36; // [rsp+48h] [rbp-C0h]
  __int64 v37; // [rsp+58h] [rbp-B0h]
  __int64 v38; // [rsp+58h] [rbp-B0h]
  __int64 v39; // [rsp+58h] [rbp-B0h]
  __int64 v40; // [rsp+58h] [rbp-B0h]
  __int64 v41; // [rsp+68h] [rbp-A0h]
  __int64 v42; // [rsp+68h] [rbp-A0h]
  __int64 v43; // [rsp+68h] [rbp-A0h]
  __int64 v44; // [rsp+78h] [rbp-90h] BYREF
  __int64 v45; // [rsp+80h] [rbp-88h] BYREF
  __int64 v46; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v47; // [rsp+90h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-70h] BYREF
  __int64 v49; // [rsp+B0h] [rbp-58h]
  _QWORD v50[8]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i si128; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v52; // [rsp+108h] [rbp+0h]

  LODWORD(v44) = 0;
  v2 = *(_QWORD *)a1;
  v47 = 0LL;
  v3 = *(_QWORD *)(v2 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v45 = 0LL;
  v46 = 0LL;
  v5 = *(_DWORD *)(v4 + 12) == 24;
  v49 = v3;
  if ( v5 )
  {
    v6 = 1;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v6 = 0;
    if ( (*(_DWORD *)(v4 + 28) & 2) != 0 )
    {
      result = Ipv6pJoinGroupAtMultipleScopes((volatile signed __int64 *)a1);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
  {
    ;
  }
  if ( v6 )
  {
    started = IppFindOrCreateLocalAddress(
                *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                (IN_ADDR *)&in6addr_loopback,
                1,
                a1,
                34,
                -1,
                -1,
                128,
                1,
                0LL,
                0,
                0LL,
                &v47);
    if ( started >= 0 )
    {
      IppDereferenceLocalAddress((__int64)v47);
      goto LABEL_7;
    }
LABEL_16:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)started;
  }
  started = IppStartLinkLocalAddressConfiguration((_DWORD *)a1, 0xFFFFFFFFLL);
  if ( started < 0 )
  {
    goto LABEL_16;
  }
LABEL_7:
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64))(v3 + 152))(a1);
    if ( started < 0 )
    {
      goto LABEL_16;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v8 = Ipv6pConfigureIscsiInterface(a1);
  if ( v8 < 0
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 3u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    LODWORD(v23) = v8;
    WPP_SF_Dd(
      WPP_GLOBAL_Control->Logger,
      0xCu,
      (__int64)&WPP_5579039579733298c40bb709f3185804_Traceguids,
      *(_DWORD *)(a1 + 8),
      v23);
  }
  LOBYTE(v41) = 0;
  LODWORD(v37) = 0;
  LODWORD(v33) = 0;
  LODWORD(v29) = 0;
  LODWORD(v23) = 24;
  if ( (int)NsiAllocateAndGetTable(
              0LL,
              *(_QWORD *)(v3 + 32),
              10LL,
              (__int64)&v45,
              v23,
              0LL,
              v29,
              0LL,
              v33,
              0LL,
              v37,
              (__int64)&v44,
              v41) >= 0 )
  {
    v52.m128i_i64[0] = 0LL;
    v52.m128i_i32[2] = 0;
    si128 = 0LL;
    memset(v50, 0, sizeof(v50));
    v9 = 0;
    v50[0] = *(_QWORD *)(v3 + 19528);
    LODWORD(v50[3]) = 24;
    LODWORD(v50[5]) = 28;
    LODWORD(v50[6]) = 2;
    if ( !(_DWORD)v44 )
    {
LABEL_11:
      NsiFreeTable(v45, 0LL, 0LL, 0LL);
      goto LABEL_12;
    }
    while ( 1 )
    {
      v14 = (_QWORD *)(v45 + 24LL * v9);
      if ( *v14 == *(_QWORD *)(a1 + 16) )
      {
        v15 = *(_QWORD *)(v3 + 32);
        v52.m128i_i16[0] = -1;
        v52.m128i_i16[4] = -1;
        LODWORD(v38) = 0;
        LODWORD(v34) = 0;
        si128.m128i_i64[0] = -1LL;
        v52.m128i_i32[1] = -1;
        si128.m128i_i64[1] = 0x1000000010LL;
        LODWORD(v30) = 28;
        LODWORD(v24) = 24;
        if ( (int)NsiGetAllParameters(0LL, v15, 10LL, (__int64)v14, v24, (__int64)&si128, v30, 0LL, v34, 0LL, v38) >= 0 )
        {
          v50[2] = v45 + 24LL * v9;
          v50[4] = &si128;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v50, 1, (volatile signed __int64 *)a1) >= 0 )
          {
            goto LABEL_51;
          }
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 3u
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
          {
            goto LABEL_51;
          }
          v17 = 14;
        }
        else
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 3u
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
          {
            goto LABEL_51;
          }
          v17 = 13;
        }
        WPP_SF_D_IPV6_(v16->Logger, v17, (__int64)v16, *(_DWORD *)(a1 + 8), v45 + 8 + 24LL * v9);
      }
LABEL_51:
      if ( ++v9 >= (unsigned int)v44 )
      {
        goto LABEL_11;
      }
    }
  }
LABEL_12:
  LOBYTE(v42) = 0;
  LODWORD(v38) = 0;
  LODWORD(v34) = 0;
  LODWORD(v30) = 0;
  LODWORD(v24) = 24;
  if ( (int)NsiAllocateAndGetTable(
              0LL,
              *(_QWORD *)(v3 + 32),
              8LL,
              (__int64)&v45,
              v24,
              0LL,
              v30,
              0LL,
              v34,
              0LL,
              v38,
              (__int64)&v44,
              v42) >= 0 )
  {
    memset(v50, 0, sizeof(v50));
    v12 = 0;
    v50[0] = *(_QWORD *)(v3 + 19528);
    LODWORD(v50[3]) = 24;
    LODWORD(v50[6]) = 2;
    if ( (_DWORD)v44 )
    {
      do
      {
        if ( *(_QWORD *)(v45 + 24LL * v12) == *(_QWORD *)(a1 + 16) )
        {
          v50[2] = v45 + 24LL * v12;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v50, 2, (volatile signed __int64 *)a1) < 0
            && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 3u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              WPP_GLOBAL_Control->Logger,
              0xFu,
              (__int64)WPP_GLOBAL_Control,
              *(_DWORD *)(a1 + 8),
              v45 + 8 + 24LL * v12);
          }
        }
        ++v12;
      }
      while ( v12 < (unsigned int)v44 );
      v3 = v49;
    }
    NsiFreeTable(v45, 0LL, 0LL, 0LL);
  }
  LOBYTE(v43) = 0;
  LODWORD(v39) = 0;
  LODWORD(v35) = 0;
  LODWORD(v31) = 0;
  LODWORD(v25) = 72;
  if ( (int)NsiAllocateAndGetTable(
              0LL,
              *(_QWORD *)(v3 + 32),
              16LL,
              (__int64)&v46,
              v25,
              0LL,
              v31,
              0LL,
              v35,
              0LL,
              v39,
              (__int64)&v44,
              v43) < 0 )
  {
    goto LABEL_14;
  }
  v11 = 0;
  v52.m128i_i64[0] = 0LL;
  si128 = 0LL;
  v52.m128i_i32[2] = 0;
  for ( v52.m128i_i8[12] = 0; v11 < (unsigned int)v44; ++v11 )
  {
    v18 = v46 + 72LL * v11;
    if ( *(_QWORD *)(v18 + 40) != *(_QWORD *)(a1 + 16) || !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v18 + 56)) )
    {
      continue;
    }
    v20 = *(_QWORD *)(v3 + 32);
    LODWORD(v40) = 0;
    LODWORD(v36) = 0;
    LODWORD(v32) = 32;
    LODWORD(v26) = 72;
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v52 = si128;
    if ( (int)NsiGetAllParameters(0LL, v20, 16LL, v19, v26, (__int64)&si128, v32, 0LL, v36, 0LL, v40) >= 0 )
    {
      if ( (int)IppUpdateUnicastRoute(
                  2,
                  (__int64 *)a1,
                  0LL,
                  v46 + 4 + 72LL * v11,
                  *(_BYTE *)(v46 + 72LL * v11 + 20),
                  v46 + 22 + 72LL * v11,
                  *(_BYTE *)(v46 + 72LL * v11 + 38),
                  0,
                  (unsigned __int8 *)&si128,
                  (IN_ADDR *)(v46 + 56 + 72LL * v11)) >= 0 )
      {
        continue;
      }
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 3u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
      {
        continue;
      }
      v22 = 17;
    }
    else
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 3u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
      {
        continue;
      }
      v22 = 16;
    }
    LODWORD(v28) = *(unsigned __int8 *)(v46 + 72LL * v11 + 20);
    WPP_SF_D_IPV6_D(v21->Logger, v22, v46 + 4 + 72LL * v11, *(_DWORD *)(a1 + 8), v46 + 4 + 72LL * v11, v28);
  }
  NsiFreeTable(v46, 0LL, 0LL, 0LL);
LABEL_14:
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
  {
    v52 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    si128 = v52;
    v52.m128i_i32[0] = 2;
    if ( (int)IppUpdateUnicastRoute(
                2,
                (__int64 *)a1,
                0LL,
                (__int64)&in6addr_multicastprefix,
                8,
                0LL,
                0,
                1,
                (unsigned __int8 *)&si128,
                0LL) < 0
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      LODWORD(v27) = 8;
      WPP_SF_D_IPV6_D(
        WPP_GLOBAL_Control->Logger,
        0x12u,
        v13,
        *(_DWORD *)(a1 + 8),
        (__int64)&in6addr_multicastprefix,
        v27);
    }
  }
  return 0LL;
}
