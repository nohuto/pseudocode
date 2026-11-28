/*
 * XREFs of USBPORT_GetControllerNodeInfo @ 0x18002E308
 * Callers:
 *     USBPORT_QueryWmiDataBlock @ 0x1800252D0 (USBPORT_QueryWmiDataBlock.c)
 * Callees:
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 *     memset @ 0x180044740 (memset.c)
 */

__int64 __fastcall USBPORT_GetControllerNodeInfo(__int64 a1, _DWORD *a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // rbx
  __int64 result; // rax
  _DWORD *v8; // rdx
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v9 = 0LL;
  if ( a3 >= 0x4B2 )
  {
    memset(a2, 0, a3);
    *a2 = 1431519822;
    a2[1] = 1202;
    *((_QWORD *)a2 + 1) = *(_QWORD *)(v4 + 1068);
    a2[22] = 3;
    *(_OWORD *)(a2 + 23) = 0LL;
    *(_OWORD *)(a2 + 27) = 0LL;
    a2[23] = *(_DWORD *)(v4 + 1344);
    a2[24] = *(_DWORD *)(v4 + 1348);
    a2[25] = *(_DWORD *)(v4 + 1352);
    (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v4 + 1096) + 304LL))(*(_QWORD *)(v4 + 1088), &v9);
    v8 = a2 + 35;
    a2[34] = v9;
    if ( (BYTE4(v9) & 3) == 1 )
      *v8 |= 1u;
    if ( *(_DWORD *)(v4 + 1340) == 1 )
      *v8 |= 2u;
    if ( (*(_DWORD *)(v4 + 1328) & 0x20) != 0 )
      *v8 |= 4u;
    a2[31] = *(unsigned __int16 *)(v4 + 1364);
    a2[32] = *(unsigned __int16 *)(v4 + 1366);
    a2[33] = *(unsigned __int8 *)(v4 + 1368);
    result = 0LL;
  }
  else
  {
    result = 3221225507LL;
  }
  *a4 = 1202;
  return result;
}
