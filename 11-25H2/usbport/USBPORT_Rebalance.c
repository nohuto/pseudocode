/*
 * XREFs of USBPORT_Rebalance @ 0x18002E928
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x18002606C (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_FreeBandwidthUSB20 @ 0x18002E718 (USBPORT_FreeBandwidthUSB20.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USB2LIB_GetCMASK @ 0x18002E10C (USB2LIB_GetCMASK.c)
 *     USB2LIB_GetSMASK @ 0x18002E1E0 (USB2LIB_GetSMASK.c)
 *     USBPORT_RebalanceEndpoints @ 0x18002EBBC (USBPORT_RebalanceEndpoints.c)
 */

__int64 __fastcall USBPORT_Rebalance(__int64 a1, _QWORD **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rsi
  __int64 v9; // rbx
  char SMASK; // r12
  char CMASK; // al
  int v12; // r8d
  int v13; // edx
  char v14; // cl
  __int64 *v15; // rax
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int64 result; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v22; // [rsp+28h] [rbp-28h]
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v24; // [rsp+38h] [rbp-18h]
  __int64 v25; // [rsp+40h] [rbp-10h] BYREF
  __int64 *v26; // [rsp+48h] [rbp-8h]

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v4 = *(_QWORD *)(a1 + 64);
  v24 = &v23;
  v23 = (__int64)&v23;
  v22 = &v21;
  v21 = (__int64)&v21;
  v26 = &v25;
  v25 = (__int64)&v25;
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_DWORD *)v5 = 1044533810;
  }
  while ( 1 )
  {
    v6 = *a2;
    if ( *a2 == a2 )
      break;
    if ( (_QWORD **)v6[1] != a2 || (v7 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
LABEL_26:
      __fastfail(3u);
    *a2 = v7;
    v8 = v6 - 45;
    v7[1] = a2;
    USBPORT_AssertSig((ULONG_PTR)(v6 - 45), *((_DWORD *)v6 - 86), 0x50456368u);
    v9 = v6[17];
    *v6 = 0LL;
    v6[1] = 0LL;
    SMASK = USB2LIB_GetSMASK(v9);
    CMASK = USB2LIB_GetCMASK(v9);
    v12 = *((_DWORD *)v6 + 21);
    v13 = *(unsigned __int8 *)(v9 + 46);
    v14 = *(_BYTE *)(v9 + 44);
    if ( v12 )
    {
      if ( v12 == 3
        && (SMASK != *((_BYTE *)v8 + 484)
         || CMASK != *((_BYTE *)v8 + 485)
         || v13 != *((_DWORD *)v8 + 110)
         || v14 != *((_BYTE *)v8 + 430)) )
      {
        if ( v14 == *((_BYTE *)v8 + 430) && v13 == *((_DWORD *)v8 + 110) )
        {
          v15 = v24;
          if ( (__int64 *)*v24 != &v23 )
            goto LABEL_26;
          *v6 = &v23;
          v6[1] = v15;
          *v15 = (__int64)v6;
          v24 = v6;
        }
        else
        {
          v16 = v22;
          if ( (__int64 *)*v22 != &v21 )
            goto LABEL_26;
          *v6 = &v21;
          v6[1] = v16;
          *v16 = (__int64)v6;
          v22 = v6;
        }
      }
    }
    else if ( (SMASK != *((_BYTE *)v8 + 484)
            || CMASK != *((_BYTE *)v8 + 485)
            || v13 != *((_DWORD *)v8 + 110)
            || v14 != *((_BYTE *)v8 + 430))
           && v14 == *((_BYTE *)v8 + 430)
           && v13 == *((_DWORD *)v8 + 110) )
    {
      v17 = v26;
      if ( (__int64 *)*v26 != &v25 )
        goto LABEL_26;
      *v6 = &v25;
      v6[1] = v17;
      *v17 = (__int64)v6;
      v26 = v6;
    }
  }
  USBPORT_RebalanceEndpoints(a1, &v21);
  USBPORT_RebalanceEndpoints(a1, &v23);
  result = USBPORT_RebalanceEndpoints(a1, &v25);
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24));
    v20 = *(_QWORD *)(v19 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v19 + 32));
    *(_QWORD *)(v20 + 8) = 0LL;
    *(_QWORD *)(v20 + 16) = 0LL;
    *(_QWORD *)(v20 + 24) = 0LL;
    *(_DWORD *)v20 = 1010979378;
  }
  return result;
}
