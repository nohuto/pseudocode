/*
 * XREFs of ?Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     ?Load@CByValueConfirmationInterrupt@@WCA@EAAJPEAUIStream@@@Z
 * Callees:
 *     ?Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z
 *     __security_check_cookie
 */

HRESULT __fastcall CByValueConfirmationInterrupt::Load(CByValueConfirmationInterrupt *this, struct IStream *a2)
{
  HRESULT result; // eax
  _BYTE pv[8]; // [rsp+20h] [rbp-18h] BYREF

  result = CByValueOperationInterrupt::Load((void **)this, a2);
  if ( result >= 0 )
  {
    pv[0] = 0;
    result = IStream_Read(a2, pv, 1u);
    if ( result >= 0 )
    {
      if ( !pv[0] || (result = ILLoadFromStreamEx(a2, (LPITEMIDLIST *)this + 14), result >= 0) )
      {
        result = IStream_Read(a2, (char *)this + 120, 4u);
        if ( result >= 0 )
        {
          return IStream_Read(a2, (char *)this + 124, 4u);
        }
      }
    }
  }
  return result;
}
