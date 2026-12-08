/*
 * XREFs of ExpQueryInterruptSteeringInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     KeIntSteerGetSteeringMode
 *     KeIntSteerIsSteeringEnabled
 */

__int64 __fastcall ExpQueryInterruptSteeringInformation(
        PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        _DWORD *a5)
{
  unsigned int v6; // ebx
  LOGICAL_PROCESSOR_RELATIONSHIP Relationship; // eax
  char v8; // r8
  char v9; // r10
  bool v10; // zf
  __int128 v12; // [rsp+60h] [rbp-18h] BYREF

  v6 = 0;
  v12 = 0LL;
  if ( KeGetCurrentThread()->PreviousMode )
  {
    return (unsigned int)-1073741790;
  }
  if ( !a1 || (_DWORD)a2 != 24 )
  {
    return (unsigned int)-1073741820;
  }
  Relationship = a1->Relationship;
  LOBYTE(a2) = a1->Size;
  v8 = BYTE1(a1->Size);
  v9 = BYTE2(a1->Size);
  v12 = *(_OWORD *)&a1->Processor.Flags;
  if ( a4 < 4 )
  {
    if ( a5 )
    {
      *a5 = 4;
    }
    return (unsigned int)-1073741820;
  }
  *a3 = 0;
  if ( (_BYTE)a2 && Relationship == -1 )
  {
    v10 = KeIntSteerIsSteeringEnabled() == 0;
  }
  else
  {
    v10 = (unsigned int)KeIntSteerGetSteeringMode((bool)a1, a2, v9, v8 != 0, (__int64)&v12) == 0;
  }
  if ( !v10 )
  {
    *a3 = 1;
  }
  return v6;
}
