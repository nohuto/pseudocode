/*
 * XREFs of ?GetHInstanceAt@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@H@Z
 * Callers:
 *     ?LoadStringW@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHI@Z
 * Callees:
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ??A?$CSimpleArray@PEAUHINSTANCE__@@V?$CSimpleArrayEqualHelper@PEAUHINSTANCE__@@@ATL@@@ATL@@QEAAAEAPEAUHINSTANCE__@@H@Z
 *     ?Lock@?$CComCritSecLock@VCComCriticalSection@ATL@@@ATL@@QEAAJXZ
 */

__int64 __fastcall ATL::CAtlBaseModule::GetHInstanceAt(ATL::CAtlBaseModule *this, int a2)
{
  __int64 v3; // rbx
  __int128 *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v6 = 0;
  v5 = &xmmword_1801E9928;
  if ( (int)ATL::CComCritSecLock<ATL::CComCriticalSection>::Lock((__int64)&v5) < 0
    || a2 > (int)qword_1801E9958
    || a2 < 0 )
  {
    ATL::CCritSecLock::~CCritSecLock((LPCRITICAL_SECTION *)&v5);
    return 0LL;
  }
  else
  {
    if ( a2 == (_DWORD)qword_1801E9958 )
    {
      v3 = qword_1801E9910;
    }
    else
    {
      v3 = *(_QWORD *)ATL::CSimpleArray<HINSTANCE__ *,ATL::CSimpleArrayEqualHelper<HINSTANCE__ *>>::operator[](
                        (__int64)&qword_1801E9950,
                        a2);
    }
    ATL::CCritSecLock::~CCritSecLock((LPCRITICAL_SECTION *)&v5);
    return v3;
  }
}
