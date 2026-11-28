/*
 * XREFs of ?Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z @ 0x180469558
 * Callers:
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180469230 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800E9408 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CCscWorkOnlineErrorTaskDialog::Init(
        CCscWorkOnlineErrorTaskDialog *this,
        const unsigned __int16 **a2,
        unsigned int a3)
{
  LPVOID v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // rbx

  v6 = CoTaskMemAlloc(8LL * a3);
  *((_QWORD *)this + 22) = v6;
  if ( v6 )
  {
    result = 0LL;
    v10 = 0LL;
    do
    {
      if ( (unsigned int)v10 >= a3 )
        break;
      result = _AllocString<CTLocalAllocPolicy>(v8, v7, a2[v10], (STRSAFE_LPWSTR *)(*((_QWORD *)this + 22) + 8 * v10));
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (int)result >= 0 );
  }
  else
  {
    result = 2147942414LL;
    LODWORD(v10) = 0;
  }
  *((_DWORD *)this + 46) = v10;
  return result;
}
