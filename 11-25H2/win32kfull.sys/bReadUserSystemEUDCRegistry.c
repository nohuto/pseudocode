/*
 * XREFs of bReadUserSystemEUDCRegistry
 * Callers:
 *     bAddAllFlEntry
 * Callees:
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     bNotIsKeySymbolicLink
 *     bWriteUserSystemEUDCRegistry
 *     GetUserEUDCRegistryPath
 */

__int64 __fastcall bReadUserSystemEUDCRegistry(wchar_t *Dst, __int16 a2)
{
  WCHAR *v3; // rdi
  __int64 v4; // rdx
  WCHAR *v5; // rbx
  int UserEUDCRegistryPath; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  USHORT Length; // ax
  wchar_t *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 SessionState; // rax
  WCHAR *v16; // [rsp+30h] [rbp-20h] BYREF
  WCHAR *v17; // [rsp+38h] [rbp-18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  int v19; // [rsp+98h] [rbp+48h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+50h] BYREF
  HANDLE v21; // [rsp+A8h] [rbp+58h] BYREF

  LOWORD(v19) = a2;
  v17 = (WCHAR *)Win32AllocPoolZInit(520LL, 1886221383LL);
  v3 = v17;
  if ( !v17 )
  {
    EngSetLastError(8u);
  }
  v16 = (WCHAR *)Win32AllocPoolZInit(520LL, 1886221383LL);
  v5 = v16;
  if ( !v16 )
  {
    EngSetLastError(8u);
  }
  if ( v17 )
  {
    if ( v16 )
    {
      *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
      Handle = 0LL;
      v21 = 0LL;
      *v17 = 0;
      *v5 = 0;
      *(_DWORD *)&DestinationString.Length = 17039360;
      DestinationString.Buffer = v3;
      v19 = 0;
      UserEUDCRegistryPath = GetUserEUDCRegistryPath(v5, v4);
      if ( UserEUDCRegistryPath >= 0 )
      {
        if ( (unsigned int)bNotIsKeySymbolicLink(v5, &Handle, &v21, &v19) && v19 )
        {
          v9 = *(_QWORD *)(W32GetSessionState(v8, v7) + 96);
          *(_QWORD *)(v9 + 14192) = L"SystemDefaultEUDCFont";
          *(_DWORD *)(v9 + 14184) = 292;
          *(_QWORD *)(v9 + 14200) = &DestinationString;
          *(_DWORD *)(v9 + 14208) = 0x1000000;
          *(_QWORD *)(v9 + 14216) = 0LL;
          *(_DWORD *)(v9 + 14224) = 0;
          *(_QWORD *)(v9 + 14232) = 0LL;
          *(_DWORD *)(v9 + 14240) = 0;
          *(_QWORD *)(v9 + 14248) = 0LL;
          *(_QWORD *)(v9 + 14176) = 0LL;
          UserEUDCRegistryPath = RtlQueryRegistryValues(0, v5, (PRTL_QUERY_REGISTRY_TABLE)(v9 + 14176), 0LL, 0LL);
        }
        else
        {
          UserEUDCRegistryPath = -1073741824;
        }
      }
      if ( Handle )
      {
        ZwClose(Handle);
      }
      if ( v21 )
      {
        ZwClose(v21);
      }
      if ( UserEUDCRegistryPath < 0 )
      {
        if ( UserEUDCRegistryPath != -1073741772 )
        {
          goto LABEL_19;
        }
        v11 = wcsrchr(v5, 0x5Cu);
        SessionState = W32GetSessionState(v13, v12);
        if ( !v11 )
        {
          goto LABEL_19;
        }
        if ( _wcsicmp(v11 + 1, (const wchar_t *)(*(_QWORD *)(SessionState + 96) + 14152LL)) )
        {
          goto LABEL_19;
        }
        *v11 = 0;
        RtlCreateRegistryKey(0, v5);
        *v11 = 92;
        RtlCreateRegistryKey(0, v5);
        if ( !(unsigned int)bWriteUserSystemEUDCRegistry((PVOID)L"EUDC.TTE", 9u) )
        {
          goto LABEL_19;
        }
        RtlInitUnicodeString(&DestinationString, L"EUDC.TTE");
        Length = DestinationString.Length;
      }
      else
      {
        Length = DestinationString.Length;
        if ( !DestinationString.Length || DestinationString.Length == DestinationString.MaximumLength )
        {
LABEL_19:
          Win32FreePool(v5);
LABEL_30:
          Win32FreePool(v3);
          return 0LL;
        }
      }
      if ( !wcsncpy_s(Dst, 0x104uLL, DestinationString.Buffer, Length) )
      {
        AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v16);
        AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v17);
        return 1LL;
      }
      goto LABEL_19;
    }
  }
  else if ( v16 )
  {
    Win32FreePool(v16);
  }
  if ( v17 )
  {
    goto LABEL_30;
  }
  return 0LL;
}
