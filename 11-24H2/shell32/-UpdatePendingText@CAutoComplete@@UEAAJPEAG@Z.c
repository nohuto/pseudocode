/*
 * XREFs of ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x180442150
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800B497C (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?Length@CComBSTR@ATL@@QEBAIXZ @ 0x1801D2850 (-Length@CComBSTR@ATL@@QEBAIXZ.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x18024F2B4 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 */

__int64 __fastcall CAutoComplete::UpdatePendingText(BSTR *this, unsigned __int16 *a2)
{
  BSTR *v2; // rsi
  int v5; // ebx
  __int64 v6; // rax

  v2 = this + 173;
  v5 = 0;
  if ( ATL::CComBSTR::Length(this + 173) || SysStringLen(a2) )
  {
    SysFreeString(*v2);
    *v2 = 0LL;
    if ( a2 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( a2[v6] );
      v5 = v6;
    }
    ATL::CComBSTR::Append(v2, a2, v5);
    CAutoComplete::_StartCompletion((CAutoComplete *)(this - 7), 1, 0);
  }
  return 0LL;
}
