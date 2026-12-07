/*
 * XREFs of VidSchSetAbsolutePriorityContext
 * Callers:
 *     <none>
 * Callees:
 *     ?VidSchiCheckProcessGPUPriorityPrivilege@@YAJPEAU_VIDSCH_PROCESS@@I@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchiSetPriorityContext
 */

__int64 __fastcall VidSchSetAbsolutePriorityContext(struct _VIDSCH_CONTEXT *a1, unsigned int a2, char a3)
{
  __int64 v3; // rbp
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rax

  v3 = a2;
  if ( a1 )
  {
    if ( a2 > 0x1E )
    {
      WdLogSingleEntry2(1LL, a2, -1073741811LL);
      WdLogGlobalForLineNumber = 6173;
      DxgkLogInternalTriageEvent(
        v9,
        0x40000LL,
        v10,
        (__int64)L"Invalid absolute priority:0x%I64x, returning 0x%I64x",
        v3,
        -1073741811LL,
        0LL,
        0LL);
    }
    v11 = *((_QWORD *)a1 + 13);
    if ( *(_BYTE *)(v11 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 200), 0, 0) )
    {
      WdLogSingleEntry2(3LL, v11, -1071775232LL);
      result = 3223192064LL;
      WdLogGlobalForLineNumber = 6184;
    }
    else
    {
      v12 = *((_QWORD *)a1 + 13);
      v13 = *(_QWORD *)(v12 + 40);
      if ( (unsigned int)v3 < 0x1E
        || a3
        || (result = VidSchiCheckProcessGPUPriorityPrivilege(*(struct _VIDSCH_PROCESS **)(v12 + 40)), (int)result >= 0) )
      {
        v14 = *(_QWORD *)(v11 + 32);
        if ( !*(_BYTE *)(v14 + 7065)
          || *(_BYTE *)(v13 + 2632)
          || (v15 = *(_QWORD *)(v13 + 8)) == 0
          || (*(_DWORD *)(v15 + 408) & 2) != 0 )
        {
          if ( *(_BYTE *)(v14 + 7071) )
          {
            *((_BYTE *)a1 + 919) = 1;
          }
          VidSchiSetPriorityContext(a1, v3, *((_DWORD *)a1 + 34), 0);
        }
        return 0LL;
      }
    }
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6162;
    DxgkLogInternalTriageEvent(
      v6,
      0x40000LL,
      v7,
      (__int64)L"NULL pointer in pVidSchContext, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  return result;
}
