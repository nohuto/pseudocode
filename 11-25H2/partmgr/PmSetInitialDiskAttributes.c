/*
 * XREFs of PmSetInitialDiskAttributes @ 0x14001F528
 * Callers:
 *     PmIoctlReauctionDisk @ 0x140008458 (PmIoctlReauctionDisk.c)
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140009AB4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmSetDiskAttributes @ 0x14000709C (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     PmGetDeviceParameter @ 0x1400298BC (PmGetDeviceParameter.c)
 */

__int64 __fastcall PmSetInitialDiskAttributes(__int64 a1)
{
  int v1; // edi
  __int64 v3; // rsi
  unsigned int v4; // ecx
  __int64 result; // rax
  bool v6; // zf
  unsigned int v7; // ecx
  int v8; // eax
  int v9; // [rsp+30h] [rbp-40h]
  int v10; // [rsp+38h] [rbp-38h] BYREF
  int v11; // [rsp+3Ch] [rbp-34h]
  __int64 v12; // [rsp+40h] [rbp-30h]
  __int64 v13; // [rsp+48h] [rbp-28h]
  __int128 v14; // [rsp+50h] [rbp-20h]

  v1 = 0;
  v11 = 0;
  v14 = 0LL;
  v3 = *((_QWORD *)PmControlObject + 8);
  if ( (*(_DWORD *)(a1 + 512) & 0x2000) == 0 )
  {
    if ( *(_DWORD *)(a1 + 168) == -1 )
    {
      v4 = 7;
      v1 = 2;
      goto LABEL_21;
    }
    result = PmGetDeviceParameter((struct _DEVICE_EXTENSION *)a1);
    if ( (int)result >= 0 )
    {
      v4 = 0;
      *(_QWORD *)(a1 + 536) = 0LL;
LABEL_20:
      v1 = 1;
      goto LABEL_21;
    }
    if ( (_DWORD)result != -1073741772 )
      return result;
    v9 = 0;
    KeWaitForSingleObject((PVOID)(v3 + 16), Executive, 0, 0, 0LL);
    switch ( *(_DWORD *)(v3 + 160) )
    {
      case 2:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL) & 1) != 0 )
          goto LABEL_19;
        v7 = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 28LL);
        if ( v7 > 0x10 )
          goto LABEL_19;
        v8 = 67138;
        if ( !_bittest(&v8, v7) )
          goto LABEL_19;
        if ( (*(_DWORD *)(a1 + 512) & 0x1000) == 0 )
          goto LABEL_18;
        v6 = *(_BYTE *)(v3 + 168) == 0;
        break;
      case 3:
LABEL_18:
        v9 = 3;
        goto LABEL_19;
      case 4:
        v6 = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL) & 0x40000) == 0;
        break;
      default:
LABEL_19:
        KeReleaseMutex((PRKMUTEX)(v3 + 16), 0);
        v4 = v9;
        LOBYTE(v11) = 1;
        goto LABEL_20;
    }
    if ( v6 )
      goto LABEL_18;
    goto LABEL_19;
  }
  v4 = 4;
LABEL_21:
  v13 = -1LL;
  v12 = v4;
  v10 = 40;
  return PmSetDiskAttributes(a1, (__int64)&v10, v1);
}
