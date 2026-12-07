/*
 * XREFs of _UmfdLoadFontFileView_::_2_::_lambda_1_::operator()
 * Callers:
 *     UmfdLoadFontFileView
 * Callees:
 *     ?MapFontFiles@@YA_NKPEAPEAUFONTFILEVIEW@@PEAPEAXPEAK@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall UmfdLoadFontFileView_::_2_::_lambda_1_::operator()(__int64 a1, char a2, int a3)
{
  if ( a2
    && !MapFontFiles(
          **(_DWORD **)(a1 + 16),
          **(struct FONTFILEVIEW ****)(a1 + 24),
          **(void ****)(a1 + 32),
          **(unsigned int ***)(a1 + 40)) )
  {
    return 0LL;
  }
  else
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, int))(**(_QWORD **)a1 + 3040LL))(
             **(unsigned int **)(a1 + 16),
             **(_QWORD **)(a1 + 24),
             **(_QWORD **)(a1 + 32),
             **(_QWORD **)(a1 + 40),
             **(_QWORD **)(a1 + 8),
             *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 15488LL),
             a3);
  }
}
