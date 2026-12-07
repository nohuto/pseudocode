/*
 * XREFs of ?_SetTitle@CAutoPlayHandlerChooser@@AEAAXXZ
 * Callers:
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayHandlerChooser::_SetTitle(CAutoPlayHandlerChooser *this)
{
  __int64 v1; // rbx
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  __int64 v5; // rdx

  v1 = *((_QWORD *)this + 29);
  v3 = StrToID((__int64)L"SubTitle");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  if ( Descendent )
  {
    v5 = *((_QWORD *)this + 31);
    if ( v5 )
    {
      DirectUI::Element::SetContentString(Descendent, v5);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
    }
  }
}
