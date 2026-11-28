/*
 * XREFs of Ipv6pAddressInterface @ 0x140098CA0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     WPP_SF_Dd @ 0x14005ED38 (WPP_SF_Dd.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x140066EC0 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppUpdateUnicastRoute @ 0x140095860 (IppUpdateUnicastRoute.c)
 *     IppFindOrCreateLocalAddress @ 0x14009760C (IppFindOrCreateLocalAddress.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x140099128 (IppStartLinkLocalAddressConfiguration.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1400991CC (Ipv6pConfigureIscsiInterface.c)
 *     IppSetAllLocalAddressParameters @ 0x1400D6FCC (IppSetAllLocalAddressParameters.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x14013B9C8 (Ipv6pJoinGroupAtMultipleScopes.c)
 *     WPP_SF_D_IPV6_ @ 0x140198070 (WPP_SF_D_IPV6_.c)
 *     WPP_SF_D_IPV6_D @ 0x1401980CC (WPP_SF_D_IPV6_D.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall Ipv6pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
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
  int v13; // r8d
  _QWORD *v14; // r9
  __int64 v15; // rdx
  PDEVICE_OBJECT v16; // r8
  int v17; // edx
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // rdx
  PDEVICE_OBJECT v21; // r10
  int v22; // edx
  __int64 v23; // [rsp+28h] [rbp-E0h]
  int v24; // [rsp+68h] [rbp-A0h]
  int v25; // [rsp+68h] [rbp-A0h]
  int v26; // [rsp+68h] [rbp-A0h]
  __int64 v27; // [rsp+78h] [rbp-90h] BYREF
  __int64 v28; // [rsp+80h] [rbp-88h] BYREF
  __int64 v29; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v30; // [rsp+90h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-70h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-58h]
  _QWORD v33[8]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i si128; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v35; // [rsp+108h] [rbp+0h]

  LODWORD(v27) = 0;
  v2 = *(_QWORD *)a1;
  v30 = 0LL;
  v3 = *(_QWORD *)(v2 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v28 = 0LL;
  v29 = 0LL;
  v5 = *(_DWORD *)(v4 + 12) == 24;
  v32 = v3;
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
      result = Ipv6pJoinGroupAtMultipleScopes(a1);
      if ( (int)result < 0 )
        return result;
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  if ( v6 )
  {
    started = IppFindOrCreateLocalAddress(
                *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                (IN_ADDR *)&in6addr_loopback,
                1u,
                a1,
                34,
                -1,
                -1,
                128,
                1,
                0LL,
                0,
                0LL,
                &v30);
    if ( started >= 0 )
    {
      IppDereferenceLocalAddress((__int64)v30);
      goto LABEL_7;
    }
LABEL_16:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)started;
  }
  started = IppStartLinkLocalAddressConfiguration(a1);
  if ( started < 0 )
    goto LABEL_16;
LABEL_7:
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64))(v3 + 152))(a1);
    if ( started < 0 )
      goto LABEL_16;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v8 = Ipv6pConfigureIscsiInterface(a1);
  if ( v8 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    LODWORD(v23) = v8;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_5579039579733298c40bb709f3185804_Traceguids,
      *(_DWORD *)(a1 + 8),
      v23);
  }
  LOBYTE(v24) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 10LL, &v28, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v27, v24) >= 0 )
  {
    v35.m128i_i64[0] = 0LL;
    v35.m128i_i32[2] = 0;
    si128 = 0LL;
    memset(v33, 0, sizeof(v33));
    v9 = 0;
    v33[0] = *(_QWORD *)(v3 + 19528);
    LODWORD(v33[3]) = 24;
    LODWORD(v33[5]) = 28;
    LODWORD(v33[6]) = 2;
    if ( !(_DWORD)v27 )
    {
LABEL_11:
      NsiFreeTable(v28, 0LL, 0LL, 0LL);
      goto LABEL_12;
    }
    while ( 1 )
    {
      v14 = (_QWORD *)(v28 + 24LL * v9);
      if ( *v14 == *(_QWORD *)(a1 + 16) )
      {
        v15 = *(_QWORD *)(v3 + 32);
        v35.m128i_i16[0] = -1;
        v35.m128i_i16[4] = -1;
        si128.m128i_i64[0] = -1LL;
        v35.m128i_i32[1] = -1;
        si128.m128i_i64[1] = 0x1000000010LL;
        if ( (int)NsiGetAllParameters(0LL, v15, 10LL, v14, 24, &si128, 28, 0LL, 0, 0LL, 0) >= 0 )
        {
          v33[2] = v28 + 24LL * v9;
          v33[4] = &si128;
          if ( (int)IppSetAllLocalAddressParameters(v33, 1LL, a1) >= 0 )
            goto LABEL_51;
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_51;
          }
          v17 = 14;
        }
        else
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_51;
          }
          v17 = 13;
        }
        WPP_SF_D_IPV6_(*((_QWORD *)v16 + 3), v17, (_DWORD)v16, *(_DWORD *)(a1 + 8), v28 + 8 + 24LL * v9);
      }
LABEL_51:
      if ( ++v9 >= (unsigned int)v27 )
        goto LABEL_11;
    }
  }
LABEL_12:
  LOBYTE(v25) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 8LL, &v28, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v27, v25) >= 0 )
  {
    memset(v33, 0, sizeof(v33));
    v12 = 0;
    v33[0] = *(_QWORD *)(v3 + 19528);
    LODWORD(v33[3]) = 24;
    LODWORD(v33[6]) = 2;
    if ( (_DWORD)v27 )
    {
      do
      {
        if ( *(_QWORD *)(v28 + 24LL * v12) == *(_QWORD *)(a1 + 16) )
        {
          v33[2] = v28 + 24LL * v12;
          if ( (int)IppSetAllLocalAddressParameters(v33, 2LL, a1) < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              15,
              (_DWORD)WPP_GLOBAL_Control,
              *(_DWORD *)(a1 + 8),
              v28 + 8 + 24LL * v12);
          }
        }
        ++v12;
      }
      while ( v12 < (unsigned int)v27 );
      v3 = v32;
    }
    NsiFreeTable(v28, 0LL, 0LL, 0LL);
  }
  LOBYTE(v26) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v29, 72, 0LL, 0, 0LL, 0, 0LL, 0, &v27, v26) < 0 )
    goto LABEL_14;
  v11 = 0;
  v35.m128i_i64[0] = 0LL;
  si128 = 0LL;
  v35.m128i_i32[2] = 0;
  for ( v35.m128i_i8[12] = 0; v11 < (unsigned int)v27; ++v11 )
  {
    v18 = v29 + 72LL * v11;
    if ( *(_QWORD *)(v18 + 40) != *(_QWORD *)(a1 + 16) || !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v18 + 56)) )
      continue;
    v20 = *(_QWORD *)(v3 + 32);
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v35 = si128;
    if ( (int)NsiGetAllParameters(0LL, v20, 16LL, v19, 72, &si128, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      if ( (int)IppUpdateUnicastRoute(
                  2,
                  a1,
                  0LL,
                  v29 + 4 + 72LL * v11,
                  *(_BYTE *)(v29 + 72LL * v11 + 20),
                  v29 + 22 + 72LL * v11,
                  *(_BYTE *)(v29 + 72LL * v11 + 38),
                  0,
                  (unsigned __int8 *)&si128,
                  (IN_ADDR *)(v29 + 56 + 72LL * v11)) >= 0 )
        continue;
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        continue;
      }
      v22 = 17;
    }
    else
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        continue;
      }
      v22 = 16;
    }
    WPP_SF_D_IPV6_D(*((_QWORD *)v21 + 3), v22, v29 + 4 + 72 * v11, *(_DWORD *)(a1 + 8), v29 + 4 + 72LL * v11);
  }
  NsiFreeTable(v29, 0LL, 0LL, 0LL);
LABEL_14:
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
  {
    v35 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    si128 = v35;
    v35.m128i_i32[0] = 2;
    if ( (int)IppUpdateUnicastRoute(
                2,
                a1,
                0LL,
                (__int64)&in6addr_multicastprefix,
                8u,
                0LL,
                0,
                1,
                (unsigned __int8 *)&si128,
                0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        18,
        v13,
        *(_DWORD *)(a1 + 8),
        (__int64)&in6addr_multicastprefix);
    }
  }
  return 0LL;
}
