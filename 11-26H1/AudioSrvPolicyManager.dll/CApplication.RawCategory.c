/*
 * XREFs of ?RawCategory@CApplication@@QEAA?AW4_APPLICATION_CATEGORY@@XZ
 * Callers:
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 * Callees:
 *     ?GetNext@?$CAtlList@PEAVCProcess@@V?$CElementTraits@PEAVCProcess@@@ATL@@@ATL@@QEAAAEAPEAVCProcess@@AEAPEAU__POSITION@@@Z
 *     ?RawCategory@CProcess@@QEAA?AW4_APPLICATION_CATEGORY@@XZ
 */

__int64 __fastcall CApplication::RawCategory(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  unsigned int *v3; // rcx
  int v4; // edi
  unsigned int **Next; // rax
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v4 = 4;
  v7 = *(_QWORD **)(a1 + 72);
  while ( v7 )
  {
    Next = (unsigned int **)ATL::CAtlList<CProcess *,ATL::CElementTraits<CProcess *>>::GetNext((__int64)v3, &v7);
    v3 = *Next;
    if ( !(*Next)[104] && (int)CProcess::RawCategory(v3) < v4 )
    {
      v4 = CProcess::RawCategory(v3);
    }
  }
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  return (unsigned int)v4;
}
