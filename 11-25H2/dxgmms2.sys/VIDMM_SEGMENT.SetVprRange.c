/*
 * XREFs of ?SetVprRange@VIDMM_SEGMENT@@QEAAJ_K0II0@Z
 * Callers:
 *     InitializePhysicalAdapterSegments
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_SEGMENT::SetVprRange(
        VIDMM_SEGMENT *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int64 a6)
{
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  const wchar_t *v11; // r9
  unsigned __int64 v12; // rdx
  __int64 v13; // r11

  if ( !a4 || ((a4 - 1) & a4) != 0 )
  {
    WdLogSingleEntry0(1LL);
    v10 = 5166LL;
    v11 = L"VprAlignment must be power of two";
    goto LABEL_22;
  }
  v7 = *((_QWORD *)this + 11);
  if ( a2 >= v7 )
  {
    WdLogSingleEntry0(1LL);
    v10 = 5171LL;
    v11 = L"Invalid VprRangeOffset";
LABEL_22:
    WdLogGlobalForLineNumber = v10;
    DxgkLogInternalTriageEvent(v8, 0x40000LL, v9, (__int64)v11, v10, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( a3 > v7 || (v12 = a3 + a2, v12 > v7) )
  {
    WdLogSingleEntry0(1LL);
    v10 = 5176LL;
    v11 = L"Invalid VprRangeSize";
    goto LABEL_22;
  }
  v13 = a4 - 1LL;
  if ( (v13 & a3) != 0 )
  {
    WdLogSingleEntry0(1LL);
    v10 = 5182LL;
    v11 = L"VPR range size is not aligned properly";
    goto LABEL_22;
  }
  if ( (v13 & a2) != 0 )
  {
    WdLogSingleEntry0(1LL);
    v10 = 5187LL;
    v11 = L"VPR offset is not aligned properly";
    goto LABEL_22;
  }
  if ( a5 > 1 )
  {
    WdLogSingleEntry0(1LL);
    v10 = 5196LL;
    v11 = L"NumVprSupported must be zero or one";
    goto LABEL_22;
  }
  if ( a6 && a5 != 1 )
  {
    WdLogSingleEntry0(1LL);
    v10 = 5206LL;
    v11 = L"VPR reserve size specified with incompatible NumVprSupported";
    goto LABEL_22;
  }
  *((_DWORD *)this + 112) = a4;
  *((_QWORD *)this + 53) = a2;
  *((_QWORD *)this + 54) = a3;
  *((_DWORD *)this + 113) = a5;
  *((_QWORD *)this + 55) = v13;
  *((_QWORD *)this + 63) = a6;
  if ( a5 == 1 )
  {
    *((_QWORD *)this + 59) = 0LL;
    *((_QWORD *)this + 57) = v12;
    *((_QWORD *)this + 58) = v12;
    if ( v12 == v7 )
    {
      *((_BYTE *)this + 489) = 1;
    }
  }
  return 0LL;
}
