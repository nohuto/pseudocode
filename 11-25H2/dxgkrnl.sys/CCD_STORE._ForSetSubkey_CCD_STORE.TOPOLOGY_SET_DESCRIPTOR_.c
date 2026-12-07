/*
 * XREFs of ??$_ForSetSubkey@VTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGAEBU_STRING@@P6AJPEAVTOPOLOGY_SET_DESCRIPTOR@0@PEAX@Z3_N@Z
 * Callers:
 *     ?ForTopology@CCD_STORE@@SAJAEBVCCD_SET_STRING_ID@@P6AJPEAVTOPOLOGY_SET_DESCRIPTOR@1@PEAX@Z2_N@Z
 * Callees:
 *     ??0TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@AEAA@PEAXPEBU_STRING@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?_CcdCreateKeyFromSetIdStr@CCD_SET_STRING_ID@@SAJPEAU_UNICODE_STRING@@AEBU_STRING@@@Z
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     __security_check_cookie
 *     _CcdWriteStrValueToRegistry
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCD_STORE::_ForSetSubkey<CCD_STORE::TOPOLOGY_SET_DESCRIPTOR>(
        __int64 a1,
        STRING *a2,
        int (__fastcall *a3)(_BYTE *, __int64),
        __int64 a4,
        char a5)
{
  NTSTATUS v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  ULONG *v11; // rcx
  NTSTATUS v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  int v17; // eax
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Disposition; // [rsp+4Ch] [rbp-B4h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  struct _UNICODE_STRING v22; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING ValueName; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES v25; // [rsp+88h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v27[80]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v28; // [rsp+140h] [rbp+40h] BYREF
  int v29; // [rsp+148h] [rbp+48h]

  KeyHandle = 0LL;
  Disposition = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  LODWORD(v9) = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      v8,
      (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
      (__int64)a2,
      (__int64)a3,
      a4);
    WdLogGlobalForLineNumber = 2379;
  }
  else
  {
    Handle = 0LL;
    v22 = 0LL;
    v10 = CCD_SET_STRING_ID::_CcdCreateKeyFromSetIdStr(&v22, a2);
    LODWORD(v9) = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry5(
        2LL,
        v10,
        (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
        (__int64)a2,
        (__int64)a3,
        a4);
      WdLogGlobalForLineNumber = 2401;
    }
    else
    {
      v19 = 2;
      *(_QWORD *)&v25.Length = 48LL;
      v11 = (ULONG *)((unsigned __int64)&v19 & -(__int64)(a5 != 0));
      *(_QWORD *)&v25.Attributes = 576LL;
      v25.RootDirectory = KeyHandle;
      v25.ObjectName = &v22;
      *(_OWORD *)&v25.SecurityDescriptor = 0LL;
      if ( v11 )
      {
        v12 = ZwCreateKey(&Handle, KEY_ALL_ACCESS, &v25, 0, 0LL, 0, v11);
      }
      else
      {
        v12 = ZwOpenKey(&Handle, KEY_ALL_ACCESS, &v25);
      }
      LODWORD(v9) = v12;
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v22.Buffer);
      v22 = 0LL;
      if ( (int)v9 < 0 )
      {
        WdLogSingleEntry5(
          3LL,
          (int)v9,
          (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
          (__int64)a2,
          (__int64)a3,
          a4);
        WdLogGlobalForLineNumber = 2421;
      }
      else if ( v19 == 1
             && (v29 = *(_DWORD *)L"d",
                 ValueName.Buffer = (wchar_t *)&v28,
                 v28 = *(_QWORD *)L"SetId",
                 *(_QWORD *)&ValueName.Length = 786442LL,
                 v17 = CcdWriteStrValueToRegistry(Handle, &ValueName, a2),
                 v9 = v17,
                 v17 < 0) )
      {
        ZwClose(Handle);
        WdLogSingleEntry5(
          2LL,
          v9,
          (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
          (__int64)a2,
          (__int64)a3,
          a4);
        WdLogGlobalForLineNumber = 2446;
      }
      else
      {
        CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::TOPOLOGY_SET_DESCRIPTOR(
          (CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *)v27,
          (__int64)Handle,
          a2);
        v9 = a3(v27, a4);
        ZwClose(Handle);
        v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v14, v13);
        v15[3] = v9;
        v15[4] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\";
        v15[5] = a2;
        v15[6] = a3;
        v15[7] = a4;
        if ( (int)v9 >= 0 )
        {
          WdLogGlobalForLineNumber = 2476;
        }
        else
        {
          WdLogGlobalForLineNumber = 2466;
        }
        CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)v27);
      }
    }
    ZwClose(KeyHandle);
  }
  return (unsigned int)v9;
}
