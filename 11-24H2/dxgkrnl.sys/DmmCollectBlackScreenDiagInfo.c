/*
 * XREFs of ?DmmCollectBlackScreenDiagInfo@@YAJPEAX_K0@Z
 * Callers:
 *     ?AddDMMSegmentBuffer@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     memset
 */

__int64 __fastcall DmmCollectBlackScreenDiagInfo(DXGADAPTER *a1, __int64 a2, void *a3)
{
  unsigned int v3; // ebx
  __int64 result; // rax
  VIDPN_MGR *v7; // rcx
  int v8; // eax
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v3 = 0;
  if ( a1 )
  {
    if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 13292;
    }
    if ( *((_QWORD *)a1 + 396) )
    {
      memset(a3, 0, 0x2000uLL);
      v7 = *(VIDPN_MGR **)(*((_QWORD *)a1 + 396) + 104LL);
      if ( v7 )
      {
        v9 = 0LL;
        v8 = VIDPN_MGR::AcquireDiagInfo(v7, a3, 0x2000uLL, 1, 0LL, (size_t *)&v9);
        if ( v8 == -2147483643 )
        {
          WdLogSingleEntry2(3LL, 0x2000LL, v9);
          result = 2147483653LL;
          WdLogGlobalForLineNumber = 13329;
        }
        else
        {
          if ( v8 < 0 )
          {
            return (unsigned int)v8;
          }
          return v3;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)a1);
        result = 3223192373LL;
        WdLogGlobalForLineNumber = 13311;
      }
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3223191554LL;
    WdLogGlobalForLineNumber = 13286;
  }
  return result;
}
