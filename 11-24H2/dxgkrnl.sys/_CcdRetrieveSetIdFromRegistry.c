/*
 * XREFs of _CcdRetrieveSetIdFromRegistry
 * Callers:
 *     ?GetSetId@CONNECTED_SET_DESCRIPTOR@CCD_STORE@@QEAAPEBVCCD_SET_STRING_ID@@XZ
 *     ?GetSetId@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAPEBVCCD_SET_STRING_ID@@XZ
 *     _CcdLazyRetrieveSetIdFromRegistry
 * Callees:
 *     ??0CCD_SET_STRING_ID@@QEAA@AEBU_UNICODE_STRING@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??4CCD_SET_STRING_ID@@QEAAAEAV0@AEBV0@@Z
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     _CcdRetrieveValueFromRegistry
 */

__int64 __fastcall CcdRetrieveSetIdFromRegistry(HANDLE KeyHandle, const WCHAR *a2, CCD_SET_STRING_ID *a3)
{
  __int64 v6; // r9
  int v7; // eax
  void *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rcx
  struct _UNICODE_STRING v12; // [rsp+30h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v14[64]; // [rsp+50h] [rbp-9h] BYREF
  void *v15; // [rsp+D8h] [rbp+7Fh] BYREF

  v15 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  v7 = CcdRetrieveValueFromRegistry(KeyHandle, &DestinationString, &v15, v6);
  v8 = v15;
  LODWORD(v9) = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry4(2LL, v7, (__int64)KeyHandle, (__int64)a2, (__int64)a3);
    WdLogGlobalForLineNumber = 672;
  }
  else if ( v15 && *((_DWORD *)v15 + 1) == 1 )
  {
    v10 = *((_DWORD *)v15 + 2) & 0xFFFFFFFE;
    if ( (*((_DWORD *)v15 + 2) & 0xFFFFFFFE) != 0 )
    {
      do
      {
        if ( *(_WORD *)((char *)v15 + v10 + 10) )
        {
          break;
        }
        v10 = (unsigned int)(v10 - 2);
      }
      while ( (_DWORD)v10 );
    }
    v12.Length = v10;
    *(_DWORD *)(&v12.MaximumLength + 1) = 0;
    v12.MaximumLength = v10;
    v12.Buffer = (wchar_t *)((char *)v15 + 12);
    CCD_SET_STRING_ID::CCD_SET_STRING_ID((CCD_SET_STRING_ID *)v14, (unsigned __int64)&v12);
    v9 = *(int *)CCD_SET_STRING_ID::operator=(a3, (__int64)v14);
    CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)v14);
    if ( (int)v9 < 0 )
    {
      WdLogSingleEntry4(2LL, v9, (__int64)KeyHandle, (__int64)a2, (__int64)a3);
      WdLogGlobalForLineNumber = 708;
    }
  }
  else
  {
    WdLogSingleEntry4(2LL, *((unsigned int *)v15 + 1), (__int64)KeyHandle, (__int64)a2, (__int64)a3);
    WdLogGlobalForLineNumber = 680;
    LODWORD(v9) = -1073741788;
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
  return (unsigned int)v9;
}
