/*
 * XREFs of ??RCCD_BTL_CONNECTIVITY_COLLECTOR@@QEAAJXZ
 * Callers:
 *     ?RetrieveConnectivitySetId@CCD_BTL@@UEAAJPEAVCCD_SET_STRING_ID@@@Z
 * Callees:
 *     ??0CCD_SET_STRING_ID@@QEAA@AEBU_UNICODE_STRING@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??4CCD_SET_STRING_ID@@QEAAAEAV0@AEBV0@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 */

__int64 __fastcall CCD_BTL_CONNECTIVITY_COLLECTOR::operator()(_DWORD **a1)
{
  unsigned __int64 v2; // rsi
  SIZE_T v3; // rax
  _DWORD *v4; // rax
  struct DXGGLOBAL *Global; // rax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // edi
  CCD_SET_STRING_ID *v10; // rax
  __int64 result; // rax
  _BYTE v12[64]; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0LL;
  do
  {
    v2 += 2048LL;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1[2]);
    if ( v2 >= 0x4000 )
    {
      return 3221225473LL;
    }
    v3 = 2 * (v2 >> 1);
    if ( !is_mul_ok(v2 >> 1, 2uLL) )
    {
      v3 = -1LL;
    }
    v4 = operator new[](v3, 0x63644356u, POOL_FLAG_PAGED);
    a1[2] = v4;
    if ( !v4 )
    {
      WdLogSingleEntry2(6LL, v2, (__int64)a1);
      result = 3221225495LL;
      WdLogGlobalForLineNumber = 1022;
      return result;
    }
    *((_WORD *)a1 + 5) = v2;
    *((_WORD *)a1 + 4) = 0;
    Global = DXGGLOBAL::GetGlobal();
    v6 = DXGGLOBAL::IterateAdaptersWithCallback(
           (__int64)Global,
           (__int64 (__fastcall *)(_QWORD *, void *))BtlPreAcquireSharedAccess__CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_,
           a1,
           4);
    v9 = v6;
  }
  while ( v6 == -1073741789 );
  if ( v6 >= 0 )
  {
    if ( *((_WORD *)a1 + 4) )
    {
      v10 = CCD_SET_STRING_ID::CCD_SET_STRING_ID((CCD_SET_STRING_ID *)v12, (unsigned __int64)(a1 + 1));
      CCD_SET_STRING_ID::operator=((CCD_SET_STRING_ID *)*a1, (__int64)v10);
      CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)v12);
      v9 = **a1;
    }
    else
    {
      v9 = -1073741823;
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v8, v7) + 24) = a1;
      WdLogGlobalForLineNumber = 1046;
    }
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1[2]);
  result = v9;
  a1[2] = 0LL;
  return result;
}
