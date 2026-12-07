/*
 * XREFs of ??_ECLambdaCommandHandler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLambdaCommandHandler@@UEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CLambdaCommandHandler *__fastcall CLambdaCommandHandler::`vector deleting destructor'(
        CLambdaCommandHandler *this,
        char a2)
{
  CLambdaCommandHandler::~CLambdaCommandHandler(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
