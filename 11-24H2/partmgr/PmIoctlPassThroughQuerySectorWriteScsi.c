/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteScsi @ 0x140027A50
 * Callers:
 *     ?PmSplitAndRedirectDeviceControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x14000F064 (-PmSplitAndRedirectDeviceControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z.c)
 *     PmIoctlRedirect @ 0x1400278D0 (PmIoctlRedirect.c)
 * Callees:
 *     Feature_3647627576__private_IsEnabledDeviceUsageNoInline @ 0x140007E48 (Feature_3647627576__private_IsEnabledDeviceUsageNoInline.c)
 *     RtlULongLongMult @ 0x14000856C (RtlULongLongMult.c)
 *     Feature_1133667640__private_IsEnabledDeviceUsageNoInline @ 0x14000A1F0 (Feature_1133667640__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     PmSendDeviceControl @ 0x140029614 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteScsi(_IRP *a1, char a2, _BYTE *a3, _QWORD *a4, ULONGLONG *a5)
{
  __int64 v5; // r15
  __int64 v8; // rsi
  char v9; // r13
  ULONGLONG v10; // r14
  NTSTATUS v11; // edi
  unsigned __int64 v12; // rbx
  BOOLEAN v13; // al
  unsigned int v14; // ecx
  unsigned int v15; // r15d
  unsigned int v16; // ebp
  _BYTE *v17; // rsi
  __int64 v18; // r10
  char v19; // al
  unsigned int v20; // eax
  int v21; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v23; // ecx
  unsigned __int64 v25; // [rsp+40h] [rbp-88h]
  unsigned __int64 v26; // [rsp+40h] [rbp-88h]
  ULONGLONG v27; // [rsp+48h] [rbp-80h]
  ULONGLONG v28; // [rsp+50h] [rbp-78h] BYREF
  __int64 v29; // [rsp+58h] [rbp-70h]
  ULONGLONG *pullResult; // [rsp+60h] [rbp-68h]
  _QWORD *v31; // [rsp+68h] [rbp-60h]
  int v32; // [rsp+70h] [rbp-58h] BYREF
  __int128 v33; // [rsp+74h] [rbp-54h]
  ULONGLONG ullMultiplier; // [rsp+84h] [rbp-44h]

  v5 = *((_QWORD *)a1 + 23);
  pullResult = a5;
  v31 = a4;
  *a3 = 0;
  v8 = *((_QWORD *)a1 + 3);
  v9 = 0;
  v32 = 0;
  v10 = 0LL;
  v33 = 0LL;
  LODWORD(ullMultiplier) = 0;
  v11 = 0;
  v29 = v5;
  v12 = 0LL;
  HIDWORD(v27) = 0;
  v28 = 0LL;
  HIDWORD(v25) = 0;
  v13 = IoIs32bitProcess(a1);
  v14 = *(_DWORD *)(v5 + 16);
  if ( v13 )
  {
    v15 = 44;
    if ( !a2 )
      v15 = 48;
    if ( v14 < v15 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v16 = *(unsigned __int8 *)(v8 + 6);
      v17 = (_BYTE *)(v8 + 28);
      if ( (unsigned int)Feature_3647627576__private_IsEnabledDeviceUsageNoInline() && v16 > 0x10 )
        return (unsigned int)-1073741811;
    }
    else
    {
      v16 = *(_DWORD *)(v8 + 8);
      v17 = (_BYTE *)(v8 + 48);
      if ( (unsigned int)Feature_3647627576__private_IsEnabledDeviceUsageNoInline() && v16 - 1 > 0xFFFFFFCE )
        return (unsigned int)-1073741811;
      v15 = v16 + 48;
    }
  }
  else
  {
    if ( v14 < 0x38 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v16 = *(unsigned __int8 *)(v8 + 6);
      v17 = (_BYTE *)(v8 + 36);
      if ( (unsigned int)Feature_3647627576__private_IsEnabledDeviceUsageNoInline() && v16 > 0x10 )
        return (unsigned int)-1073741811;
      v15 = 56;
    }
    else
    {
      v16 = *(_DWORD *)(v8 + 8);
      v17 = (_BYTE *)(v8 + 56);
      if ( (unsigned int)Feature_3647627576__private_IsEnabledDeviceUsageNoInline() && v16 - 1 > 0xFFFFFFC6 )
        return (unsigned int)-1073741811;
      v15 = v16 + 56;
    }
  }
  v18 = v29;
  if ( *(_DWORD *)(v29 + 16) < v15 )
    return (unsigned int)-1073741811;
  switch ( *v17 )
  {
    case 0xA:
      if ( v16 < 6 )
        return (unsigned int)-1073741811;
      v10 = (unsigned __int8)v17[4];
      v12 = (unsigned __int8)v17[3] | (((unsigned __int8)v17[2] | ((unsigned __int64)(v17[1] & 0x1F) << 8)) << 8);
      *a3 = 1;
      goto LABEL_46;
    case 0x18:
    case 0x3A:
    case 0x80:
      return (unsigned int)-1073741808;
    case 0x2A:
    case 0x2E:
    case 0x41:
    case 0x50:
    case 0x51:
    case 0x53:
      goto LABEL_25;
    case 0x3F:
      v9 = 1;
LABEL_25:
      if ( v16 < 0xA )
        return (unsigned int)-1073741811;
      v12 = (unsigned __int8)v17[5] | (unsigned __int64)(((unsigned __int8)v17[4] | (((unsigned __int8)v17[3] | ((unsigned __int8)v17[2] << 8)) << 8)) << 8);
      v10 = (unsigned __int8)v17[8] | ((unsigned __int64)(unsigned __int8)v17[7] << 8);
      *a3 = 1;
      goto LABEL_46;
    case 0x42:
      goto LABEL_42;
    case 0x7F:
      if ( v16 < 0x20 )
        return (unsigned int)-1073741811;
      v20 = (unsigned __int8)v17[9];
      if ( (unsigned __int8)v20 > 0xEu )
        goto LABEL_45;
      v21 = 30928;
      if ( !_bittest(&v21, v20) )
        goto LABEL_45;
      HIBYTE(v25) = v17[12];
      BYTE6(v25) = v17[13];
      BYTE5(v25) = v17[14];
      BYTE4(v25) = v17[15];
      BYTE3(v25) = v17[16];
      BYTE2(v25) = v17[17];
      BYTE1(v25) = v17[18];
      LOBYTE(v25) = v17[19];
      BYTE3(v27) = v17[28];
      BYTE2(v27) = v17[29];
      BYTE1(v27) = v17[30];
      v19 = v17[31];
      goto LABEL_29;
    case 0x83:
      if ( v16 < 0x10 )
        return (unsigned int)-1073741811;
      if ( (v17[1] & 0x1F) != 0x11 )
        return (unsigned int)v11;
LABEL_42:
      if ( v16 < 0xA )
        return (unsigned int)-1073741811;
      v11 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v29 + 40), 0x7405Cu, 0LL, 0, &v28, 8u, 0);
      if ( v11 < 0 )
        return (unsigned int)v11;
      v10 = v28;
      v9 = 1;
      v18 = v29;
      *a3 = 1;
LABEL_46:
      v11 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v18 + 40), 0x70000u, 0LL, 0, &v32, 0x18u, 0);
      if ( v11 < 0 )
      {
        v23 = ullMultiplier;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_1133667640__private_IsEnabledDeviceUsageNoInline();
        v23 = ullMultiplier;
        if ( !IsEnabledDeviceUsageNoInline )
          goto LABEL_53;
        if ( (unsigned int)ullMultiplier < 0x200 || (((_DWORD)ullMultiplier - 1) & (unsigned int)ullMultiplier) != 0 )
          return (unsigned int)-1073741804;
      }
      if ( v11 < 0 )
        return (unsigned int)v11;
