/*
 * XREFs of SeQueryHSTIResults
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall SeQueryHSTIResults(volatile void *Destination, unsigned int a2, _DWORD *a3)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx

  v3 = Length;
  *a3 = Length;
  v4 = 0;
  if ( v3 )
  {
    if ( a2 >= v3 )
    {
      if ( KeGetCurrentThread()->PreviousMode )
      {
        RtlCopyToUser(Destination, qword_140FF4488, (unsigned int)Length);
      }
      else
      {
        RtlCopyVolatileMemory(Destination, qword_140FF4488, (unsigned int)Length);
      }
    }
    else
    {
      return (unsigned int)-1073741820;
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v4;
}
