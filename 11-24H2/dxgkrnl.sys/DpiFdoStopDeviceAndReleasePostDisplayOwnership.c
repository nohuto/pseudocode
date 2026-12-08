/*
 * XREFs of DpiFdoStopDeviceAndReleasePostDisplayOwnership
 * Callers:
 *     DpiFdoStartAdapter
 *     DpiFdoStopAdapter
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     DpiDxgkDdiStopDevice
 *     DpiDxgkDdiStopDeviceAndReleasePostDisplayOwnership
 *     DpiFdoIsMsBddAnchoredDevice
 *     DpiFdoIsPostDevice
 *     memset
 */

__int64 __fastcall DpiFdoStopDeviceAndReleasePostDisplayOwnership(struct _DEVICE_OBJECT *a1, int a2)
{
  _QWORD *DeviceExtension; // rbx
  int v5; // esi
  __int64 v6; // r15
  __int64 v7; // rcx
  bool IsPostDevice; // di
  __int128 *v9; // r14
  PVOID ContiguousMemory; // rax
  __int64 v11; // r8
  char *v12; // rcx
  __int128 *v13; // rcx
  char v14; // al
  char *v15; // rax
  int v16; // eax
  char *v17; // rax
  __int128 *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  _DWORD v22[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v23; // [rsp+40h] [rbp-21h]
  __int128 v24; // [rsp+48h] [rbp-19h]
  __int64 v25; // [rsp+58h] [rbp-9h]
  int v26; // [rsp+60h] [rbp-1h]
  int v27; // [rsp+64h] [rbp+3h]
  int v28; // [rsp+68h] [rbp+7h]
  int v29; // [rsp+6Ch] [rbp+Bh]
  int v30; // [rsp+70h] [rbp+Fh]
  int v31; // [rsp+74h] [rbp+13h]
  __int64 v32; // [rsp+78h] [rbp+17h]

  DeviceExtension = a1->DeviceExtension;
  v5 = -1073741637;
  v6 = DeviceExtension[5];
  IsPostDevice = DpiFdoIsPostDevice((__int64)a1);
  v9 = &xmmword_14016C1D8;
  if ( !IsPostDevice )
  {
    v9 = &xmmword_14016C280;
  }
  if ( g_OSTestSigningEnabled && *((_BYTE *)DeviceExtension + 2716) && !IsPostDevice && DpiFdoIsMsBddAnchoredDevice(v7) )
  {
    ContiguousMemory = BaseAddress;
    if ( BaseAddress
      || (ContiguousMemory = MmAllocateContiguousMemory(0x300000uLL, (PHYSICAL_ADDRESS)-1LL),
          (BaseAddress = ContiguousMemory) != 0LL) )
    {
      *(_DWORD *)v9 = 1024;
      *(_QWORD *)((char *)&xmmword_14016C280 + 4) = 0x100000000300LL;
      HIDWORD(xmmword_14016C280) = 22;
      *(PHYSICAL_ADDRESS *)&xmmword_14016C290 = MmGetPhysicalAddress(ContiguousMemory);
      DWORD2(xmmword_14016C290) = dword_14016C324;
      DpiDxgkDdiStopDevice(v6, DeviceExtension[6], v11);
      v5 = 0;
    }
  }
  else
  {
    v14 = *((_BYTE *)DeviceExtension + 4040);
    if ( (v14 & 4) != 0 )
    {
      *((_BYTE *)DeviceExtension + 4040) = v14 & 0xFB;
      if ( *(_DWORD *)(v6 + 136) >= 0x3003u )
      {
        if ( *(_QWORD *)(v6 + 736) )
        {
          v15 = (char *)&xmmword_14016C1E8 + 12;
          if ( !IsPostDevice )
          {
            v15 = (char *)&xmmword_14016C290 + 12;
          }
          *(_DWORD *)v15 = 0;
          v16 = DpiDxgkDdiStopDeviceAndReleasePostDisplayOwnership(
                  v6,
                  DeviceExtension[6],
                  (unsigned int)dword_14016C324,
                  (unsigned int *)v9);
          v5 = v16;
          if ( v16 < 0 )
          {
            WdLogSingleEntry1(2LL, v16);
            WdLogGlobalForLineNumber = 13243;
            v12 = (char *)&xmmword_14016C1E8 + 8;
            if ( !IsPostDevice )
            {
              v12 = (char *)&xmmword_14016C290 + 8;
            }
            goto LABEL_13;
          }
          if ( *(_DWORD *)v9 )
          {
            if ( *((_BYTE *)DeviceExtension + 1153) )
            {
              goto LABEL_10;
            }
            dword_14016C36C = 2;
            v12 = (char *)&xmmword_14016C1E8 + 8;
          }
          else
          {
            WdLogSingleEntry1(4LL, v6);
            WdLogGlobalForLineNumber = 13255;
            v12 = (char *)&xmmword_14016C1E8 + 8;
            v17 = (char *)&xmmword_14016C1E8 + 8;
            if ( !IsPostDevice )
            {
              v17 = (char *)&xmmword_14016C290 + 8;
            }
            *(_DWORD *)v17 = -3;
            dword_14016C36C = 0;
          }
          if ( !IsPostDevice )
          {
            v12 = (char *)&xmmword_14016C290 + 8;
          }
          goto LABEL_32;
        }
      }
    }
  }
LABEL_10:
  v12 = (char *)&xmmword_14016C1E8 + 8;
  if ( !IsPostDevice )
  {
    v12 = (char *)&xmmword_14016C290 + 8;
  }
  if ( v5 < 0 )
  {
LABEL_13:
    *v9 = 0LL;
    v9[1] = 0LL;
    *(_DWORD *)v12 = -1;
    v13 = (__int128 *)&unk_14016C1F8;
    if ( !IsPostDevice )
    {
      v13 = &xmmword_14016C2A0;
    }
    memset(v13, 0, 0x80uLL);
    if ( !*((_BYTE *)DeviceExtension + 1153) )
    {
      dword_14016C36C = 0;
    }
    goto LABEL_38;
  }
LABEL_32:
  if ( *(_DWORD *)v12 != dword_14016C324 )
  {
    v18 = (__int128 *)&unk_14016C1F8;
    if ( !IsPostDevice )
    {
      v18 = &xmmword_14016C2A0;
    }
    memset(v18, 0, 0x80uLL);
  }
LABEL_38:
  if ( DpiFdoIsPostDevice(qword_14016C278) )
  {
    *((_OWORD *)&DpGlobals + 56) = *(_OWORD *)((char *)&DpGlobals + 728);
    *((_OWORD *)&DpGlobals + 57) = *(_OWORD *)((char *)&DpGlobals + 744);
    *((_OWORD *)&DpGlobals + 58) = *(_OWORD *)((char *)&DpGlobals + 760);
    *((_OWORD *)&DpGlobals + 59) = *(_OWORD *)((char *)&DpGlobals + 776);
    *((_OWORD *)&DpGlobals + 60) = *(_OWORD *)((char *)&DpGlobals + 792);
    *((_OWORD *)&DpGlobals + 61) = *(_OWORD *)((char *)&DpGlobals + 808);
    *((_OWORD *)&DpGlobals + 62) = *(_OWORD *)((char *)&DpGlobals + 824);
    *((_OWORD *)&DpGlobals + 63) = *(_OWORD *)((char *)&DpGlobals + 840);
    *((_OWORD *)&DpGlobals + 64) = *(_OWORD *)((char *)&DpGlobals + 856);
    *((_OWORD *)&DpGlobals + 65) = *(_OWORD *)((char *)&DpGlobals + 872);
  }
  if ( DpiFdoIsMsBddAnchoredDevice((__int64)a1) )
  {
    dword_14016C320 = 2;
  }
  v23 = v19;
  v24 = 0LL;
  v27 = v19;
  v20 = DeviceExtension[337];
  v23 = 0LL;
  v32 = v20;
  v22[0] = 30;
  v22[1] = 72;
  v26 = v19;
  v25 = v19;
  v24 = 0LL;
  v28 = 98;
  v29 = a2;
  v30 = v5;
  v31 = v19;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v22, DeviceExtension[737]);
  return (unsigned int)v5;
}
