/*
 * XREFs of ?Initialize@?$AutoBuffer@E@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 * Callers:
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 *     ?AcquireDiagSummary@VIDPN_MGR@@QEAAJPEAV?$AutoBuffer@E@DMM@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     memmove
 */

__int64 __fastcall DMM::AutoBuffer<unsigned char>::Initialize(_QWORD *a1, SIZE_T a2, const void *a3, POOL_FLAGS a4)
{
  PVOID v8; // rax
  __int64 result; // rax

  if ( a2 - 1 > 0xFFFFF )
  {
    WdLogSingleEntry1(2LL, a2);
    result = 3221225990LL;
    WdLogGlobalForLineNumber = 69;
  }
  else
  {
    if ( a1[4] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 77;
    }
    v8 = operator new[](a2, 0x4E506456u, a4);
    a1[4] = v8;
    if ( v8 )
    {
      a1[5] = a2;
      a1[6] = a4;
      if ( a3 )
      {
        memmove(v8, a3, a2);
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(6LL, a2);
      result = 3221225495LL;
      WdLogGlobalForLineNumber = 86;
    }
  }
  return result;
}
