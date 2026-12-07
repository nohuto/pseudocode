/*
 * XREFs of HUBID_BuildHardwareID
 * Callers:
 *     HUBPDO_AssignPDOIds
 *     HUBPDO_ReturnDeviceConfigInfo
 * Callees:
 *     __security_check_cookie
 *     HUBID_AssignIDString
 *     HUBID_GetUnknownId
 *     RtlUnicodeStringPrintf
 */

int __fastcall HUBID_BuildHardwareID(__int64 a1, __int64 a2, _OWORD *a3)
{
  UNICODE_STRING *UnknownId; // rcx
  unsigned int v7; // r15d
  unsigned int v8; // r9d
  unsigned __int16 v9; // cx
  _DWORD *v10; // r12
  unsigned int v11; // r14d
  char v12; // al
  const wchar_t *v13; // rdx
  bool v14; // zf
  int result; // eax
  const wchar_t *v16; // rdx
  _BYTE *v17; // [rsp+20h] [rbp-A9h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-99h] BYREF
  _BYTE v19[16]; // [rsp+40h] [rbp-89h] BYREF
  char v20; // [rsp+50h] [rbp-79h] BYREF

  *(_QWORD *)&DestinationString.Length = 9961472LL;
  DestinationString.Buffer = (wchar_t *)&v20;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 1644) & 0x2002) == 0 )
  {
    UnknownId = (UNICODE_STRING *)HUBID_GetUnknownId(a1);
    return HUBID_AssignIDString((const void **)UnknownId, 1, a2, (__int64)a3);
  }
  if ( (*(_DWORD *)(a1 + 1640) & 3) == 1 && a2 )
  {
    UnknownId = (UNICODE_STRING *)(a1 + 2128);
    return HUBID_AssignIDString((const void **)UnknownId, 1, a2, (__int64)a3);
  }
  v7 = *(unsigned __int16 *)(a1 + 2004);
  v8 = *(unsigned __int16 *)(a1 + 2006);
  if ( *(_WORD *)(a1 + 1998) > 0x200u )
  {
    v10 = (_DWORD *)(a1 + 1652);
    v11 = *(unsigned __int16 *)(a1 + 2006);
    v13 = L"USB\\VID_%04X&PID_%04X&REV_%04X&MAUSB";
    LODWORD(v17) = *(unsigned __int16 *)(a1 + 2008);
    if ( (*(_DWORD *)(a1 + 1652) & 0x2000000) == 0 )
    {
      v13 = L"USB\\VID_%04X&PID_%04X&REV_%04X";
    }
  }
  else
  {
    v9 = *(_WORD *)(a1 + 2008);
    v10 = (_DWORD *)(a1 + 1652);
    v19[4] = 0;
    v19[0] = (v9 >> 12) + 48;
    v11 = v8;
    v19[2] = ((unsigned __int8)v9 >> 4) + 48;
    v19[1] = (HIBYTE(v9) & 0xF) + 48;
    v12 = *(_BYTE *)(a1 + 2008);
    v13 = L"USB\\VID_%04X&PID_%04X&REV_%S&MAUSB";
    v14 = (*v10 & 0x2000000) == 0;
    v19[3] = (v12 & 0xF) + 48;
    if ( v14 )
    {
      v13 = L"USB\\VID_%04X&PID_%04X&REV_%S";
    }
    v17 = v19;
  }
  result = RtlUnicodeStringPrintf(&DestinationString, v13);
  if ( result >= 0 )
  {
    result = HUBID_AssignIDString((const void **)&DestinationString, 1, a2, (__int64)a3);
    if ( result >= 0 )
    {
      v16 = L"USB\\VID_%04X&PID_%04X&MAUSB";
      if ( (*v10 & 0x2000000) == 0 )
      {
        v16 = L"USB\\VID_%04X&PID_%04X";
      }
      result = RtlUnicodeStringPrintf(&DestinationString, v16, v7, v11, v17);
      if ( result >= 0 )
      {
        UnknownId = &DestinationString;
        return HUBID_AssignIDString((const void **)UnknownId, 1, a2, (__int64)a3);
      }
    }
  }
  return result;
}
