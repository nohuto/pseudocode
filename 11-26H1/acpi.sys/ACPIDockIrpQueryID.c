/*
 * XREFs of ACPIDockIrpQueryID
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIGet
 *     ACPIInitMultiString
 *     ACPIInitUnicodeString
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qqss
 *     WPP_RECORDER_SF_qsdLqss
 *     WPP_RECORDER_SF_qsdqss
 */

__int64 __fastcall ACPIDockIrpQueryID(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  const char *v5; // rsi
  _QWORD *v6; // rbx
  unsigned int Length; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  char *IrpText; // rax
  __int64 v12; // rdx
  const char *v13; // r8
  char v14; // r10
  const char *v15; // r11
  int v16; // edi
  __int64 v17; // rcx
  char *v18; // rax
  const char *v19; // r8
  char v20; // r10
  __int64 *v22; // rcx
  __int64 v23; // rax
  const char *v24; // rsi
  const char *v25; // rcx
  const char *v26; // rdx
  __int64 v27; // rax
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int8 MinorFunction; // [rsp+B8h] [rbp+48h]
  char v30; // [rsp+C0h] [rbp+50h]
  wchar_t *v31; // [rsp+C8h] [rbp+58h] BYREF

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = byte_140073290;
  v31 = 0LL;
  v6 = (_QWORD *)DeviceExtension;
  DestinationString = 0LL;
  Length = CurrentStackLocation->Parameters.Read.Length;
  MinorFunction = CurrentStackLocation->MinorFunction;
  v30 = Length;
  if ( !Length )
  {
    v26 = (const char *)v6[76];
    goto LABEL_32;
  }
  v8 = Length - 1;
  if ( !v8 )
  {
    v16 = ACPIInitMultiString(&DestinationString, "ACPI\\DockDevice", v6[77], "ACPI\\DockDevice", 0LL);
    if ( v16 >= 0 )
    {
      DestinationString.Buffer[(DestinationString.MaximumLength >> 1) - 1] = 0;
      v27 = -1LL;
      do
      {
        ++v27;
      }
      while ( DestinationString.Buffer[v27] );
      DestinationString.Buffer[(unsigned int)v27] = 38;
      goto LABEL_34;
    }
    goto LABEL_33;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
LABEL_8:
    v16 = -1073741637;
LABEL_9:
    a2->IoStatus.Information = 0LL;
    goto LABEL_10;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v26 = (const char *)v6[77];
LABEL_32:
    v16 = ACPIInitUnicodeString(&DestinationString, v26);
    goto LABEL_33;
  }
  if ( v10 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      IrpText = ACPIDebugGetIrpText((__int64)CurrentStackLocation, CurrentStackLocation->MinorFunction);
      WPP_RECORDER_SF_qsdqss(
        WPP_GLOBAL_Control->AutoLogContext,
        v12,
        (__int64)v13,
        0x15u,
        (LPGUID)&WPP_6a0c72af8ad13ec042225ebd05f61004_Traceguids,
        (char)a2,
        IrpText,
        v30,
        v14,
        v15,
        v13);
    }
    goto LABEL_8;
  }
  v22 = (__int64 *)v6[23];
  if ( v22 )
  {
    v16 = ACPIGet(v22, 1145656671, 532502, 0LL, 0, 0LL, 0LL, (__int64)&v31, 0LL);
    if ( v16 >= 0 )
    {
      DestinationString.Buffer = v31;
      goto LABEL_34;
    }
LABEL_33:
    if ( v16 < 0 )
    {
      goto LABEL_9;
    }
LABEL_34:
    a2->IoStatus.Information = (unsigned __int64)DestinationString.Buffer;
LABEL_10:
    a2->IoStatus.Status = v16;
    IofCompleteRequest(a2, 0);
    if ( v6 && (v6[1] & 0x200000000000LL) != 0 )
    {
      v5 = (const char *)v6[76];
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = ACPIDebugGetIrpText(v17, MinorFunction);
      WPP_RECORDER_SF_qsdLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (__int64)v19,
        0x16u,
        (LPGUID)&WPP_6a0c72af8ad13ec042225ebd05f61004_Traceguids,
        (char)a2,
        v18,
        v30,
        v16,
        v20,
        v5,
        v19);
    }
    return (unsigned int)v16;
  }
  v23 = v6[1];
  v24 = byte_140073290;
  if ( (v23 & 0x200000000000LL) != 0 )
  {
    v25 = (const char *)v6[76];
    if ( (v23 & 0x400000000000LL) != 0 )
    {
      v24 = (const char *)v6[77];
    }
  }
  else
  {
    v25 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x12u,
      0x14u,
      (GUID *)&WPP_6a0c72af8ad13ec042225ebd05f61004_Traceguids,
      (char)a2,
      (char)v6,
      v25,
      v24);
  }
  a2->IoStatus.Status = -1073741823;
  IofCompleteRequest(a2, 0);
  return 3221225473LL;
}
