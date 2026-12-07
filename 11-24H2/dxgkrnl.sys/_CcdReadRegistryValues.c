/*
 * XREFs of _CcdReadRegistryValues
 * Callers:
 *     ?_ReadPath@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@AEAAJPEAXIQEAGPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?LoadTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEAVCCD_TOPOLOGY@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     memmove
 */

__int64 __fastcall CcdReadRegistryValues(WCHAR *a1, const WCHAR *a2, const void *a3, unsigned int a4, __int64 a5)
{
  unsigned __int64 v5; // r13
  SIZE_T v9; // rax
  _RTL_QUERY_REGISTRY_TABLE *v10; // rax
  __int64 v11; // r8
  _RTL_QUERY_REGISTRY_TABLE *v12; // rbx
  __int64 v13; // r12
  PVOID *p_DefaultData; // rcx
  __int64 v15; // rdx
  _DWORD *v16; // rax
  NTSTATUS RegistryValues; // eax
  unsigned __int32 v18; // esi
  __int64 result; // rax
  NTSTATUS v20; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  PCWSTR Path; // [rsp+A8h] [rbp+38h] BYREF

  v5 = a4;
  Path = 0LL;
  if ( a2 && *a2 )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, a2);
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ObjectAttributes.RootDirectory = a1;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v20 = ZwOpenKey((PHANDLE)&Path, KEY_READ, &ObjectAttributes);
    v18 = v20;
    if ( v20 < 0 )
    {
      WdLogSingleEntry5(2LL, v20, (__int64)a1, (__int64)a2, (__int64)a3, a5);
      WdLogGlobalForLineNumber = 518;
      return v18;
    }
  }
  else
  {
    Path = a1;
  }
  v9 = 56 * v5;
  if ( !is_mul_ok(v5, 0x38uLL) )
  {
    v9 = -1LL;
  }
  v10 = (_RTL_QUERY_REGISTRY_TABLE *)operator new[](v9, 0x63644356u, POOL_FLAG_NON_PAGED);
  v11 = 56 * v5;
  v12 = v10;
  if ( v10 )
  {
    memmove(v10, a3, v11);
    v13 = a5;
    if ( (_DWORD)v5 != 1 )
    {
      p_DefaultData = &v12->DefaultData;
      v15 = (unsigned int)(v5 - 1);
      do
      {
        *(p_DefaultData - 2) = (char *)*(p_DefaultData - 2) + v13;
        v16 = *(p_DefaultData - 2);
        *((_DWORD *)p_DefaultData - 2) = 0x4000000;
        *p_DefaultData = 0LL;
        *((_DWORD *)p_DefaultData + 2) = 0;
        p_DefaultData += 7;
        *v16 = 0;
        --v15;
      }
      while ( v15 );
    }
    RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, Path, v12, 0LL, 0LL);
    v18 = RegistryValues;
    if ( RegistryValues < 0 )
    {
      WdLogSingleEntry5(3LL, RegistryValues, (__int64)Path, (__int64)a3, v5, v13);
      WdLogGlobalForLineNumber = 577;
    }
    if ( Path != a1 )
    {
      ZwClose((HANDLE)Path);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
    return v18;
  }
  WdLogSingleEntry2(6LL, v5, v11);
  result = 3221225495LL;
  WdLogGlobalForLineNumber = 537;
  return result;
}
