/*
 * XREFs of ??_ECPortClientRefCounted@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Disconnect@CPortClient@@QEAAXXZ
 */

CPortClientRefCounted *__fastcall CPortClientRefCounted::`vector deleting destructor'(
        CPortClientRefCounted *this,
        char a2)
{
  *(_QWORD *)this = &CPortClient::`vftable';
  CPortClient::Disconnect(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
