/*
 * XREFs of ??$_ForSetSubkey@VCONNECTED_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGAEBU_STRING@@P6AJPEAVCONNECTED_SET_DESCRIPTOR@0@PEAX@Z3_N@Z
 * Callers:
 *     ?ForConnectedSet@CCD_STORE@@SAJAEBVCCD_SET_STRING_ID@@P6AJPEAVCONNECTED_SET_DESCRIPTOR@1@PEAX@Z2_N@Z
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 * Callees:
 *     ??0CONNECTED_SET_DESCRIPTOR@CCD_STORE@@AEAA@PEAXPEBU_STRING@@@Z
 *     ??1CONNECTED_SET_DESCRIPTOR@CCD_STORE@@AEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?_CcdCreateKeyFromSetIdStr@CCD_SET_STRING_ID@@SAJPEAU_UNICODE_STRING@@AEBU_STRING@@@Z
 *     __security_check_cookie
 *     _CcdWriteStrValueToRegistry
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCD_STORE::_ForSetSubkey<CCD_STORE::CONNECTED_SET_DESCRIPTOR>(
        __int64 a1,
        STRING *a2,
        int (__fastcall *a3)(_BYTE *, __int64),
        __int64 a4)
{
  NTSTATUS v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  int v14; // eax
  ULONG v15; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Disposition; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  struct _UNICODE_STRING v19; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING ValueName; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  OBJECT_ATTRIBUTES v23; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v24[112]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v25; // [rsp+160h] [rbp+60h] BYREF
  int v26; // [rsp+168h] [rbp+68h]

  KeyHandle = 0LL;
  Disposition = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity\\");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  LODWORD(v8) = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      v7,
      (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity\\",
      (__int64)a2,
      (__int64)a3,
      a4);
    WdLogGlobalForLineNumber = 2379;
  }
  else
  {
    Handle = 0LL;
    v19 = 0LL;
    v9 = CCD_SET_STRING_ID::_CcdCreateKeyFromSetIdStr(&v19, a2);
    LODWORD(v8) = v9;
    if ( v9 < 0 )
    {
      WdLogSingleEntry5(
        2LL,
        v9,
        (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity\\",
        (__int64)a2,
        (__int64)a3,
        a4);
      WdLogGlobalForLineNumber = 2401;
    }
    else
    {
      v23.RootDirectory = KeyHandle;
      v15 = 2;
      v23.ObjectName = &v19;
      *(_QWORD *)&v23.Length = 48LL;
      *(_QWORD *)&v23.Attributes = 576LL;
      *(_OWORD *)&v23.SecurityDescriptor = 0LL;
      v8 = ZwCreateKey(&Handle, KEY_ALL_ACCESS, &v23, 0, 0LL, 0, &v15);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19.Buffer);
      v19 = 0LL;
      if ( (int)v8 < 0 )
      {
        WdLogSingleEntry5(
          3LL,
          v8,
          (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity\\",
          (__int64)a2,
          (__int64)a3,
          a4);
        WdLogGlobalForLineNumber = 2421;
      }
      else if ( v15 == 1
             && (v26 = *(_DWORD *)L"d",
                 ValueName.Buffer = (wchar_t *)&v25,
                 v25 = *(_QWORD *)L"SetId",
                 *(_QWORD *)&ValueName.Length = 786442LL,
                 v14 = CcdWriteStrValueToRegistry(Handle, &ValueName, a2),
                 v8 = v14,
                 v14 < 0) )
      {
        ZwClose(Handle);
        WdLogSingleEntry5(
          2LL,
          v8,
          (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity\\",
          (__int64)a2,
          (__int64)a3,
          a4);
        WdLogGlobalForLineNumber = 2446;
      }
      else
      {
        CCD_STORE::CONNECTED_SET_DESCRIPTOR::CONNECTED_SET_DESCRIPTOR(
          (CCD_STORE::CONNECTED_SET_DESCRIPTOR *)v24,
          (__int64)Handle,
          a2);
        v8 = a3(v24, a4);
        ZwClose(Handle);
        v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v11, v10);
        v12[3] = v8;
        v12[4] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity\\";
        v12[5] = a2;
        v12[6] = a3;
        v12[7] = a4;
        if ( (int)v8 >= 0 )
        {
          WdLogGlobalForLineNumber = 2476;
        }
        else
        {
          WdLogGlobalForLineNumber = 2466;
        }
        CCD_STORE::CONNECTED_SET_DESCRIPTOR::~CONNECTED_SET_DESCRIPTOR((CCD_STORE::CONNECTED_SET_DESCRIPTOR *)v24);
      }
    }
    ZwClose(KeyHandle);
  }
  return (unsigned int)v8;
}
