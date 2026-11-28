/*
 * XREFs of PmSendTelemetry @ 0x140025B90
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x14000DF40 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1400011A0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U3@U?$_tlgWrapperByRef@$0BA@@@U1@U3@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U5@U5@U5@U5@U5@U3@U1@U4@U4@U4@U4@U2@U2@U1@U1@U1@U1@U_tlgWrapperBinary@@U1@U1@U1@U1@U2@U2@U2@U1@U1@U1@U2@U2@U2@U3@U3@U1@U1@U1@U1@U1@U2@U3@U1@U1@U1@U?$_tlgWrapSz@G@@U1@U2@U1@U1@U6@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByVal@$00@@3333AEBU?$_tlgWrapperByVal@$07@@5AEBU?$_tlgWrapperByRef@$0BA@@@353AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@77777536666443333AEBU_tlgWrapperBinary@@3333444333444553333345333AEBU?$_tlgWrapSz@G@@343388@Z @ 0x1400011D4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U-$_tlgWrapperBy.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U3@U?$_tlgWrapperByRef@$0BA@@@U1@U3@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U5@U5@U5@U5@U5@U3@U1@U4@U4@U4@U4@U2@U2@U1@U1@U1@U1@U_tlgWrapperBinary@@U1@U1@U1@U1@U2@U2@U2@U1@U1@U1@U2@U2@U2@U3@U3@U1@U1@U1@U1@U1@U2@U3@U1@U1@U1@U?$_tlgWrapSz@G@@U1@U2@U1@U1@U6@U6@U6@U6@U6@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByVal@$00@@3333AEBU?$_tlgWrapperByVal@$07@@5AEBU?$_tlgWrapperByRef@$0BA@@@353AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@77777536666443333AEBU_tlgWrapperBinary@@3333444333444553333345333AEBU?$_tlgWrapSz@G@@3433888888@Z @ 0x1400019B4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U-$_ea_1400019B4.c)
 *     McTemplateK0qqQR1_EtwWriteTransfer @ 0x14000D210 (McTemplateK0qqQR1_EtwWriteTransfer.c)
 *     McTemplateK0qqqtqqqqxxjqxqzzzzzzdddddddddxqjjjjtuqqqqqbr41qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr73qbr75qbr77qbr79qbr81qbr83_EtwWriteTransfer @ 0x14000D298 (McTemplateK0qqqtqqqqxxjqxqzzzzzzdddddddddxqjjjjtuqqqqqbr41qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr73qbr.c)
 */

