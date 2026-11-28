/*
 * XREFs of PmIoctlDsm @ 0x140027728
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmIoctlDsmConversionQuery@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001FB58 (-PmIoctlDsmConversionQuery@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PmIoctlRedirect @ 0x1400278D0 (PmIoctlRedirect.c)
 */

__int64 __fastcall PmIoctlDsm(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  unsigned int v5; // r11d
  unsigned int v6; // r8d
  unsigned int v7; // r9d
  _DWORD *v8; // rcx
  int v9; // r10d
  int v10; // edx
  unsigned int v11; // eax
  unsigned int v12; // ebx
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // r8d
  bool v19; // zf
  unsigned int v20; // r9d
  bool v21; // cf

  v2 = *((_QWORD *)a2 + 23);
  v5 = 0;
  v6 = 0;
  v7 = *(_DWORD *)(v2 + 16);
  if ( v7 < 0x1C )
  {
    v12 = -1073741820;
    goto LABEL_16;
  }
  v8 = (_DWORD *)*((_QWORD *)a2 + 3);
  v9 = v8[4];
  if ( v9 )
  {
    v14 = v8[3];
    v6 = v9 + v14;
    if ( v9 + v14 < v14 )
      goto LABEL_15;
    if ( v14 < 0x1C || v6 > v7 )
      goto LABEL_14;
  }
  v10 = v8[6];
  if ( v10 )
  {
    if ( (v8[2] & 1) != 0 )
      goto LABEL_14;
    v11 = v8[5];
    v5 = v10 + v11;
    if ( v10 + v11 >= v11 )
    {
      if ( !v11 || (v10 & 0xF) != 0 || v11 < 0x1C || v5 > v7 || (((_BYTE)v8 + (_BYTE)v11) & 7) != 0 )
        goto LABEL_14;
      goto LABEL_11;
    }
LABEL_15:
    v12 = -1073741675;
    goto LABEL_16;
  }
LABEL_11:
  if ( v9 && v10 )
  {
    v15 = v8[3];
    v16 = v8[5];
    if ( v15 >= v16 )
    {
      if ( v5 > v15 )
        goto LABEL_14;
    }
    else if ( v6 > v16 )
    {
      goto LABEL_14;
    }
  }
  if ( v8[1] != -2147483620 )
    return (unsigned int)PmIoctlRedirect(a1, a2);
  if ( *v8 != 28 || v9 || v8[3] )
    goto LABEL_14;
  v17 = v8[5];
  if ( (v8[2] & 1) != 0 )
  {
    if ( v17 )
      goto LABEL_14;
    v18 = v8[6];
    v19 = v18 == 0;
  }
  else
  {
    if ( v17 < 0x1C )
      goto LABEL_14;
    if ( v17 > v7 )
      goto LABEL_14;
    if ( (v17 & 7) != 0 )
      goto LABEL_14;
    v18 = v8[6];
    if ( v18 < 0x10 || v18 > v7 - v17 || (v18 & 0xF) != 0 )
      goto LABEL_14;
    v19 = v18 == 16;
  }
  if ( v19 )
  {
    v20 = v8[3];
    v21 = v17 < v20;
    if ( v17 <= v20 )
    {
LABEL_46:
      if ( !v21 || v18 + v17 <= v20 )
      {
        if ( *(_DWORD *)(v2 + 8) >= 0x38u )
          v12 = PmIoctlDsmConversionQuery(a1, a2);
        else
          v12 = -1073741789;
        goto LABEL_16;
      }
      goto LABEL_14;
    }
    if ( v20 <= v17 )
    {
      v21 = 0;
      goto LABEL_46;
    }
  }
LABEL_14:
  v12 = -1073741811;
LABEL_16:
  *((_DWORD *)a2 + 12) = v12;
  IofCompleteRequest(a2, 0);
  return v12;
}
