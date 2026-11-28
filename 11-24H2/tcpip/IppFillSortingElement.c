/*
 * XREFs of IppFillSortingElement @ 0x1400784A0
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x140077EA8 (IppEvaluateSortInformationEx.c)
 * Callees:
 *     IppAddressFromNextHop @ 0x140011590 (IppAddressFromNextHop.c)
 *     IppFindWolContext @ 0x140021A90 (IppFindWolContext.c)
 *     IppProcessInternetConnectivityFlags @ 0x140021D3C (IppProcessInternetConnectivityFlags.c)
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     IppLookupPrefixPolicy @ 0x140078890 (IppLookupPrefixPolicy.c)
 *     CommonPrefixLength @ 0x140078A40 (CommonPrefixLength.c)
 *     IppGetRouteKey @ 0x140078F40 (IppGetRouteKey.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppFillSortingElement(__int64 a1, int a2, int a3, void *a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v9; // r13
  _DWORD *Hop; // r12
  int v11; // eax
  __int64 v12; // r8
  char *v13; // rbx
  __int64 v14; // rcx
  char v15; // dl
  int v16; // eax
  __int64 v17; // rdx
  char v18; // cl
  void *v19; // r12
  char v20; // al
  __int64 v21; // r8
  char v22; // dl
  char v23; // r15
  unsigned __int8 v24; // al
  unsigned int v25; // ecx
  int v26; // r15d
  char v27; // al
  __int64 v28; // rdx
  char v29; // dl
  __int64 v30; // rcx
  __int64 *WolContext; // rax
  char v32; // al
  int v33; // eax
  KIRQL v34[4]; // [rsp+20h] [rbp-A1h] BYREF
  _DWORD Size[3]; // [rsp+24h] [rbp-9Dh] BYREF
  int v36; // [rsp+30h] [rbp-91h]
  void *Buf1; // [rsp+38h] [rbp-89h]
  _OWORD v38[3]; // [rsp+40h] [rbp-81h] BYREF
  _BYTE v39[80]; // [rsp+70h] [rbp-51h] BYREF

  v36 = a3;
  Buf1 = a4;
  *(_QWORD *)&Size[1] = 0LL;
  memset(v38, 0, sizeof(v38));
  memset(v39, 0, 0x48uLL);
  v9 = *(_QWORD *)(**(_QWORD **)(a6 + 8) + 40LL);
  Hop = IppAddressFromNextHop(a6);
  v11 = v36;
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  *(_DWORD *)a1 = a2;
  v13 = (char *)(a1 + 8);
  *(_DWORD *)(a1 + 4) = v11;
  *(_WORD *)(a1 + 8) = 0;
  v14 = *(_QWORD *)(a6 + 8);
  Size[0] = v12;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(v14 + 400);
  v15 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 48LL) + 12LL) != 131 ? 0 : 0x80;
  *(_BYTE *)(a1 + 8) = v15;
  if ( *(_DWORD *)a6 == 1701736521 )
  {
    if ( a7 )
    {
      IppProcessInternetConnectivityFlags(a7, a6, (_BYTE *)(a1 + 8));
      v15 = *v13;
      v12 = Size[0];
    }
    if ( *(_BYTE *)(a6 + 80)
      || *(_DWORD *)(*(_QWORD *)(a6 + 16) + 96LL) != 1
      || (*(_BYTE *)(*(_QWORD *)(a6 + 8) + 395LL) & 8) != 0 )
    {
      *v13 = v15 | 1;
    }
  }
  if ( (int *)v9 == &Ipv4Global && *(_DWORD *)Buf1 != *Hop )
    *(_BYTE *)(a1 + 28) = CommonPrefixLength(Hop, **(_QWORD **)(a5 + 16), v12);
  v16 = memcmp(Buf1, Hop, Size[0]);
  v17 = 0LL;
  if ( !v16 || (v33 = memcmp((const void *)(a5 + 204), Hop, Size[0]), v17 = 0LL, v18 = 2, !v33) )
    v18 = 0;
  *(_BYTE *)(a1 + 9) = v18 | *(_BYTE *)(a1 + 9) & 0xFD;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a5 + 200);
  if ( a7 )
  {
    if ( (int *)v9 == &Ipv4Global )
    {
      IppGetRouteKey(a7, v38);
      v32 = BYTE8(v38[0]);
    }
    else
    {
      IppGetRouteKey(a7, v39);
      v32 = v39[20];
    }
    *(_BYTE *)(a1 + 36) = v32;
  }
  else
  {
    *(_BYTE *)(a1 + 36) = 0;
  }
  v19 = Buf1;
  *(_DWORD *)(a1 + 40) = v36;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a5 + 104);
  *(_BYTE *)(a1 + 22) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  v20 = (*(__int64 (__fastcall **)(void *, __int64))(v9 + 168))(v19, v17);
  v21 = Size[0];
  *(_BYTE *)(a1 + 20) = v20;
  v22 = *v13 & 0xDF | (*(_QWORD *)(a6 + 8) != *(_QWORD *)(a5 + 8) ? 0x20 : 0);
  *v13 = v22;
  v23 = v22 & 0xBF | (*(_BYTE *)(a5 + 60) != 69 ? 0 : 0x40);
  *v13 = v23;
  v24 = CommonPrefixLength(v19, **(_QWORD **)(a5 + 16), v21);
  v25 = Size[0];
  *(_BYTE *)(a1 + 21) = v24;
  if ( v24 == 8 * v25 )
    *v13 = v23 | 0x10;
  if ( (unsigned int)v24 > *(_DWORD *)(a5 + 188) )
    *(_BYTE *)(a1 + 21) = *(_BYTE *)(a5 + 188);
  if ( *(_BYTE *)(v9 + 19720) )
    *(_BYTE *)(a1 + 21) = 0;
  IppLookupPrefixPolicy(v19, v25, &Size[1]);
  v26 = Size[2];
  *(_DWORD *)(a1 + 16) = Size[1];
  v27 = (*(__int64 (__fastcall **)(void *))(v9 + 168))(v19);
  v28 = Size[0];
  *(_BYTE *)(a1 + 20) = v27;
  IppLookupPrefixPolicy(**(_QWORD **)(a5 + 16), v28, &Size[1]);
  if ( v26 != Size[2] && v26 != -1 && Size[2] != -1 )
    *v13 |= 8u;
  v29 = *v13 & 0xFD | (*(_BYTE *)(a1 + 20) != *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28 ? 2 : 0);
  *v13 = v29;
  if ( *(_DWORD *)(a5 + 104) != 4 )
    *v13 = v29 | 4;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 48LL) + 28LL) & 0x1400) == 0x1400 )
    {
      v30 = *(_QWORD *)(a5 + 8);
      v34[0] = 0;
      RtlAcquireReadLock((volatile signed __int32 *)(v30 + 376), v34);
      WolContext = IppFindWolContext(a5);
      if ( !WolContext || !*((_DWORD *)WolContext + 4) )
        *(_BYTE *)(a1 + 9) |= 4u;
      RtlReleaseReadLock(*(_QWORD *)(a5 + 8) + 376LL, v34[0]);
    }
    else
    {
      *(_BYTE *)(a1 + 9) |= 4u;
    }
  }
}
