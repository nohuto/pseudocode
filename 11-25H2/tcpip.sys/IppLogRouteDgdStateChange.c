/*
 * XREFs of IppLogRouteDgdStateChange
 * Callers:
 *     IppUpdateRouteDgdState
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IppGetAddressesFromRoute
 *     McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq_EtwWriteTransfer
 *     memset
 */

void __fastcall IppLogRouteDgdStateChange(__int64 a1, int a2, int a3, int a4, int a5, char a6, int a7)
{
  int v11; // r15d
  __int64 v12; // r8
  int v13; // r13d
  int v14; // r9d
  int **v15; // rdx
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // rcx
  int v19; // [rsp+C0h] [rbp-80h] BYREF
  int v20; // [rsp+C4h] [rbp-7Ch] BYREF
  int v21; // [rsp+C8h] [rbp-78h] BYREF
  int v22; // [rsp+CCh] [rbp-74h] BYREF
  int v23; // [rsp+D0h] [rbp-70h] BYREF
  int v24; // [rsp+D4h] [rbp-6Ch] BYREF
  int v25; // [rsp+D8h] [rbp-68h] BYREF
  int v26; // [rsp+DCh] [rbp-64h] BYREF
  int v27; // [rsp+E0h] [rbp-60h] BYREF
  int v28; // [rsp+E4h] [rbp-5Ch] BYREF
  int v29; // [rsp+E8h] [rbp-58h] BYREF
  int v30; // [rsp+ECh] [rbp-54h] BYREF
  int v31; // [rsp+F0h] [rbp-50h] BYREF
  int v32; // [rsp+F4h] [rbp-4Ch] BYREF
  int v33; // [rsp+F8h] [rbp-48h] BYREF
  int v34; // [rsp+FCh] [rbp-44h] BYREF
  _BYTE v35[128]; // [rsp+100h] [rbp-40h] BYREF
  _BYTE v36[128]; // [rsp+180h] [rbp+40h] BYREF
  _EVENT_DATA_DESCRIPTOR v37; // [rsp+200h] [rbp+C0h] BYREF
  _DWORD *v38; // [rsp+220h] [rbp+E0h]
  __int64 v39; // [rsp+228h] [rbp+E8h]
  _BYTE *v40; // [rsp+230h] [rbp+F0h]
  _DWORD v41[2]; // [rsp+238h] [rbp+F8h] BYREF
  int *v42; // [rsp+240h] [rbp+100h]
  __int64 v43; // [rsp+248h] [rbp+108h]
  _DWORD *v44; // [rsp+250h] [rbp+110h]
  __int64 v45; // [rsp+258h] [rbp+118h]
  _BYTE *v46; // [rsp+260h] [rbp+120h]
  _DWORD v47[2]; // [rsp+268h] [rbp+128h] BYREF
  int *v48; // [rsp+270h] [rbp+130h]
  __int64 v49; // [rsp+278h] [rbp+138h]
  __int64 v50; // [rsp+280h] [rbp+140h]
  __int64 v51; // [rsp+288h] [rbp+148h]
  int *v52; // [rsp+290h] [rbp+150h]
  __int64 v53; // [rsp+298h] [rbp+158h]
  int *v54; // [rsp+2A0h] [rbp+160h]
  __int64 v55; // [rsp+2A8h] [rbp+168h]
  int *v56; // [rsp+2B0h] [rbp+170h]
  __int64 v57; // [rsp+2B8h] [rbp+178h]
  int *v58; // [rsp+2C0h] [rbp+180h]
  __int64 v59; // [rsp+2C8h] [rbp+188h]
  int *v60; // [rsp+2D0h] [rbp+190h]
  __int64 v61; // [rsp+2D8h] [rbp+198h]
  int *v62; // [rsp+2E0h] [rbp+1A0h]
  __int64 v63; // [rsp+2E8h] [rbp+1A8h]
  int *v64; // [rsp+2F0h] [rbp+1B0h]
  __int64 v65; // [rsp+2F8h] [rbp+1B8h]
  int *v66; // [rsp+300h] [rbp+1C0h]
  __int64 v67; // [rsp+308h] [rbp+1C8h]
  int *v68; // [rsp+310h] [rbp+1D0h]
  __int64 v69; // [rsp+318h] [rbp+1D8h]
  int *v70; // [rsp+320h] [rbp+1E0h]
  __int64 v71; // [rsp+328h] [rbp+1E8h]
  int *v72; // [rsp+330h] [rbp+1F0h]
  __int64 v73; // [rsp+338h] [rbp+1F8h]
  int *v74; // [rsp+340h] [rbp+200h]
  __int64 v75; // [rsp+348h] [rbp+208h]

  memset(v36, 0, sizeof(v36));
  memset(v35, 0, sizeof(v35));
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( a2 != *(_DWORD *)(a1 + 132) )
  {
    goto LABEL_8;
  }
  if ( (unk_1402338A5 & 0x20) == 0 )
  {
    return;
  }
  if ( a3 == *(_DWORD *)(a1 + 152) && a4 == *(_DWORD *)(a1 + 148) )
  {
    v11 = a5;
    if ( a5 == *(_DWORD *)(a1 + 144) )
    {
      return;
    }
  }
  else
  {
LABEL_8:
    v11 = a5;
  }
  IppGetAddressesFromRoute(a1, 0LL, &v20, (__int64)v36, &v21, (PSOCKADDR_IN6)v35, &v19);
  v12 = *(unsigned int *)(a1 + 132);
  v13 = v19;
  v14 = v20;
  if ( a2 != (_DWORD)v12
    && (unsigned int)dword_140229448 > 5
    && tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
  {
    v15 = *(int ***)(a1 + 56);
    v38 = v41;
    v40 = v36;
    v39 = 2LL;
    v41[1] = 0;
    v19 = v13;
    v43 = 4LL;
    v45 = 2LL;
    v47[1] = 0;
    v41[0] = (unsigned __int16)v14;
    v42 = &v19;
    v44 = v47;
    v46 = v35;
    v47[0] = (unsigned __int16)v21;
    v22 = *((_DWORD *)v15 + 2);
    v48 = &v22;
    v50 = (__int64)v15 + 60;
    v49 = 4LL;
    v51 = 16LL;
    v16 = v15[6][3];
    v52 = &v23;
    v23 = v16;
    v53 = 4LL;
    v17 = **v15;
    v54 = &v24;
    v56 = &v25;
    v58 = &v26;
    v60 = &v27;
    v28 = *(_DWORD *)(a1 + 152);
    v62 = &v28;
    v64 = &v29;
    v30 = *(_DWORD *)(a1 + 148);
    v66 = &v30;
    v68 = &v31;
    v32 = *(_DWORD *)(a1 + 144);
    v70 = &v32;
    v33 = *(_DWORD *)(a1 + 140);
    v72 = &v33;
    v24 = v17;
    v55 = 4LL;
    v25 = a2;
    v57 = 4LL;
    v26 = v12;
    v59 = 4LL;
    v27 = a3;
    v61 = 4LL;
    v63 = 4LL;
    v29 = a4;
    v65 = 4LL;
    v67 = 4LL;
    v31 = v11;
    v69 = 4LL;
    v71 = 4LL;
    v73 = 4LL;
    v34 = a7;
    v74 = &v34;
    v75 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140229448, byte_1401F9734, 0LL, 0LL, 0x15u, &v37);
    v14 = v20;
  }
  if ( (unk_1402338A5 & 0x20) != 0 )
  {
    v18 = *(_QWORD *)(a1 + 56);
    McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq_EtwWriteTransfer(
      v18,
      *(_QWORD *)v18,
      v12,
      v14,
      (__int64)v36,
      v21,
      (__int64)v35,
      v13,
      **(_DWORD **)v18,
      *(_DWORD *)(v18 + 8),
      a2,
      *(_DWORD *)(a1 + 132),
      a3,
      *(_DWORD *)(a1 + 152),
      a4,
      *(_DWORD *)(a1 + 148),
      v11,
      *(_DWORD *)(a1 + 144),
      *(_DWORD *)(a1 + 140),
      a6,
      *(_DWORD *)(a1 + 136),
      *(_BYTE *)(a1 + 156),
      a7);
  }
}
