/*
 * XREFs of ?BreakText@CACWordBreaker@@QEAAJPEBG@Z
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_BreakPhrases@CACWordBreaker@@AEAAJPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_DeleteAllPtrs
 *     DPA_EnumCallback
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CACWordBreaker::BreakText(HDPA *this, LPCWSTR psz)
{
  struct _DPA *v4; // rcx
  int v5; // ebx
  _QWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+40h] [rbp-28h]
  int v9; // [rsp+44h] [rbp-24h]
  LPWSTR ppwsz; // [rsp+48h] [rbp-20h] BYREF

  DPA_EnumCallback(this[3], DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
  v4 = this[3];
  if ( v4 )
  {
    DPA_DeleteAllPtrs(v4);
  }
  ppwsz = 0LL;
  v5 = SHStrDupW(psz, &ppwsz);
  if ( v5 >= 0 )
  {
    v5 = CACWordBreaker::_BreakPhrases(this, ppwsz);
    if ( v5 >= 0 )
    {
      v9 = 0;
      v7[0] = CWordMatch::s_FillTextBuffer;
      v7[1] = ppwsz;
      v8 = lstrlenW(ppwsz);
      v5 = (*(__int64 (__fastcall **)(HDPA, _QWORD *, HDPA *, _QWORD))(*(_QWORD *)this[2] + 32LL))(
             this[2],
             v7,
             this,
             0LL);
    }
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppwsz);
  return (unsigned int)v5;
}
