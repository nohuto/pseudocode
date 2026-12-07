/*
 * XREFs of ?GetActiveProcessCount@CApplication@@QEAAIXZ
 * Callers:
 *     ?LinkProcess@CApplication@@QEAAJPEAVCProcess@@@Z
 *     ?ReevaluateActiveMediaAppStatusForApplication@CApplicationManager@@IEAAXPEAVCApplication@@@Z
 * Callees:
 *     ?GetNext@?$CAtlList@PEAVCProcess@@V?$CElementTraits@PEAVCProcess@@@ATL@@@ATL@@QEAAAEAPEAVCProcess@@AEAPEAU__POSITION@@@Z
 */

__int64 __fastcall CApplication::GetActiveProcessCount(CApplication *this)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  __int64 v3; // rcx
  unsigned int v4; // edi
  unsigned int v5; // eax
  _QWORD *i; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v4 = 0;
  for ( i = (_QWORD *)*((_QWORD *)this + 9); i; v4 = v5 )
  {
    v3 = *ATL::CAtlList<CProcess *,ATL::CElementTraits<CProcess *>>::GetNext(v3, &i);
    v5 = v4 + 1;
    if ( *(_DWORD *)(v3 + 416) )
    {
      v5 = v4;
    }
  }
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  return v4;
}
