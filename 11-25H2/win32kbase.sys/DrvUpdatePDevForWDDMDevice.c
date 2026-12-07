/*
 * XREFs of ?DrvUpdatePDevForWDDMDevice@@YAXVPDEVOBJ@@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvUpdatePDevForWDDMVidPnSource@@YAXPEAU_LUID@@I@Z
 * Callees:
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 */

void __fastcall DrvUpdatePDevForWDDMDevice(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  unsigned int v5; // [rsp+60h] [rbp+8h] BYREF
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF

  v6 = 0LL;
  v2 = *(_QWORD *)(a1 + 2568);
  if ( (*(_DWORD *)(v2 + 160) & 0x800000) != 0
    && (int)GreDeviceIoControlImpl(*(PDEVICE_OBJECT *)(v2 + 136), 0x232043u, 0LL, 0, &v6, 8u, &v5, 1u, 1) >= 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 2584) + 184LL) = v6;
    v3 = *(_QWORD *)(a1 + 2584);
    if ( BYTE4(v6) )
    {
      *(_DWORD *)(v3 + 180) &= ~2u;
    }
    else
    {
      *(_DWORD *)(v3 + 180) |= 2u;
    }
    v4 = *(_QWORD *)(a1 + 2584);
    if ( *(_DWORD *)(v4 + 180) )
    {
      *(_DWORD *)(v4 + 72) |= 0x200000u;
    }
  }
}
