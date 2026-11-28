/*
 * XREFs of PmIoctlQueryProperty @ 0x140028210
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     RtlStringCbCopyW @ 0x1400048F4 (RtlStringCbCopyW.c)
 *     memset @ 0x140012BC0 (memset.c)
 */

NTSTATUS __fastcall PmIoctlQueryProperty(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v3; // ebp
  __int64 v4; // rcx
  _DWORD *v6; // rdi
  int v8; // edx
  unsigned int v9; // r14d
  int v10; // ecx
  int v11; // r11d
  __int64 v12; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v4 + 16) < 0xCu )
  {
    v3 = -1073741820;
  }
  else
  {
    v6 = *(_DWORD **)(a2 + 24);
    if ( *v6 != 58 || *(_DWORD *)(*(_QWORD *)(v2 + 232) + 28LL) == 18 )
    {
      ++*(_BYTE *)(a2 + 67);
      *(_QWORD *)(a2 + 184) = v4 + 72;
      return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)a2);
    }
    v8 = v6[1];
    if ( v8 )
    {
      if ( v8 != 1 )
        v3 = -1073741822;
    }
    else
    {
      v9 = *(_DWORD *)(v4 + 8);
      if ( v9 < 8 )
      {
        v3 = -1073741789;
      }
      else
      {
        memset(v6, 0, v9);
        v10 = 36;
        *(_QWORD *)v6 = 36LL;
        if ( v9 >= 0x24 )
        {
          *(_OWORD *)(v6 + 2) = *(_OWORD *)(v2 + 408);
          *((_QWORD *)v6 + 3) = *(_QWORD *)(v2 + 424);
        }
        v6[1] = 36;
        v11 = *(unsigned __int16 *)(v2 + 450);
        if ( *(_WORD *)(v2 + 450) && v11 + 36 <= v9 )
        {
          RtlStringCbCopyW((NTSTRSAFE_PWSTR)v6 + 18, v9 - 36, *(NTSTRSAFE_PCWSTR *)(v2 + 456));
          v10 = v6[1];
          v6[8] = v10;
        }
        v12 = (unsigned int)(v11 + v10);
        v6[1] = v12;
        if ( (unsigned int)v12 >= v9 )
          v12 = v9;
        *(_QWORD *)(a2 + 56) = v12;
      }
    }
  }
  *(_DWORD *)(a2 + 48) = v3;
  IofCompleteRequest((PIRP)a2, 0);
  return v3;
}
