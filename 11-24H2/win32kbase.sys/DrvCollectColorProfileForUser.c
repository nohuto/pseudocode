/*
 * XREFs of ?DrvCollectColorProfileForUser@@YAJPEAU_D3DKMT_ESCAPE_WIN32K_COLOR_PROFILE@@I@Z
 * Callers:
 *     ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 * Callees:
 *     DxgkEngIsDwmProcess
 *     Feature_ColorProfileEscapeBufferFix__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

NTSTATUS __fastcall DrvCollectColorProfileForUser(char *Sid, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  NTSTATUS result; // eax
  bool v7; // cc
  unsigned int v8; // ecx
  unsigned int v9; // eax
  __int16 v10; // ax
  _WORD *v11; // rcx
  NTSTATUS v12; // edi
  int v13; // eax
  NTSTATUS v14; // esi
  int v15; // ecx
  char *v16; // rdi
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  UNICODE_STRING Destination; // [rsp+30h] [rbp-D0h] BYREF
  void *Src[2]; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING v22; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING Source; // [rsp+80h] [rbp-80h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+90h] [rbp-70h] BYREF
  __int64 v27; // [rsp+C8h] [rbp-38h]
  int v28; // [rsp+D0h] [rbp-30h]
  __int64 v29; // [rsp+D8h] [rbp-28h]
  __int128 v30; // [rsp+E0h] [rbp-20h]
  __int128 v31; // [rsp+F0h] [rbp-10h]
  _RTL_QUERY_REGISTRY_TABLE v32; // [rsp+100h] [rbp+0h] BYREF
  __int64 v33; // [rsp+138h] [rbp+38h]
  int v34; // [rsp+140h] [rbp+40h]
  __int64 v35; // [rsp+148h] [rbp+48h]
  __int128 v36; // [rsp+150h] [rbp+50h]
  __int128 v37; // [rsp+160h] [rbp+60h]
  _RTL_QUERY_REGISTRY_TABLE v38; // [rsp+170h] [rbp+70h] BYREF
  __int64 v39; // [rsp+1A8h] [rbp+A8h]
  int v40; // [rsp+1B0h] [rbp+B0h]
  __int64 v41; // [rsp+1B8h] [rbp+B8h]
  __int128 v42; // [rsp+1C0h] [rbp+C0h]
  __int128 v43; // [rsp+1D0h] [rbp+D0h]
  int v44; // [rsp+210h] [rbp+110h] BYREF
  int v45; // [rsp+218h] [rbp+118h] BYREF

  v4 = a2;
  if ( !(unsigned int)DxgkEngIsDwmProcess((__int64)Sid, a2, a3, a4) && !gbOSTestSigningEnabled )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( (unsigned int)Feature_ColorProfileEscapeBufferFix__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v4 < 0x60 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v8 = *((_DWORD *)Sid + 22);
    v9 = (v4 - 96) >> 1;
    if ( v8 > v9 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v7 = *((_DWORD *)Sid + 23) <= v9 - v8;
  }
  else
  {
    v7 = *((_DWORD *)Sid + 22) + *((_DWORD *)Sid + 23) <= v4 - 96;
  }
  if ( !v7 || *((_WORD *)Sid + 41) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v10 = *((_WORD *)Sid + 34);
  v11 = Sid + 68;
  while ( v10 )
  {
    if ( (unsigned __int16)(v10 - 48) > 9u )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v10 = *++v11;
  }
  UnicodeString = 0LL;
  result = RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u);
  if ( result >= 0 )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"\\REGISTRY\\USER\\");
    Source = 0LL;
    RtlInitUnicodeString(
      &Source,
      L"\\Software\\Microsoft\\Windows NT\\CurrentVersion\\ICM\\ProfileAssociations\\Display\\{4d36e96e-e325-11ce-bfc1-08002be10318}\\");
    *(&Destination.MaximumLength + 2) = 0;
    *(_DWORD *)&Destination.MaximumLength = (unsigned __int16)(DestinationString.Length
                                                             + Source.Length
                                                             + UnicodeString.Length
                                                             + 16);
    Destination.Length = 0;
    Destination.Buffer = (PWCH)ExAllocatePool2(
                                 POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED,
                                 (unsigned __int16)(DestinationString.Length + Source.Length + UnicodeString.Length + 16),
                                 'srdG');
    if ( !Destination.Buffer )
    {
      RtlFreeUnicodeString(&UnicodeString);
      return STATUS_NO_MEMORY;
    }
    RtlAppendUnicodeStringToString(&Destination, &DestinationString);
    RtlAppendUnicodeStringToString(&Destination, &UnicodeString);
    RtlAppendUnicodeStringToString(&Destination, &Source);
    RtlAppendUnicodeToString(&Destination, (PCWSTR)Sid + 34);
    RtlFreeUnicodeString(&UnicodeString);
    QueryTable.Name = L"UsePerUserProfiles";
    v44 = 0;
    QueryTable.EntryContext = &v44;
    v45 = 0;
    QueryTable.DefaultData = &v45;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Flags = 288;
    *(_OWORD *)Src = 0LL;
    QueryTable.DefaultType = 67108868;
    v22 = 0LL;
    QueryTable.DefaultLength = 4;
    v27 = 0LL;
    v28 = 0;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v12 = RtlQueryRegistryValues(0, Destination.Buffer, &QueryTable, 0LL, 0LL);
    if ( v12 < 0 )
    {
      ExFreePoolWithTag(Destination.Buffer, 0);
      return v12;
    }
    v13 = v44;
    *((_DWORD *)Sid + 21) = v44;
    if ( !v13 )
    {
      ExFreePoolWithTag(Destination.Buffer, 0);
      if ( !*((_DWORD *)Sid + 22) )
      {
        return *((_DWORD *)Sid + 23) != 0 ? 0xC000000D : 0;
      }
      return STATUS_INVALID_PARAMETER;
    }
    v32.Name = L"ICMProfile";
    v32.QueryRoutine = 0LL;
    v32.EntryContext = Src;
    v32.Flags = 304;
    v32.DefaultType = 117440519;
    v32.DefaultData = 0LL;
    v32.DefaultLength = 0;
    v33 = 0LL;
    v34 = 0;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v12 = RtlQueryRegistryValues(0, Destination.Buffer, &v32, 0LL, 0LL);
    v38.QueryRoutine = 0LL;
    v38.Flags = 304;
    v38.DefaultType = 117440519;
    v38.Name = L"ICMProfileAC";
    v38.DefaultData = 0LL;
    v38.EntryContext = &v22;
    v38.DefaultLength = 0;
    v39 = 0LL;
    v40 = 0;
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v14 = RtlQueryRegistryValues(0, Destination.Buffer, &v38, 0LL, 0LL);
    ExFreePoolWithTag(Destination.Buffer, 0);
    if ( v12 < 0 && v14 < 0 )
    {
      *((_DWORD *)Sid + 21) = 0;
      return v12;
    }
    v15 = *((_DWORD *)Sid + 22);
    v16 = Sid + 96;
    if ( v15 )
    {
      if ( v15 != (LOWORD(Src[0]) >> 1) + 1 )
      {
LABEL_34:
        if ( Src[1] )
        {
          RtlFreeUnicodeString((PUNICODE_STRING)Src);
        }
        if ( v22.Buffer )
        {
          RtlFreeUnicodeString(&v22);
        }
        return STATUS_INVALID_PARAMETER;
      }
      memmove(Sid + 96, Src[1], LOWORD(Src[0]));
      v16 += 2 * *((unsigned int *)Sid + 22);
      *((_WORD *)v16 - 1) = 0;
    }
    else
    {
      if ( LOWORD(Src[0]) )
      {
        v17 = (LOWORD(Src[0]) >> 1) + 1;
      }
      else
      {
        v17 = 0;
      }
      *((_DWORD *)Sid + 22) = v17;
    }
    v18 = *((_DWORD *)Sid + 23);
    if ( v18 )
    {
      if ( v18 != (v22.Length >> 1) + 1 )
      {
        goto LABEL_34;
      }
      memmove(v16, v22.Buffer, v22.Length);
      *(_WORD *)&v16[2 * *((unsigned int *)Sid + 23) - 2] = 0;
    }
    else
    {
      if ( v22.Length )
      {
        v19 = (v22.Length >> 1) + 1;
      }
      else
      {
        v19 = 0;
      }
      *((_DWORD *)Sid + 23) = v19;
    }
    if ( Src[1] )
    {
      RtlFreeUnicodeString((PUNICODE_STRING)Src);
    }
    if ( v22.Buffer )
    {
      RtlFreeUnicodeString(&v22);
    }
    return 0;
  }
  return result;
}
