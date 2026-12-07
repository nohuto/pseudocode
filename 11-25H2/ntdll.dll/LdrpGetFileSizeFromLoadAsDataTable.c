/*
 * XREFs of LdrpGetFileSizeFromLoadAsDataTable
 * Callers:
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpGetImageSize
 *     LdrpResGetMappingSize
 * Callees:
 *     LdrpInitMuiCrits
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 */

__int64 __fastcall LdrpGetFileSizeFromLoadAsDataTable(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  int v4; // edx
  _QWORD *v5; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  v3 = 0LL;
  LdrpInitMuiCrits(a1, a2);
  RtlEnterCriticalSection(&LoadAsDataCrits);
  v4 = LoadAsDataTableCount;
  if ( LoadAsDataTableCount )
  {
    while ( v4 > 0 )
    {
      v5 = (char *)LoadAsDataTable + 48 * --v4;
      if ( *v5 == a1 )
      {
        v3 = v5[2];
        break;
      }
    }
  }
  RtlLeaveCriticalSection(&LoadAsDataCrits);
  return v3;
}
