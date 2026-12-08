/*
 * XREFs of ?ReportRimDevice@RimTelemetry@@SAXHHQEAURIMDEV@@@Z
 * Callers:
 *     RIMCreateDev
 *     RIMFreeDev
 * Callees:
 *     ?GetHidVidPidStrings@RimTelemetry@@SAXQEAURIMDEV@@PEAU_UNICODE_STRING@@1@Z
 *     ?LocationToString@RimTelemetry@@CAPEBGW4tagHPD_LOCATION@@@Z
 *     ?LogNonPointerDeviceStateChange@RimTelemetry@@CAXHGGPEBG0H0AEBU_GUID@@_KEEEQEAXJJJ22HH@Z
 *     ?LogPointerDeviceCreated@RimTelemetry@@CAXGGPEBG0H0AEBU_GUID@@_KEEEQEAXJJJ22HH0KHQEAU_UNICODE_STRING@@400AEBUtagRECT@@5@Z
 *     ?PointerDeviceTypeToString@RimTelemetry@@CAPEBGW4tagHPD_TYPE@@@Z
 *     __security_check_cookie
 *     RimDeviceTypeToRimInputTypeString
 */

void __fastcall RimTelemetry::ReportRimDevice(unsigned int a1, int a2, struct _GUID *a3)
{
  int v4; // esi
  __int16 v5; // bx
  unsigned __int16 v6; // r15
  __int64 v7; // r13
  int v8; // r8d
  int v9; // r12d
  unsigned __int16 *v10; // rax
  const struct _GUID *v11; // r9
  char v12; // r10
  const unsigned __int16 *v13; // rdx
  char v14; // r11
  const WCHAR *v15; // rcx
  const WCHAR *v16; // r13
  bool v17; // cf
  int v18; // r14d
  int v19; // eax
  __int64 v20; // rbx
  const unsigned __int16 *v21; // rax
  __int64 v22; // rcx
  unsigned __int8 v23; // [rsp+E8h] [rbp-80h]
  char v24; // [rsp+E9h] [rbp-7Fh]
  char v25; // [rsp+EAh] [rbp-7Eh]
  __int16 v26; // [rsp+ECh] [rbp-7Ch]
  int v27; // [rsp+F0h] [rbp-78h]
  int v28; // [rsp+F4h] [rbp-74h]
  unsigned int v29; // [rsp+F8h] [rbp-70h]
  unsigned int Data1; // [rsp+FCh] [rbp-6Ch]
  void *v33; // [rsp+108h] [rbp-60h]
  unsigned __int16 *v34; // [rsp+110h] [rbp-58h]
  unsigned __int16 *v35; // [rsp+118h] [rbp-50h]
  struct _UNICODE_STRING v36; // [rsp+120h] [rbp-48h] BYREF
  struct _UNICODE_STRING v37; // [rsp+130h] [rbp-38h] BYREF
  unsigned __int64 v38; // [rsp+140h] [rbp-28h]
  unsigned __int64 v39; // [rsp+148h] [rbp-20h]
  unsigned __int16 *v40; // [rsp+150h] [rbp-18h]
  char v41; // [rsp+158h] [rbp-10h] BYREF
  char v42; // [rsp+168h] [rbp+0h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v26 = 0;
  v7 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
      * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  v35 = (unsigned __int16 *)RimDeviceTypeToRimInputTypeString((__int64)a3, a3[3].Data1);
  v34 = *(unsigned __int16 **)a3[12].Data4;
  if ( v8 == 2 )
  {
    v22 = *(_QWORD *)a3[29].Data4;
    v5 = *(_WORD *)(v22 + 18);
    v6 = *(_WORD *)(v22 + 16);
    v26 = v5;
  }
  v9 = -__CFSHR__(*(_DWORD *)a3[10].Data4, 14);
  v10 = (unsigned __int16 *)RimTelemetry::LocationToString(a3[135].Data1);
  v11 = *(const struct _GUID **)&a3[11].Data1;
  v12 = a3[11].Data4[4];
  v13 = v10;
  v14 = a3[11].Data4[5];
  v15 = (const WCHAR *)(v7 - *(_QWORD *)&a3[4].Data1);
  v16 = (const WCHAR *)(v7 - *(_QWORD *)a3[4].Data4);
  v40 = v10;
  v23 = a3[11].Data4[6];
  v33 = *(void **)a3[14].Data4;
  Data1 = a3[17].Data1;
  v29 = a3[16].Data1;
  v28 = *(_DWORD *)a3[8].Data4;
  LODWORD(v10) = *(_DWORD *)a3[10].Data4;
  v17 = __CFSHR__((_DWORD)v10, 8);
  v39 = (unsigned __int64)v11;
  v18 = -__CFSHR__((_DWORD)v10, 8);
  v25 = v12;
  v24 = v14;
  v38 = (unsigned __int64)v15;
  if ( ((unsigned __int16)v10 & 0x100) != 0 || (v19 = 1, !v17) )
  {
    v19 = 0;
  }
  v27 = v19;
  if ( a2 )
  {
    if ( a1 )
    {
      v20 = *(_QWORD *)(*(_QWORD *)&a3[2].Data1 + 552LL);
      v37.Buffer = (PWCH)&v41;
      v36.Buffer = (PWCH)&v42;
      *(_QWORD *)&v37.Length = 0x100000LL;
      *(_QWORD *)&v36.Length = 0x100000LL;
      RimTelemetry::GetHidVidPidStrings((struct RIMDEV *const)a3, &v37, &v36);
      v21 = RimTelemetry::PointerDeviceTypeToString(*(_DWORD *)(v20 + 24));
      LOBYTE(v4) = *(_DWORD *)(v20 + 24) == 6;
      RimTelemetry::LogPointerDeviceCreated(
        v26,
        v6,
        v35,
        v34,
        v9,
        v40,
        a3 + 134,
        v39,
        v25,
        v24,
        v23,
        v33,
        Data1,
        v29,
        v28,
        v38,
        (unsigned __int64)v16,
        v18,
        v27,
        v21,
        *(_DWORD *)(v20 + 784),
        v4,
        (struct _UNICODE_STRING *const)(v20 + 384),
        (struct _UNICODE_STRING *const)(v20 + 912),
        v37.Buffer,
        v36.Buffer,
        (const struct tagRECT *)(v20 + 140),
        (const struct tagRECT *)(v20 + 124));
    }
  }
  else if ( v6 < 0xFF00u )
  {
    RimTelemetry::LogNonPointerDeviceStateChange(
      a1,
      v5,
      v6,
      v35,
      v34,
      v9,
      v13,
      a3 + 134,
      v11,
      v12,
      v14,
      v23,
      (const WCHAR *)v33,
      Data1,
      v29,
      v28,
      v15,
      v16,
      v18,
      v19);
  }
}
