/*
 * XREFs of ??_ECPortClient@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Disconnect@CPortClient@@QEAAXXZ
 */

CPortClient *__fastcall CPortClient::`vector deleting destructor'(CPortClient *this, char a2)
{
  *(_QWORD *)this = &CPortClient::`vftable';
  CPortClient::Disconnect(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
