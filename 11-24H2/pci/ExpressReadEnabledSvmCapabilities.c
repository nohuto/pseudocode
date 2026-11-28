/*
 * XREFs of ExpressReadEnabledSvmCapabilities @ 0x14002CD3C
 * Callers:
 *     PciIommuBusInterface_GetSvmCapabilities @ 0x140061670 (PciIommuBusInterface_GetSvmCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     ExpressQueryPri @ 0x14002CC70 (ExpressQueryPri.c)
 */

__int64 __fastcall ExpressReadEnabledSvmCapabilities(__int64 a1, _DWORD *a2)
{
  unsigned __int8 v2; // si
  KSPIN_LOCK *v5; // rdi
  KIRQL v6; // bl
  int v7; // eax
  unsigned int v8; // ecx
  int v9; // edx
  __int64 result; // rax
  unsigned __int8 v11; // [rsp+70h] [rbp+40h] BYREF
  __int16 v12; // [rsp+78h] [rbp+48h] BYREF
  unsigned __int16 v13; // [rsp+80h] [rbp+50h] BYREF
  char v14; // [rsp+88h] [rbp+58h] BYREF
  char v15; // [rsp+89h] [rbp+59h] BYREF
  char v16; // [rsp+8Ah] [rbp+5Ah] BYREF
  char v17; // [rsp+8Bh] [rbp+5Bh] BYREF

  v2 = 0;
  *a2 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  if ( *(_WORD *)(a1 + 274) )
  {
    v5 = (KSPIN_LOCK *)(a1 + 280);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 280));
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v12, *(unsigned __int16 *)(a1 + 274) + 6, 2u);
    KeReleaseSpinLock(v5, v6);
  }
  v7 = *(unsigned __int16 *)(a1 + 288);
  if ( (_WORD)v7 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v13, v7 + 6, 2u);
  if ( *(_WORD *)(a1 + 290) )
  {
    ExpressQueryPri(a1, &v11, &v14, &v15, &v16, &v17);
    v2 = v11;
  }
  v8 = *a2 & 0xFFFBFFFF | (8 * (v12 & 0x8000));
  v9 = v8 ^ (v8 ^ (v2 << 19)) & 0x80000;
  result = v9 ^ (v9 ^ (v13 << 20)) & 0x100000 ^ ((v13 << 20) ^ v9 ^ (v9 ^ (v13 << 20)) & 0x100000) & 0x200000 ^ ((v13 << 20) ^ v9 ^ (v9 ^ (v13 << 20)) & 0x100000 ^ ((v13 << 20) ^ v9 ^ (v9 ^ (v13 << 20)) & 0x100000) & 0x200000) & 0x400000u;
  *a2 = result;
  return result;
}
