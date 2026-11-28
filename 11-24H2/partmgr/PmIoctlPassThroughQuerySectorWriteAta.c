/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteAta @ 0x140027F64
 * Callers:
 *     ?PmSplitAndRedirectDeviceControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x14000F064 (-PmSplitAndRedirectDeviceControl@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z.c)
 *     PmIoctlRedirect @ 0x1400278D0 (PmIoctlRedirect.c)
 * Callees:
 *     RtlULongLongMult @ 0x14000856C (RtlULongLongMult.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     PmSendDeviceControl @ 0x140029614 (PmSendDeviceControl.c)
 *     PmGetDriveGeometry @ 0x14002A294 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteAta(_IRP *Irp, _BYTE *a2, ULONGLONG *a3, ULONGLONG *a4)
{
  ULONGLONG v5; // rsi
  __int64 v6; // r13
  NTSTATUS DriveGeometry; // edi
  char v8; // r12
  ULONGLONG v9; // rbx
  BOOLEAN v12; // al
  unsigned int v13; // ecx
  unsigned __int8 *v14; // rax
  _BYTE *v15; // rdx
  unsigned __int8 *v16; // r8
  unsigned __int8 *v17; // r9
  unsigned __int8 *v18; // r10
  unsigned __int8 *v19; // r11
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  bool v26; // zf
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned __int8 *v32; // rax
  char v33; // al
  unsigned __int64 v34; // rsi
  int v35; // eax
  int v36; // ecx
  __int64 v37; // rax
  ULONGLONG v38; // [rsp+40h] [rbp-88h] BYREF
  ULONGLONG v39; // [rsp+48h] [rbp-80h]
  ULONGLONG *pullResult; // [rsp+50h] [rbp-78h]
  int v41; // [rsp+58h] [rbp-70h] BYREF
  __int128 v42; // [rsp+5Ch] [rbp-6Ch]
  ULONGLONG ullMultiplier; // [rsp+6Ch] [rbp-5Ch]

  pullResult = a3;
  v41 = 0;
  v5 = 0LL;
  v38 = 0LL;
  v6 = *((_QWORD *)Irp + 23);
  DriveGeometry = 0;
  *a2 = 0;
  v8 = 0;
  v9 = 0LL;
  v39 = 0LL;
  LODWORD(ullMultiplier) = 0;
  v42 = 0LL;
  v12 = IoIs32bitProcess(Irp);
  v13 = *(_DWORD *)(v6 + 16);
  if ( v12 )
  {
    if ( v13 >= 0x28 )
    {
      v14 = (unsigned __int8 *)*((_QWORD *)Irp + 3);
      v15 = v14 + 32;
      v16 = v14 + 28;
      v17 = v14 + 27;
      v18 = v14 + 26;
      v19 = v14 + 25;
      goto LABEL_4;
    }
    return (unsigned int)-1073741811;
  }
  if ( v13 < 0x30 )
    return (unsigned int)-1073741811;
  v32 = (unsigned __int8 *)*((_QWORD *)Irp + 3);
  v15 = v32 + 40;
  v16 = v32 + 36;
  v17 = v32 + 35;
  v18 = v32 + 34;
  v19 = v32 + 33;
LABEL_4:
  v20 = (unsigned __int8)v15[6];
  if ( v20 > 0x3D )
  {
    v28 = v20 - 62;
    if ( !v28 )
      goto LABEL_33;
    v29 = v28 - 135;
    if ( v29 )
    {
      v30 = v29 - 5;
      if ( v30 )
      {
        v31 = v30 - 2;
        if ( v31 )
        {
          v26 = v31 == 2;
          goto LABEL_12;
        }
      }
    }
  }
  else
  {
    if ( v20 == 61 )
      goto LABEL_33;
    v21 = v20 - 6;
    if ( !v21 )
    {
      if ( (v15[5] & 0x40) != 0 )
      {
        if ( *v15 != 1 )
          goto LABEL_13;
        DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v6 + 40), 0x7405Cu, 0LL, 0, &v38, 8u, 0);
        if ( DriveGeometry < 0 )
          return (unsigned int)DriveGeometry;
        v5 = v38;
        v8 = 1;
LABEL_36:
        *a2 = 1;
LABEL_13:
        if ( !*a2 )
          return (unsigned int)DriveGeometry;
        goto LABEL_29;
      }
      return (unsigned int)-1073741808;
    }
    v22 = v21 - 42;
    if ( v22 )
    {
      v23 = v22 - 4;
      if ( !v23 )
        goto LABEL_33;
      v24 = v23 - 1;
      if ( !v24 )
        goto LABEL_33;
      v25 = v24 - 1;
      if ( !v25 )
        goto LABEL_33;
      v26 = v25 == 3;
LABEL_12:
      if ( !v26 )
        goto LABEL_13;
LABEL_33:
      if ( (v15[5] & 0x40) != 0 )
      {
        v34 = (unsigned __int64)*v19 << 8;
        v35 = (unsigned __int8)v15[4];
        HIDWORD(v39) = *v17 | (*v16 << 8);
        v36 = (unsigned __int8)v15[2] | (((unsigned __int8)v15[3] | ((v35 | (*v18 << 8)) << 8)) << 8);
        v37 = (unsigned __int8)v15[1];
        LODWORD(v39) = v36;
        v5 = v37 | v34;
        v9 = v39;
        goto LABEL_36;
      }
      return (unsigned int)-1073741808;
    }
  }
  v33 = v15[5];
  if ( (v33 & 0x40) == 0 )
    return (unsigned int)-1073741808;
  v5 = (unsigned __int8)v15[1];
  v9 = (unsigned __int8)v15[2] | (((unsigned __int8)v15[3] | (((unsigned __int8)v15[4] | ((unsigned __int64)(v33 & 0xF) << 8)) << 8)) << 8);
  *a2 = 1;
LABEL_29:
  DriveGeometry = PmGetDriveGeometry(*(_QWORD *)(v6 + 40), &v41);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = RtlULongLongMult(v9, (unsigned int)ullMultiplier, pullResult);
    if ( DriveGeometry >= 0 )
    {
      if ( v8 )
        *a4 = v5;
      else
        return (unsigned int)RtlULongLongMult(v5, (unsigned int)ullMultiplier, a4);
    }
  }
  return (unsigned int)DriveGeometry;
}
