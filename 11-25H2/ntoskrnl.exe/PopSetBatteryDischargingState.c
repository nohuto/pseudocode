/*
 * XREFs of PopSetBatteryDischargingState
 * Callers:
 *     PopBatteryCheckCompositeCapacity
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline
 *     ZwUpdateWnfStateData
 */

void __fastcall PopSetBatteryDischargingState(_DWORD *a1, unsigned __int8 a2)
{
  NTSTATUS updated; // edi
  const CHAR *v4; // rdx
  bool v5; // zf
  const CHAR *v6; // rdx
  const CHAR *v7; // r8
  const CHAR *v8; // rdx
  const CHAR *v9; // r8
  const CHAR *v10; // rdx
  const CHAR *v11; // r8
  const CHAR *v12; // rdx
  const CHAR *v13; // r8
  const CHAR *v14; // rdx
  const CHAR *v15; // r8
  const CHAR *v16; // rdx
  const CHAR *v17; // r8
  const CHAR *v18; // rdx
  const CHAR *v19; // r8
  unsigned __int8 v20; // r9
  const CHAR *v21; // rdx
  const CHAR *v22; // r8
  unsigned __int8 v23; // r9
  const CHAR *v24; // rdx
  __int64 v25; // r8
  unsigned int v26; // ecx
  int v27; // eax
  unsigned __int64 v28; // rcx
  char *v29; // rdx
  const CHAR *v30; // rdx
  const CHAR *v31; // rdx
  const CHAR *v32; // r8
  const CHAR *v33; // rdx
  const CHAR *v34; // r8
  const CHAR *v35; // rdx
  const CHAR *v36; // r8
  const CHAR *v37; // rdx
  const CHAR *v38; // r8
  const CHAR *v39; // rdx
  const CHAR *v40; // r8
  const CHAR *v41; // rdx
  const CHAR *v42; // r8
  const CHAR *v43; // rdx
  const CHAR *v44; // r8
  unsigned __int8 v45; // r9
  const CHAR *v46; // rdx
  __int64 v47; // r8
  unsigned int v48; // ecx
  int v49; // eax
  unsigned __int64 v50; // rcx
  ULONG ExplicitScope; // [rsp+20h] [rbp-E0h]
  NTSTATUS v52; // [rsp+40h] [rbp-C0h] BYREF
  int v53; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v54; // [rsp+48h] [rbp-B8h] BYREF
  int v55; // [rsp+4Ch] [rbp-B4h] BYREF
  int v56; // [rsp+50h] [rbp-B0h] BYREF
  int v57; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v58; // [rsp+58h] [rbp-A8h] BYREF
  int v59; // [rsp+5Ch] [rbp-A4h] BYREF
  NTSTATUS v60; // [rsp+60h] [rbp-A0h] BYREF
  int Buffer[3]; // [rsp+64h] [rbp-9Ch] BYREF
  struct _EVENT_DATA_DESCRIPTOR v62; // [rsp+70h] [rbp-90h] BYREF
  NTSTATUS *v63; // [rsp+90h] [rbp-70h]
  __int64 v64; // [rsp+98h] [rbp-68h]
  int *v65; // [rsp+A0h] [rbp-60h]
  __int64 v66; // [rsp+A8h] [rbp-58h]
  _BYTE v67[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v68[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v69[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v70[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v71[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v72[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v73[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v74[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v75[16]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v76[2]; // [rsp+140h] [rbp+40h] BYREF
  unsigned int *v77; // [rsp+150h] [rbp+50h]
  __int64 v78; // [rsp+158h] [rbp+58h]
  int *v79; // [rsp+160h] [rbp+60h]
  __int64 v80; // [rsp+168h] [rbp+68h]
  int *v81; // [rsp+170h] [rbp+70h]
  __int64 v82; // [rsp+178h] [rbp+78h]
  unsigned int *v83; // [rsp+180h] [rbp+80h]
  __int64 v84; // [rsp+188h] [rbp+88h]
  int *v85; // [rsp+190h] [rbp+90h]
  __int64 v86; // [rsp+198h] [rbp+98h]
  int *v87; // [rsp+1A0h] [rbp+A0h]
  __int64 v88; // [rsp+1A8h] [rbp+A8h]
  NTSTATUS *v89; // [rsp+1B0h] [rbp+B0h]
  __int64 v90; // [rsp+1B8h] [rbp+B8h]

  if ( byte_140F0C728 != a2 )
  {
    byte_140F0C728 = a2;
    Buffer[0] = a2;
    updated = ZwUpdateWnfStateData(&WNF_PO_BATTERY_DISCHARGING, Buffer, 4u, 0LL, 0LL, 0, 0);
    if ( (unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
      {
        v4 = "AC Power";
        v52 = (unsigned __int8)byte_140F0C728;
        v64 = 4LL;
        v63 = &v52;
        v53 = dword_140F0C554;
        v65 = &v53;
        v5 = (*a1 & 1) == 0;
        v66 = 4LL;
        if ( v5 )
        {
          v4 = "DC Power";
        }
        tlgCreate1Sz_char((__int64)v67, v4);
        v6 = "Battery Discharging";
        if ( (*a1 & 2) == 0 )
        {
          v6 = "-";
        }
        tlgCreate1Sz_char((__int64)v68, v6);
        v8 = "Battery Charging";
        if ( (*a1 & 4) == 0 )
        {
          v8 = v7;
        }
        tlgCreate1Sz_char((__int64)v69, v8);
        v10 = "Battery Critical";
        if ( (*a1 & 8) == 0 )
        {
          v10 = v9;
        }
        tlgCreate1Sz_char((__int64)v70, v10);
        v12 = "Battery charge limiting mode";
        if ( (*a1 & 0x10) == 0 )
        {
          v12 = v11;
        }
        tlgCreate1Sz_char((__int64)v71, v12);
        v14 = "Battery charging state power supply present";
        if ( (*a1 & 0x20) == 0 )
        {
          v14 = v13;
        }
        tlgCreate1Sz_char((__int64)v72, v14);
        v16 = "Battery charging state adequate";
        if ( (*a1 & 0x40) == 0 )
        {
          v16 = v15;
        }
        tlgCreate1Sz_char((__int64)v73, v16);
        v18 = "Battery trip point supported";
        if ( (*a1 & 0x80u) == 0 )
        {
          v18 = v17;
        }
        tlgCreate1Sz_char((__int64)v74, v18);
        v21 = "Platform BCL Enabled";
        if ( (v20 & (unsigned __int8)word_140F0C7E0) == 0 )
        {
          v21 = v19;
        }
        tlgCreate1Sz_char((__int64)v75, v21);
        v24 = "Platform BCL V2 Enabled";
        if ( (v23 & HIBYTE(word_140F0C7E0)) == 0 )
        {
          v24 = v22;
        }
        tlgCreate1Sz_char((__int64)v76, v24);
        v25 = (unsigned int)a1[1];
        if ( HIDWORD(qword_140F0C5BC) )
        {
          v26 = (unsigned int)((HIDWORD(qword_140F0C5BC) >> 1) + 100 * v25) / HIDWORD(qword_140F0C5BC);
        }
        else
        {
          v26 = 0;
        }
        v54 = v26;
        v77 = &v54;
        v27 = v25;
        v78 = 4LL;
        if ( HIDWORD(qword_140F0C5BC) )
        {
          v28 = 100000 * v25 / (unsigned __int64)HIDWORD(qword_140F0C5BC);
          v27 = v25;
        }
        else
        {
          LODWORD(v28) = 0;
        }
        v56 = v27;
        v29 = byte_14004CCB9;
        v55 = v28;
        v81 = &v56;
        v79 = &v55;
        v83 = (unsigned int *)&v57;
        v58 = a1[2];
        v85 = (int *)&v58;
        v59 = a1[3];
        v87 = &v59;
        v89 = &v60;
        ExplicitScope = 21;
        v57 = HIDWORD(qword_140F0C5BC);
        v60 = updated;
        v90 = 4LL;
LABEL_59:
        v80 = 4LL;
        v82 = 4LL;
        v84 = 4LL;
        v86 = 4LL;
        v88 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E07710,
          (unsigned __int8 *)v29,
          0LL,
          0LL,
          ExplicitScope,
          &v62);
      }
    }
    else if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
    {
      v30 = "AC Power";
      v60 = (unsigned __int8)byte_140F0C728;
      v64 = 4LL;
      v63 = &v60;
      v59 = dword_140F0C554;
      v65 = &v59;
      v5 = (*a1 & 1) == 0;
      v66 = 4LL;
      if ( v5 )
      {
        v30 = "DC Power";
      }
      tlgCreate1Sz_char((__int64)v67, v30);
      v31 = "Battery Discharging";
      if ( (*a1 & 2) == 0 )
      {
        v31 = "-";
      }
      tlgCreate1Sz_char((__int64)v68, v31);
      v33 = "Battery Charging";
      if ( (*a1 & 4) == 0 )
      {
        v33 = v32;
      }
      tlgCreate1Sz_char((__int64)v69, v33);
      v35 = "Battery Critical";
      if ( (*a1 & 8) == 0 )
      {
        v35 = v34;
      }
      tlgCreate1Sz_char((__int64)v70, v35);
      v37 = "Battery charge limiting mode";
      if ( (*a1 & 0x10) == 0 )
      {
        v37 = v36;
      }
      tlgCreate1Sz_char((__int64)v71, v37);
      v39 = "Battery charging state power supply present";
      if ( (*a1 & 0x20) == 0 )
      {
        v39 = v38;
      }
      tlgCreate1Sz_char((__int64)v72, v39);
      v41 = "Battery charging state adequate";
      if ( (*a1 & 0x40) == 0 )
      {
        v41 = v40;
      }
      tlgCreate1Sz_char((__int64)v73, v41);
      v43 = "Battery trip point supported";
      if ( (*a1 & 0x80u) == 0 )
      {
        v43 = v42;
      }
      tlgCreate1Sz_char((__int64)v74, v43);
      v46 = "Platform BCL Enabled";
      if ( (v45 & (unsigned __int8)word_140F0C7E0) == 0 )
      {
        v46 = v44;
      }
      tlgCreate1Sz_char((__int64)v75, v46);
      v47 = (unsigned int)a1[1];
      if ( HIDWORD(qword_140F0C5BC) )
      {
        v48 = (unsigned int)((HIDWORD(qword_140F0C5BC) >> 1) + 100 * v47) / HIDWORD(qword_140F0C5BC);
      }
      else
      {
        v48 = 0;
      }
      v58 = v48;
      v76[0] = &v58;
      v49 = v47;
      v76[1] = 4LL;
      if ( HIDWORD(qword_140F0C5BC) )
      {
        v50 = 100000 * v47 / (unsigned __int64)HIDWORD(qword_140F0C5BC);
        v49 = v47;
      }
      else
      {
        LODWORD(v50) = 0;
      }
      v56 = v49;
      v29 = &byte_14004CACF;
      v57 = v50;
      v79 = &v56;
      v77 = (unsigned int *)&v57;
      v81 = &v55;
      v54 = a1[2];
      v83 = &v54;
      v53 = a1[3];
      v85 = &v53;
      v87 = &v52;
      ExplicitScope = 20;
      v78 = 4LL;
      v55 = HIDWORD(qword_140F0C5BC);
      v52 = updated;
      goto LABEL_59;
    }
  }
}
