/*
 * XREFs of ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z
 *     ?Length@CComBSTR@ATL@@QEBAIXZ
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
      {
        ++v6;
      }
      while ( a2[v6] );
      v5 = v6;
    }
    ATL::CComBSTR::Append(v2, a2, v5);
    CAutoComplete::_StartCompletion((CAutoComplete *)(this - 7), 1, 0);
  }
  return 0LL;
}
