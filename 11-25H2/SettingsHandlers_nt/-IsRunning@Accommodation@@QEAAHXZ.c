/*
 * XREFs of ?IsRunning@Accommodation@@QEAAHXZ @ 0x180294380
 * Callers:
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x1802952F8 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 * Callees:
 *     ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x180293FE8 (-FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z.c)
 *     ?IsOn@SystemSettings@@SAHAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@I@Z @ 0x18029B24C (-IsOn@SystemSettings@@SAHAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@I@Z.c)
 *     wcscmp_0 @ 0x1802C7D54 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Accommodation::IsRunning(Accommodation *this)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax
  const unsigned __int16 *v4; // rcx
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !wcscmp_0(*((const wchar_t **)this + 5), L"SystemSetting") )
  {
    v3 = _o__wtoi(*((_QWORD *)this + 3));
    if ( v3 < 0x16 )
      return (unsigned int)SystemSettings::IsOn(this, v3);
  }
  else
  {
    v4 = (const unsigned __int16 *)*((_QWORD *)this + 7);
    if ( !*((_DWORD *)v4 - 4) )
      return 0LL;
    hObject = 0LL;
    if ( (unsigned int)Accommodation::FindProcess(v4, &hObject) )
    {
      CloseHandle(hObject);
      return 1;
    }
  }
  return v2;
}
