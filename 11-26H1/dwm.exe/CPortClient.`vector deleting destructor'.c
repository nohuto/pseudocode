/*
 * XREFs of ??_ECPortClient@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPortClient@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPortClient *__fastcall CPortClient::`vector deleting destructor'(CPortClient *this, char a2)
{
  CPortClient::~CPortClient(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
