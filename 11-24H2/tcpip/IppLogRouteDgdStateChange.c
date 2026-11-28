/*
 * XREFs of IppLogRouteDgdStateChange @ 0x1400AB550
 * Callers:
 *     IppUpdateRouteDgdState @ 0x1400AB430 (IppUpdateRouteDgdState.c)
 * Callees:
 *     IppGetAddressesFromRoute @ 0x140010250 (IppGetAddressesFromRoute.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DD3D8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400F30E0 (_tlgKeywordOn.c)
 *     McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq_EtwWriteTransfer @ 0x14013EAE0 (McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void *__fastcall IppLogRouteDgdStateChange(__int64 a1, int a2, int a3, int a4, int a5, char a6, int a7)
{
  void *result; // rax
  int v12; // r15d
  int v13; // r8d
  int v14; // r13d
  int v15; // r9d
  int **v16; // rdx
  int v17; // ecx
  int v18; // ecx
  __int64 v19; // rcx
  int v20; // [rsp+C0h] [rbp-80h] BYREF
  int v21; // [rsp+C4h] [rbp-7Ch] BYREF
  int v22; // [rsp+C8h] [rbp-78h] BYREF
  int v23; // [rsp+CCh] [rbp-74h] BYREF
  int v24; // [rsp+D0h] [rbp-70h] BYREF
  int v25; // [rsp+D4h] [rbp-6Ch] BYREF
  int v26; // [rsp+D8h] [rbp-68h] BYREF
  int v27; // [rsp+DCh] [rbp-64h] BYREF
  int v28; // [rsp+E0h] [rbp-60h] BYREF
  int v29; // [rsp+E4h] [rbp-5Ch] BYREF
  int v30; // [rsp+E8h] [rbp-58h] BYREF
  int v31; // [rsp+ECh] [rbp-54h] BYREF
  int v32; // [rsp+F0h] [rbp-50h] BYREF
  int v33; // [rsp+F4h] [rbp-4Ch] BYREF
  int v34; // [rsp+F8h] [rbp-48h] BYREF
  int v35; // [rsp+FCh] [rbp-44h] BYREF
  _DWORD v36[32]; // [rsp+100h] [rbp-40h] BYREF
  _DWORD v37[32]; // [rsp+180h] [rbp+40h] BYREF
  _BYTE v38[32]; // [rsp+200h] [rbp+C0h] BYREF
  _DWORD *v39; // [rsp+220h] [rbp+E0h]
  __int64 v40; // [rsp+228h] [rbp+E8h]
  _DWORD *v41; // [rsp+230h] [rbp+F0h]
  _DWORD v42[2]; // [rsp+238h] [rbp+F8h] BYREF
  int *v43; // [rsp+240h] [rbp+100h]
  __int64 v44; // [rsp+248h] [rbp+108h]
  _DWORD *v45; // [rsp+250h] [rbp+110h]
  __int64 v46; // [rsp+258h] [rbp+118h]
  _DWORD *v47; // [rsp+260h] [rbp+120h]
  _DWORD v48[2]; // [rsp+268h] [rbp+128h] BYREF
  int *v49; // [rsp+270h] [rbp+130h]
  __int64 v50; // [rsp+278h] [rbp+138h]
  __int64 v51; // [rsp+280h] [rbp+140h]
  __int64 v52; // [rsp+288h] [rbp+148h]
  int *v53; // [rsp+290h] [rbp+150h]
  __int64 v54; // [rsp+298h] [rbp+158h]
  int *v55; // [rsp+2A0h] [rbp+160h]
  __int64 v56; // [rsp+2A8h] [rbp+168h]
  int *v57; // [rsp+2B0h] [rbp+170h]
  __int64 v58; // [rsp+2B8h] [rbp+178h]
  int *v59; // [rsp+2C0h] [rbp+180h]
  __int64 v60; // [rsp+2C8h] [rbp+188h]
  int *v61; // [rsp+2D0h] [rbp+190h]
  __int64 v62; // [rsp+2D8h] [rbp+198h]
  int *v63; // [rsp+2E0h] [rbp+1A0h]
  __int64 v64; // [rsp+2E8h] [rbp+1A8h]
  int *v65; // [rsp+2F0h] [rbp+1B0h]
  __int64 v66; // [rsp+2F8h] [rbp+1B8h]
  int *v67; // [rsp+300h] [rbp+1C0h]
  __int64 v68; // [rsp+308h] [rbp+1C8h]
  int *v69; // [rsp+310h] [rbp+1D0h]
  __int64 v70; // [rsp+318h] [rbp+1D8h]
  int *v71; // [rsp+320h] [rbp+1E0h]
  __int64 v72; // [rsp+328h] [rbp+1E8h]
  int *v73; // [rsp+330h] [rbp+1F0h]
  __int64 v74; // [rsp+338h] [rbp+1F8h]
  int *v75; // [rsp+340h] [rbp+200h]
  __int64 v76; // [rsp+348h] [rbp+208h]

  memset(v37, 0, sizeof(v37));
  memset(v36, 0, sizeof(v36));
  result = 0LL;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  if ( a2 != *(_DWORD *)(a1 + 132) )
    goto LABEL_8;
  if ( (byte_1402339C5 & 0x20) == 0 )
    return result;
  if ( a3 == *(_DWORD *)(a1 + 152) && a4 == *(_DWORD *)(a1 + 148) )
  {
    v12 = a5;
    if ( a5 == *(_DWORD *)(a1 + 144) )
      return result;
  }
  else
  {
LABEL_8:
    v12 = a5;
  }
  result = IppGetAddressesFromRoute(a1, 0LL, &v21, v37, &v22, v36, &v20);
  v13 = *(_DWORD *)(a1 + 132);
  v14 = v20;
  v15 = v21;
  if ( a2 != v13 && (unsigned int)dword_140229448 > 5 )
  {
    result = (void *)tlgKeywordOn(&dword_140229448, 0x400000000000LL);
    if ( (_BYTE)result )
    {
      v16 = *(int ***)(a1 + 56);
      v39 = v42;
      v41 = v37;
      v40 = 2LL;
      v42[1] = 0;
      v20 = v14;
      v44 = 4LL;
      v46 = 2LL;
      v48[1] = 0;
      v42[0] = (unsigned __int16)v15;
      v43 = &v20;
      v45 = v48;
      v47 = v36;
      v48[0] = (unsigned __int16)v22;
      v23 = *((_DWORD *)v16 + 2);
      v49 = &v23;
      v51 = (__int64)v16 + 60;
      v50 = 4LL;
      v52 = 16LL;
      v17 = v16[6][3];
      v53 = &v24;
      v24 = v17;
      v54 = 4LL;
      v18 = **v16;
      v55 = &v25;
      v57 = &v26;
      v59 = &v27;
      v61 = &v28;
      v29 = *(_DWORD *)(a1 + 152);
      v63 = &v29;
      v65 = &v30;
      v31 = *(_DWORD *)(a1 + 148);
      v67 = &v31;
      v69 = &v32;
      v33 = *(_DWORD *)(a1 + 144);
      v71 = &v33;
      v34 = *(_DWORD *)(a1 + 140);
      v73 = &v34;
      v25 = v18;
      v56 = 4LL;
      v26 = a2;
      v58 = 4LL;
      v27 = v13;
      v60 = 4LL;
      v28 = a3;
      v62 = 4LL;
      v64 = 4LL;
      v30 = a4;
      v66 = 4LL;
      v68 = 4LL;
      v32 = v12;
      v70 = 4LL;
      v72 = 4LL;
      v74 = 4LL;
      v35 = a7;
      v75 = &v35;
      v76 = 4LL;
      result = (void *)tlgWriteTransfer_EtwWriteTransfer(&dword_140229448, &unk_1401F9761, 0LL, 0LL, 21, v38);
      v15 = v21;
    }
  }
  if ( (byte_1402339C5 & 0x20) != 0 )
  {
    v19 = *(_QWORD *)(a1 + 56);
    return (void *)McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq_EtwWriteTransfer(
                     v19,
                     *(_QWORD *)v19,
                     v13,
                     v15,
                     (__int64)v37,
                     v22,
                     (__int64)v36,
                     v14,
                     **(_DWORD **)v19,
                     *(_DWORD *)(v19 + 8),
                     a2,
                     *(_DWORD *)(a1 + 132),
                     a3,
                     *(_DWORD *)(a1 + 152),
                     a4,
                     *(_DWORD *)(a1 + 148),
                     v12,
                     *(_DWORD *)(a1 + 144),
                     *(_DWORD *)(a1 + 140),
                     a6,
                     *(_DWORD *)(a1 + 136),
                     *(_BYTE *)(a1 + 156),
                     a7);
  }
  return result;
}
