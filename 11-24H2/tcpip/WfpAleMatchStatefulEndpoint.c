/*
 * XREFs of WfpAleMatchStatefulEndpoint @ 0x14006D3E0
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x140016690 (WfpInspectReceiveControlShimV4.c)
 *     WfpGetConnectionContext @ 0x14006D1C0 (WfpGetConnectionContext.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C984 (WfpProcessInTransportStackIndication.c)
 *     ProcessNDRecvControlIcmp @ 0x14014167C (ProcessNDRecvControlIcmp.c)
 * Callees:
 *     HasPrefix @ 0x14000E5C0 (HasPrefix.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpAleFindRemoteEndpoint @ 0x14006D83C (WfpAleFindRemoteEndpoint.c)
 *     IN6_IS_ADDR_LINKLOCAL @ 0x1400E5EB0 (IN6_IS_ADDR_LINKLOCAL.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

char __fastcall WfpAleMatchStatefulEndpoint(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        char *a6,
        __int16 a7,
        char a8,
        __int64 *a9,
        int a10,
        char a11,
        unsigned int a12,
        _BYTE *a13,
        __int64 a14)
{
  char v17; // bl
  char v18; // r14
  __int128 *v19; // rcx
  int v21; // eax
  __int64 v22; // r11
  __int64 v24; // [rsp+78h] [rbp-90h]
  int v25; // [rsp+80h] [rbp-88h] BYREF
  __int64 v26; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v27; // [rsp+90h] [rbp-78h]
  char *v28; // [rsp+98h] [rbp-70h]
  __int128 v29; // [rsp+A0h] [rbp-68h] BYREF

  v17 = 0;
  v28 = a6;
  v27 = a9;
  if ( a13 )
    *a13 = 0;
  if ( a14 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x40) != 0
      || (*(_DWORD *)(a1 + 48) & 0x80u) != 0
      || (*(_DWORD *)(a1 + 48) & 0xC000) == 0xC000 )
    {
      if ( !a11 || (v18 = 1, a10 != 1) )
        v18 = 0;
      if ( !WfpAleFindRemoteEndpoint(a1, a2, a3, a4, a5, (__int64)a6, a7, a8, (__int64)a9, 1, 0, a11, a14)
        && *(_QWORD *)a14 )
      {
        v17 = 1;
        if ( (*(_DWORD *)(*(_QWORD *)a14 + 48LL) & 0xC000) == 0xC000 && a13 )
        {
          *a13 = 1;
          return 0;
        }
        return v17;
      }
      if ( (!v18 || (*(_DWORD *)(a1 + 48) & 0x80u) != 0)
        && (*(_DWORD *)(a1 + 48) & 0x80u) != 0
        && !*(_DWORD *)v27
        && (*(_DWORD *)(a1 + 48) & 0xC000) != 0xC000 )
      {
        v26 = *v27;
        v19 = (__int128 *)&v25;
        v25 = 0;
        if ( a2 != 2 )
          v19 = &v29;
        LODWORD(v26) = 0;
        v24 = (__int64)v19;
        v29 = 0LL;
        if ( !a11 )
        {
          v21 = *(_DWORD *)(a4 + 24);
          if ( v21 == 4 || v21 == 3 )
          {
            if ( !WfpAleFindRemoteEndpoint(a1, a2, a3, a4, a5, (__int64)v19, 0, a8, (__int64)&v26, 4, 0, 0, a14)
              && *(_QWORD *)a14 )
            {
              return 1;
            }
            v19 = (__int128 *)v24;
          }
        }
        if ( !v18
          && !WfpAleFindRemoteEndpoint(a1, a2, a3, a4, a5, (__int64)v19, 0, a8, (__int64)&v26, 2, 0, a11, a14)
          && *(_QWORD *)a14 )
        {
          if ( a11 || (*(_BYTE *)(*(_QWORD *)a14 + 492LL) & 8) != 0 || HasPrefix(v28, **(char ***)(a4 + 16), a12) )
            return 1;
          if ( a7 == 17152 )
          {
            if ( a5 == 17408 && a2 == 2 && !**(_DWORD **)(v22 + 480) )
              return 1;
          }
          else if ( a7 == 8962 && a5 == 8706 && a2 == 23 && IN6_IS_ADDR_LINKLOCAL(*(const IN6_ADDR **)(v22 + 480)) )
          {
            return 1;
          }
          WfpAleDereferenceEndpoint(v22, 4);
          *(_QWORD *)a14 = 0LL;
        }
        if ( *(_DWORD *)(a4 + 24) == 1 )
        {
          if ( (*(_DWORD *)(a1 + 52) & 0x40000) != 0
            && !WfpAleFindRemoteEndpoint(a1, a2, a3, a4, a5, v24, 0, a8, (__int64)v27, 1, 2, a11, a14)
            && *(_QWORD *)a14 )
          {
            v17 = 1;
            if ( (*(_DWORD *)(*(_QWORD *)a14 + 48LL) & 0xC000) != 0xC000 || !a13 )
              return v17;
            *a13 = 1;
            v17 = 0;
          }
          if ( *(_DWORD *)(a4 + 24) == 1
            && !WfpAleFindRemoteEndpoint(a1, a2, a3, a4, a5, v24, a7, a8, (__int64)v27, 1, 1, a11, a14) )
          {
            if ( *(_QWORD *)a14 )
            {
              v17 = 1;
              if ( (*(_DWORD *)(*(_QWORD *)a14 + 48LL) & 0xC000) == 0xC000 )
              {
                if ( a13 )
                {
                  *a13 = 1;
                  return 0;
                }
              }
            }
          }
        }
      }
    }
    return v17;
  }
  return 0;
}
