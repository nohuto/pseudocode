/*
 * XREFs of TelGetRegionalSettingsValue
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseHeapPointer@@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?TelpGetTelemetryClientRegPath@@YAPEAGXZ
 *     __security_check_cookie
 *     memset_0
 *     TelpReadRegistryString
 */

__int64 __fastcall TelGetRegionalSettingsValue(const WCHAR *a1, void *a2, unsigned int *a3)
{
  __int64 v6; // rcx
  unsigned __int16 *TelemetryClientRegPath; // rax
  unsigned __int16 *v8; // rbx
  unsigned __int16 *v9; // r8
  unsigned __int16 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned int v13; // edi
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rcx
  int RegistryString; // eax
  unsigned int v20; // ebx
  __int64 v21; // rdx
  unsigned __int16 v22[264]; // [rsp+30h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( !a1 || !a3 )
  {
    v20 = -2147024809;
    v21 = 1709LL;
    goto LABEL_18;
  }
  memset_0(v22, 0, 0x208uLL);
  TelemetryClientRegPath = TelpGetTelemetryClientRegPath(v6);
  v8 = TelemetryClientRegPath;
  if ( !TelemetryClientRegPath )
  {
    v20 = -2147467259;
    v21 = 1718LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(retaddr, v21, (__int64)a3, (const char *)v20);
    return v20;
  }
  v9 = TelemetryClientRegPath;
  v10 = v22;
  v11 = 260LL;
  v12 = 2147483646LL;
  do
  {
    if ( !v12 )
    {
      goto LABEL_10;
    }
    if ( !*v9 )
    {
      break;
    }
    *v10++ = *v9++;
    --v12;
    --v11;
  }
  while ( v11 );
  if ( !v11 )
  {
    v13 = -2147024774;
    *(v10 - 1) = 0;
    v14 = 2147942522LL;
    v15 = 1721LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(retaddr, v15, (__int64)v9, (const char *)v14);
    goto LABEL_13;
  }
LABEL_10:
  *v10 = 0;
  v16 = StringCchCatW(v22, v12, L"\\RegionalSettings");
  v13 = v16;
  if ( v16 < 0 )
  {
    v14 = (unsigned int)v16;
    v15 = 1722LL;
    goto LABEL_12;
  }
  RegistryString = TelpReadRegistryString(v17, v22, a1, a2, a3);
  v13 = RegistryString;
  if ( RegistryString < 0 )
  {
    v14 = (unsigned int)RegistryString;
    v15 = 1731LL;
    goto LABEL_12;
  }
LABEL_13:
  CloseHeapPointer(v8);
  return v13;
}
