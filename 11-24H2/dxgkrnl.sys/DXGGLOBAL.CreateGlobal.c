/*
 * XREFs of ?CreateGlobal@DXGGLOBAL@@SAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ??0DXGGLOBAL@@AEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DestroyGlobal@DXGGLOBAL@@SAXXZ
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::CreateGlobal(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  char *v3; // rax
  DXGGLOBAL *v4; // rax
  unsigned int v5; // ebx

  if ( *(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(a1, a2) + 24) = -1073741823LL;
    result = 3221225473LL;
    WdLogGlobalForLineNumber = 1297;
    return result;
  }
  v3 = (char *)operator new(0x4AB30uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( !v3 )
  {
    *(_QWORD *)&DXGGLOBAL::m_pGlobal = 0LL;
    goto LABEL_8;
  }
  v4 = DXGGLOBAL::DXGGLOBAL(v3);
  *(_QWORD *)&DXGGLOBAL::m_pGlobal = v4;
  if ( !v4 )
  {
LABEL_8:
    v5 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1309;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGGLOBAL returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return v5;
  }
  result = DXGGLOBAL::Initialize(v4);
  v5 = result;
  if ( (int)result >= 0 )
  {
    return result;
  }
  DXGGLOBAL::DestroyGlobal();
  return v5;
}
