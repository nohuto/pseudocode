/*
 * XREFs of WPP_SF_DS
 * Callers:
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z
 *     ?ThumbnailDataReady@CConflictInterrupt@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall WPP_SF_DS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5)
{
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  int v10; // [rsp+50h] [rbp-18h] BYREF

  v10 = a4;
  v6 = a5;
  if ( a5 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( a5[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !a5 )
  {
    v6 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, (__int64)&v10, 4LL, (__int64)v6, v8, 0LL);
}
