/*
 * XREFs of RIMIDE_InitializePointerDeviceInjection
 * Callers:
 *     ?CreateInjectionDevice@@YAHXZ
 *     NtUserCreateSyntheticPointerDevice2
 * Callees:
 *     ?BuildReportDescriptor@@YAHGGPEAUtagUSAGE_PROPERTIES@@KKPEAU_HIDP_DEVICE_DESC@@@Z
 *     __security_check_cookie
 *     memmove
 *     memset
 *     RIMIDECreatePseudoHIDDevice
 */

__int64 __fastcall RIMIDE_InitializePointerDeviceInjection(
        int a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        __int64 *a10)
{
  unsigned int v13; // edi
  char *v15; // r8
  unsigned int v16; // ecx
  __int16 v17; // si
  unsigned int v18; // edx
  unsigned int v19; // r9d
  char *v20; // r10
  __int64 v21; // rax
  __int128 v22; // xmm1
  int v24; // [rsp+40h] [rbp-C0h]
  _HIDP_DEVICE_DESC v25; // [rsp+60h] [rbp-A0h] BYREF
  _HIDP_DEVICE_DESC DeviceDescription; // [rsp+A0h] [rbp-60h] BYREF
  struct tagUSAGE_PROPERTIES v27; // [rsp+E0h] [rbp-20h] BYREF
  int v28; // [rsp+108h] [rbp+8h]
  int v29; // [rsp+10Ch] [rbp+Ch]
  int v30; // [rsp+110h] [rbp+10h]
  int v31; // [rsp+118h] [rbp+18h]
  int v32; // [rsp+11Ch] [rbp+1Ch]
  char v33; // [rsp+180h] [rbp+80h] BYREF
  int v34; // [rsp+1A8h] [rbp+A8h]
  int v35; // [rsp+1ACh] [rbp+ACh]
  int v36; // [rsp+1B0h] [rbp+B0h]
  int v37; // [rsp+1B8h] [rbp+B8h]
  int v38; // [rsp+1BCh] [rbp+BCh]
  int v39; // [rsp+1C8h] [rbp+C8h]
  int v40; // [rsp+1CCh] [rbp+CCh]
  int v41; // [rsp+1D0h] [rbp+D0h]
  int v42; // [rsp+1D8h] [rbp+D8h]
  int v43; // [rsp+1DCh] [rbp+DCh]

  v13 = 0;
  memset(&DeviceDescription, 0, sizeof(DeviceDescription));
  if ( a10 )
  {
    *a10 = 0LL;
  }
  memmove(&v27, &unk_14027FCC0, 0xA0uLL);
  switch ( a1 )
  {
    case 2:
      v15 = (char *)&unk_14027FEA0;
      v16 = 7;
      v17 = 4;
      v18 = 10;
      v19 = 12;
      break;
    case 3:
      v15 = (char *)&unk_14027FBE0;
      v17 = 2;
      v16 = 7;
      v19 = 12;
      v18 = 1;
      break;
    case 5:
      v16 = 10;
      v15 = (char *)&unk_14027FD60;
      v17 = 5;
      v18 = 5;
      v19 = 15;
      break;
    default:
      return 3221225485LL;
  }
  v20 = &v33;
  do
  {
    if ( v13 >= v16 )
    {
      break;
    }
    v21 = v13++;
    v21 *= 32LL;
    v22 = *(_OWORD *)&v15[v21 + 16];
    *(_OWORD *)v20 = *(_OWORD *)&v15[v21];
    *((_OWORD *)v20 + 1) = v22;
    v20 += 32;
  }
  while ( v13 + 5 < v19 );
  if ( a7 == 2 )
  {
    v27.logicalMinimum = 0;
    v27.logicalMaximum = a8 - 1;
    v27.physicalMinimum = 0;
    v27.physicalMaximum = a8 - 1;
    *(_DWORD *)&v27.unit = 851985;
    v28 = 0;
    v29 = a9 - 1;
    v31 = 0;
    v32 = a9 - 1;
    v30 = 851985;
    if ( a1 == 2 || a1 == 5 )
    {
      v34 = 0;
      v35 = a8 - 1;
      v37 = 0;
      v38 = a8 - 1;
      v36 = 851985;
      v39 = 0;
      v40 = a9 - 1;
      v42 = 0;
      v43 = a9 - 1;
      v41 = 851985;
    }
  }
  if ( (unsigned int)BuildReportDescriptor(0xDu, v17, &v27, v19, v18, &DeviceDescription) )
  {
    v25 = DeviceDescription;
    return RIMIDECreatePseudoHIDDevice(0xDu, v17, a2, a4, a3, &v25, a7, a5, v24, 0LL, a10);
  }
  return 3221225485LL;
}