void __fastcall PmSendTelemetry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r9
  char v9; // r8
  char v10; // si
  char v11; // r9
  char v12; // r10
  char v13; // r11
  char v14; // bl
  char v15; // di
  __int64 v16; // rcx
  char v17; // [rsp+190h] [rbp-1B0h]
  __int64 v18; // [rsp+1E0h] [rbp-160h]
  int v19; // [rsp+1E8h] [rbp-158h]
  int v20; // [rsp+1F0h] [rbp-150h]
  char v21; // [rsp+2C0h] [rbp-80h] BYREF
  char v22; // [rsp+2C1h] [rbp-7Fh] BYREF
  char v23; // [rsp+2C2h] [rbp-7Eh] BYREF
  char v24; // [rsp+2C3h] [rbp-7Dh] BYREF
  char v25; // [rsp+2C4h] [rbp-7Ch] BYREF
  char v26; // [rsp+2C5h] [rbp-7Bh] BYREF
  char v27; // [rsp+2C6h] [rbp-7Ah] BYREF
  char v28; // [rsp+2C7h] [rbp-79h] BYREF
  int v29; // [rsp+2C8h] [rbp-78h] BYREF
  int v30; // [rsp+2CCh] [rbp-74h] BYREF
  int v31; // [rsp+2D0h] [rbp-70h] BYREF
  int v32; // [rsp+2D4h] [rbp-6Ch] BYREF
  int v33; // [rsp+2D8h] [rbp-68h] BYREF
  int v34; // [rsp+2DCh] [rbp-64h] BYREF
  int v35; // [rsp+2E0h] [rbp-60h] BYREF
  int v36; // [rsp+2E4h] [rbp-5Ch] BYREF
  int v37; // [rsp+2E8h] [rbp-58h] BYREF
  int v38; // [rsp+2ECh] [rbp-54h] BYREF
  int v39; // [rsp+2F0h] [rbp-50h] BYREF
  int v40; // [rsp+2F4h] [rbp-4Ch] BYREF
  int v41; // [rsp+2F8h] [rbp-48h] BYREF
  int v42; // [rsp+2FCh] [rbp-44h] BYREF
  int v43; // [rsp+300h] [rbp-40h] BYREF
  int v44; // [rsp+304h] [rbp-3Ch] BYREF
  int v45; // [rsp+308h] [rbp-38h] BYREF
  int v46; // [rsp+30Ch] [rbp-34h] BYREF
  int v47; // [rsp+310h] [rbp-30h] BYREF
  int v48; // [rsp+314h] [rbp-2Ch] BYREF
  int v49; // [rsp+318h] [rbp-28h] BYREF
  int v50; // [rsp+31Ch] [rbp-24h] BYREF
  int v51; // [rsp+320h] [rbp-20h] BYREF
  int v52; // [rsp+324h] [rbp-1Ch] BYREF
  int v53; // [rsp+328h] [rbp-18h] BYREF
  int v54; // [rsp+32Ch] [rbp-14h] BYREF
  int v55; // [rsp+330h] [rbp-10h] BYREF
  int v56; // [rsp+334h] [rbp-Ch] BYREF
  int v57; // [rsp+338h] [rbp-8h] BYREF
  int v58; // [rsp+33Ch] [rbp-4h] BYREF
  int v59; // [rsp+340h] [rbp+0h] BYREF
  int v60; // [rsp+344h] [rbp+4h] BYREF
  int v61; // [rsp+348h] [rbp+8h] BYREF
  __int64 v62; // [rsp+350h] [rbp+10h] BYREF
  const wchar_t **v63; // [rsp+358h] [rbp+18h] BYREF
  __int64 v64; // [rsp+360h] [rbp+20h] BYREF
  __int64 v65; // [rsp+368h] [rbp+28h] BYREF
  __int64 v66; // [rsp+370h] [rbp+30h] BYREF
  __int64 v67; // [rsp+378h] [rbp+38h] BYREF
  __int64 v68; // [rsp+380h] [rbp+40h] BYREF
  __int64 v69; // [rsp+388h] [rbp+48h] BYREF
  __int64 v70; // [rsp+390h] [rbp+50h] BYREF
  unsigned __int16 *v71; // [rsp+398h] [rbp+58h] BYREF
  unsigned __int16 *v72; // [rsp+3A0h] [rbp+60h] BYREF
  unsigned __int16 *v73; // [rsp+3A8h] [rbp+68h] BYREF
  unsigned __int16 *v74; // [rsp+3B0h] [rbp+70h] BYREF
  unsigned __int16 *v75; // [rsp+3B8h] [rbp+78h] BYREF
  unsigned __int16 *v76; // [rsp+3C0h] [rbp+80h] BYREF
  unsigned __int16 *v77; // [rsp+3C8h] [rbp+88h] BYREF
  unsigned __int16 *v78; // [rsp+3D0h] [rbp+90h] BYREF
  unsigned __int16 *v79; // [rsp+3D8h] [rbp+98h] BYREF
  unsigned __int16 *v80; // [rsp+3E0h] [rbp+A0h] BYREF
  __int64 v81; // [rsp+3E8h] [rbp+A8h]
  __int16 v82; // [rsp+3F0h] [rbp+B0h]
  __int64 v83; // [rsp+3F8h] [rbp+B8h]
  __int16 v84; // [rsp+400h] [rbp+C0h]
  __int64 v85; // [rsp+408h] [rbp+C8h] BYREF
  __int16 v86; // [rsp+410h] [rbp+D0h]
  __int64 v87; // [rsp+418h] [rbp+D8h]
  __int16 v88; // [rsp+420h] [rbp+E0h]
  __int64 v89; // [rsp+428h] [rbp+E8h]
  __int16 v90; // [rsp+430h] [rbp+F0h]
  __int64 v91; // [rsp+438h] [rbp+F8h]
  __int16 v92; // [rsp+440h] [rbp+100h]
  __int64 v93; // [rsp+448h] [rbp+108h] BYREF
  __int16 v94; // [rsp+450h] [rbp+110h]
  int v96; // [rsp+4C0h] [rbp+180h] BYREF
  __int64 v97; // [rsp+4C8h] [rbp+188h] BYREF

  v3 = a1;
  v4 = *(_DWORD *)(a1 + 408);
  if ( v4 )
  {
    if ( v4 == 1 && (unsigned int)dword_14001A068 > 5 && tlgKeywordOn() )
    {
      v81 = *(_QWORD *)(v3 + 432);
      v82 = *(_WORD *)(v3 + 440);
      v83 = *(_QWORD *)(v3 + 424);
      v84 = *(_WORD *)(v3 + 416);
      v29 = *(_DWORD *)(v3 + 412);
      v31 = *(_DWORD *)(v3 + 400);
      v67 = *(_QWORD *)(v3 + 392);
      v32 = *(_DWORD *)(v3 + 384);
      v33 = *(_DWORD *)(v3 + 380);
      v34 = *(_DWORD *)(v3 + 376);
      v68 = *(_QWORD *)(v3 + 368);
      LOBYTE(v96) = *(_BYTE *)(v3 + 364);
      v35 = *(_DWORD *)(v3 + 360);
      v36 = *(_DWORD *)(v3 + 356);
      v37 = *(_DWORD *)(v3 + 352);
      v38 = *(_DWORD *)(v3 + 348);
      v39 = *(_DWORD *)(v3 + 344);
      v69 = *(_QWORD *)(v3 + 336);
      v70 = *(_QWORD *)(v3 + 328);
      LOBYTE(v97) = *(_BYTE *)(v3 + 326);
      v21 = *(_BYTE *)(v3 + 325);
      v22 = *(_BYTE *)(v3 + 324);
      v40 = *(_DWORD *)(v3 + 320);
      v41 = *(_DWORD *)(v3 + 316);
      v42 = *(_DWORD *)(v3 + 312);
      v23 = *(_BYTE *)(v3 + 310);
      v24 = *(_BYTE *)(v3 + 309);
      v25 = *(_BYTE *)(v3 + 308);
      v43 = *(_DWORD *)(v3 + 304);
      v44 = *(_DWORD *)(v3 + 300);
      v45 = *(_DWORD *)(v3 + 296);
      v46 = *(_DWORD *)(v3 + 292);
      v85 = *(_QWORD *)(v3 + 280);
      v86 = *(_WORD *)(v3 + 288);
      v47 = *(_DWORD *)(v3 + 276);
      v48 = *(_DWORD *)(v3 + 272);
      v49 = *(_DWORD *)(v3 + 268);
      v50 = *(_DWORD *)(v3 + 264);
      v26 = *(_BYTE *)(v3 + 261);
      v30 = v5;
      v27 = *(_BYTE *)(v3 + 260);
      v71 = (unsigned __int16 *)(v3 + 244);
      v72 = (unsigned __int16 *)(v3 + 228);
      v73 = (unsigned __int16 *)(v3 + 212);
      v74 = (unsigned __int16 *)(v3 + 196);
      v51 = *(_DWORD *)(v3 + 192);
      v75 = *(unsigned __int16 **)(v3 + 184);
      v80 = *(unsigned __int16 **)(v3 + 136);
      v76 = *(unsigned __int16 **)(v3 + 128);
      v77 = *(unsigned __int16 **)(v3 + 112);
      v78 = *(unsigned __int16 **)(v3 + 104);
      v79 = *(unsigned __int16 **)(v3 + 96);
      v63 = *(const wchar_t ***)(v3 + 88);
      v52 = *(_DWORD *)(v3 + 80);
      v64 = *(_QWORD *)(v3 + 72);
      v53 = *(_DWORD *)(v3 + 64);
      v65 = v3 + 48;
      v62 = *(_QWORD *)(v3 + 40);
      v66 = *(_QWORD *)(v3 + 32);
      v54 = *(_DWORD *)(v3 + 28);
      v55 = *(_DWORD *)(v3 + 24);
      v56 = *(_DWORD *)(v3 + 20);
      v57 = *(_DWORD *)(v3 + 16);
      v28 = *(_BYTE *)(v3 + 12);
      v58 = *(_DWORD *)(v3 + 8);
      v59 = *(_DWORD *)(v3 + 4);
      v60 = *(_DWORD *)v3;
      v61 = 7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary>(
        v5,
        byte_140016B4A,
        a3,
        v6,
        (__int64)&v61,
        (__int64)&v60,
        (__int64)&v59,
        (__int64)&v58,
        (__int64)&v28,
        (__int64)&v57,
        (__int64)&v56,
        (__int64)&v55,
        (__int64)&v54,
        (__int64)&v66,
        (__int64)&v62,
        &v65,
        (__int64)&v53,
        (__int64)&v64,
        (__int64)&v52,
        (unsigned __int16 **)&v63,
        &v79,
        &v78,
        &v77,
        &v76,
        &v80,
        (__int64)&v75,
        (__int64)&v51,
        (__int64 *)&v74,
        (__int64 *)&v73,
        (__int64 *)&v72,
        (__int64 *)&v71,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v50,
        (__int64)&v49,
        (__int64)&v48,
        (__int64)&v47,
        &v85,
        (__int64)&v46,
        (__int64)&v45,
        (__int64)&v44,
        (__int64)&v43,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v42,
        (__int64)&v41,
        (__int64)&v40,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v97,
        (__int64)&v70,
        (__int64)&v69,
        (__int64)&v39,
        (__int64)&v38,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v96,
        (__int64)&v68,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v32);
    }
  }
  else if ( (unsigned int)dword_14001A068 > 5 && tlgKeywordOn() )
  {
    v85 = *(_QWORD *)(v3 + 472);
    v86 = *(_WORD *)(v3 + 492);
    v83 = *(_QWORD *)(v3 + 464);
    v84 = *(_WORD *)(v3 + 488);
    v81 = *(_QWORD *)(v3 + 456);
    v82 = *(_WORD *)(v3 + 484);
    v87 = *(_QWORD *)(v3 + 448);
    v88 = *(_WORD *)(v3 + 480);
    v89 = *(_QWORD *)(v3 + 432);
    v90 = *(_WORD *)(v3 + 440);
    v91 = *(_QWORD *)(v3 + 424);
    v92 = *(_WORD *)(v3 + 416);
    v61 = *(_DWORD *)(v3 + 412);
    v59 = *(_DWORD *)(v3 + 400);
    v66 = *(_QWORD *)(v3 + 392);
    v58 = *(_DWORD *)(v3 + 384);
    v57 = *(_DWORD *)(v3 + 380);
    v56 = *(_DWORD *)(v3 + 376);
    v62 = *(_QWORD *)(v3 + 368);
    LOBYTE(v96) = *(_BYTE *)(v3 + 364);
    v55 = *(_DWORD *)(v3 + 360);
    v54 = *(_DWORD *)(v3 + 356);
    v53 = *(_DWORD *)(v3 + 352);
    v52 = *(_DWORD *)(v3 + 348);
    v51 = *(_DWORD *)(v3 + 344);
    v65 = *(_QWORD *)(v3 + 336);
    v64 = *(_QWORD *)(v3 + 328);
    LOBYTE(v97) = *(_BYTE *)(v3 + 326);
    v28 = *(_BYTE *)(v3 + 325);
    v27 = *(_BYTE *)(v3 + 324);
    v50 = *(_DWORD *)(v3 + 320);
    v49 = *(_DWORD *)(v3 + 316);
    v48 = *(_DWORD *)(v3 + 312);
    v26 = *(_BYTE *)(v3 + 310);
    v25 = *(_BYTE *)(v3 + 309);
    v24 = *(_BYTE *)(v3 + 308);
    v47 = *(_DWORD *)(v3 + 304);
    v46 = *(_DWORD *)(v3 + 300);
    v45 = *(_DWORD *)(v3 + 296);
    v60 = v7;
    v44 = *(_DWORD *)(v3 + 292);
    v93 = *(_QWORD *)(v3 + 280);
    v94 = *(_WORD *)(v3 + 288);
    v43 = *(_DWORD *)(v3 + 276);
    v42 = *(_DWORD *)(v3 + 272);
    v41 = *(_DWORD *)(v3 + 268);
    v40 = *(_DWORD *)(v3 + 264);
    v23 = *(_BYTE *)(v3 + 261);
    v22 = *(_BYTE *)(v3 + 260);
    v63 = (const wchar_t **)(v3 + 244);
    v79 = (unsigned __int16 *)(v3 + 228);
    v78 = (unsigned __int16 *)(v3 + 212);
    v77 = (unsigned __int16 *)(v3 + 196);
    v39 = *(_DWORD *)(v3 + 192);
    v76 = *(unsigned __int16 **)(v3 + 184);
    v80 = *(unsigned __int16 **)(v3 + 136);
    v75 = *(unsigned __int16 **)(v3 + 128);
    v74 = *(unsigned __int16 **)(v3 + 112);
    v73 = *(unsigned __int16 **)(v3 + 104);
    v72 = *(unsigned __int16 **)(v3 + 96);
    v71 = *(unsigned __int16 **)(v3 + 88);
    v38 = *(_DWORD *)(v3 + 80);
    v70 = *(_QWORD *)(v3 + 72);
    v37 = *(_DWORD *)(v3 + 64);
    v69 = v3 + 48;
    v68 = *(_QWORD *)(v3 + 40);
    v67 = *(_QWORD *)(v3 + 32);
    v36 = *(_DWORD *)(v3 + 28);
    v35 = *(_DWORD *)(v3 + 24);
    v34 = *(_DWORD *)(v3 + 20);
    v33 = *(_DWORD *)(v3 + 16);
    v21 = *(_BYTE *)(v3 + 12);
    v32 = *(_DWORD *)(v3 + 8);
    v31 = *(_DWORD *)(v3 + 4);
    v30 = *(_DWORD *)v3;
    v29 = 7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary>(
      v7,
      byte_1400166D9,
      a3,
      v8,
      (__int64)&v29,
      (__int64)&v30,
      (__int64)&v31,
      (__int64)&v32,
      (__int64)&v21,
      (__int64)&v33,
      (__int64)&v34,
      (__int64)&v35,
      (__int64)&v36,
      (__int64)&v67,
      (__int64)&v68,
      &v69,
      (__int64)&v37,
      (__int64)&v70,
      (__int64)&v38,
      &v71,
      &v72,
      &v73,
      &v74,
      &v75,
      &v80,
      (__int64)&v76,
      (__int64)&v39,
      (__int64 *)&v77,
      (__int64 *)&v78,
      (__int64 *)&v79,
      (__int64 *)&v63,
      (__int64)&v22,
      (__int64)&v23,
      (__int64)&v40,
      (__int64)&v41,
      (__int64)&v42,
      (__int64)&v43,
      &v93,
      (__int64)&v44,
      (__int64)&v45,
      (__int64)&v46,
      (__int64)&v47,
      (__int64)&v24,
      (__int64)&v25,
      (__int64)&v26,
      (__int64)&v48,
      (__int64)&v49,
      (__int64)&v50,
      (__int64)&v27,
      (__int64)&v28,
      (__int64)&v97,
      (__int64)&v64,
      (__int64)&v65,
      (__int64)&v51,
      (__int64)&v52,
      (__int64)&v53,
      (__int64)&v54,
      (__int64)&v55,
      (__int64)&v96,
      (__int64)&v62,
      (__int64)&v56,
      (__int64)&v57,
      (__int64)&v58);
  }
  if ( (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
  {
    v9 = *(_BYTE *)(v3 + 326);
    v10 = *(_BYTE *)(a1 + 260);
    v11 = *(_BYTE *)(v3 + 325);
    v12 = *(_BYTE *)(v3 + 324);
    v13 = *(_BYTE *)(v3 + 310);
    v97 = *(_QWORD *)(a1 + 136);
    v14 = *(_BYTE *)(v3 + 309);
    v15 = *(_BYTE *)(v3 + 308);
    v66 = *(_QWORD *)(a1 + 120);
    v62 = *(_QWORD *)(a1 + 112);
    v65 = *(_QWORD *)(a1 + 104);
    v64 = *(_QWORD *)(a1 + 96);
    v63 = *(const wchar_t ***)(a1 + 88);
    v96 = *(unsigned __int8 *)(a1 + 12);
    v20 = *(_DWORD *)(a1 + 348);
    v19 = *(_DWORD *)(a1 + 344);
    v18 = *(_QWORD *)(a1 + 336);
    v17 = v15;
    v3 = a1;
    McTemplateK0qqqtqqqqxxjqxqzzzzzzdddddddddxqjjjjtuqqqqqbr41qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr73qbr75qbr77qbr79qbr81qbr83_EtwWriteTransfer(
      (__int64)&Microsoft_Windows_Partition_Context,
      &DiskTelemetry,
      0LL,
      *(_DWORD *)a1,
      *(_DWORD *)(a1 + 4),
      *(_DWORD *)(a1 + 8),
      v96,
      *(_DWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 20),
      *(_DWORD *)(a1 + 24),
      *(_DWORD *)(a1 + 28),
      *(_QWORD *)(a1 + 32),
      *(_QWORD *)(a1 + 40),
      a1 + 48,
      *(_DWORD *)(a1 + 64),
      *(_QWORD *)(a1 + 72),
      *(_DWORD *)(a1 + 80),
      v63[1],
      *(const wchar_t **)(v64 + 8),
      *(const wchar_t **)(v65 + 8),
      *(const wchar_t **)(v62 + 8),
      *(const wchar_t **)(v66 + 8),
      *(const wchar_t **)(v97 + 8),
      *(_DWORD *)(a1 + 144),
      *(_DWORD *)(a1 + 148),
      *(_DWORD *)(a1 + 168),
      *(_DWORD *)(a1 + 172),
      *(_DWORD *)(a1 + 176),
      *(_DWORD *)(a1 + 152),
      *(_DWORD *)(a1 + 156),
      *(_DWORD *)(a1 + 160),
      *(_DWORD *)(a1 + 164),
      *(_QWORD *)(a1 + 184),
      *(_DWORD *)(a1 + 192),
      a1 + 196,
      a1 + 212,
      a1 + 228,
      a1 + 244,
      v10,
      *(_BYTE *)(a1 + 261),
      *(_DWORD *)(a1 + 264),
      *(_DWORD *)(a1 + 268),
      *(_DWORD *)(a1 + 272),
      *(_DWORD *)(a1 + 276),
      *(_DWORD *)(a1 + 288),
      *(_QWORD *)(a1 + 280),
      *(_DWORD *)(a1 + 292),
      *(_DWORD *)(a1 + 296),
      *(_DWORD *)(a1 + 300),
      *(_DWORD *)(a1 + 304),
      v17,
      v14,
      v13,
      *(_DWORD *)(a1 + 312),
      *(_DWORD *)(a1 + 316),
      *(_DWORD *)(a1 + 320),
      v12,
      v11,
      v9,
      *(_QWORD *)(a1 + 328),
      v18,
      v19,
      v20);
  }
  v16 = *(unsigned int *)(v3 + 496);
  if ( (_DWORD)v16 )
  {
    if ( (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
      McTemplateK0qqQR1_EtwWriteTransfer(v16, a2, a3, *(_DWORD *)v3, v16, v3 + 500);
  }
}