LABEL_53:
      v29 = 0LL;
      if ( is_mul_ok(v12, v23) )
      {
        v11 = 0;
        *v31 = v12 * v23;
        if ( v9 )
          *pullResult = v10;
        else
          v11 = RtlULongLongMult(v10, v23, pullResult);
      }
      else
      {
        *v31 = -1LL;
        v11 = -1073741675;
      }
      break;
    case 0x8A:
    case 0x8E:
    case 0x93:
      if ( v16 < 0x10 )
        return (unsigned int)-1073741811;
      HIBYTE(v25) = v17[2];
      BYTE6(v25) = v17[3];
      BYTE5(v25) = v17[4];
      BYTE4(v25) = v17[5];
      BYTE3(v25) = v17[6];
      BYTE2(v25) = v17[7];
      BYTE1(v25) = v17[8];
      LOBYTE(v25) = v17[9];
      BYTE3(v27) = v17[10];
      BYTE2(v27) = v17[11];
      BYTE1(v27) = v17[12];
      v19 = v17[13];
      goto LABEL_29;
    case 0x9F:
      if ( v16 < 0x10 )
        return (unsigned int)-1073741811;
      if ( (v17[1] & 0x1F) != 0x11 )
        goto LABEL_45;
      v9 = 1;
      HIBYTE(v26) = v17[2];
      BYTE6(v26) = v17[3];
      BYTE5(v26) = v17[4];
      BYTE4(v26) = v17[5];
      BYTE3(v26) = v17[6];
      BYTE2(v26) = v17[7];
      BYTE1(v26) = v17[8];
      LOBYTE(v26) = v17[9];
      v12 = v26;
      v10 = (unsigned __int8)v17[13] | ((unsigned __int64)(unsigned __int8)v17[12] << 8);
      *a3 = 1;
      goto LABEL_46;
    case 0xAA:
    case 0xAE:
      if ( v16 < 0xC )
        return (unsigned int)-1073741811;
      BYTE3(v25) = v17[2];
      BYTE2(v25) = v17[3];
      BYTE1(v25) = v17[4];
      LOBYTE(v25) = v17[5];
      BYTE3(v27) = v17[6];
      BYTE2(v27) = v17[7];
      BYTE1(v27) = v17[8];
      v19 = v17[9];
LABEL_29:
      v12 = v25;
      LOBYTE(v27) = v19;
      v10 = v27;
      *a3 = 1;
      goto LABEL_46;
    default:
LABEL_45:
      if ( *a3 )
        goto LABEL_46;
      return (unsigned int)v11;
  }
  return (unsigned int)v11;
}
