/*
 * XREFs of PspProcessSuspendThreadParameters
 * Callers:
 *     NtChangeThreadState
 * Callees:
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall PspProcessSuspendThreadParameters(int a1, __int64 a2, unsigned int a3, char a4, int *a5)
{
  char v7; // r15
  unsigned int v8; // edi
  unsigned int v9; // ebx
  unsigned int v10; // esi
  int v11; // edx
  volatile void *v12; // rdx
  int v13; // edx
  int v14; // r8d
  _OWORD Destination[3]; // [rsp+20h] [rbp-38h] BYREF

  v7 = a1;
  *(_OWORD *)a5 = 0LL;
  if ( (a1 & 0xFFFFFFFE) != 0 || (a3 & 0xF) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = a3 >> 4;
  v9 = 0;
  v10 = 0;
  LOBYTE(v11) = 0;
  while ( v10 < v8 )
  {
    Destination[0] = 0LL;
    v12 = (volatile void *)(a2 + 16LL * v10);
    if ( a4 )
    {
      RtlCopyFromUser(Destination, v12, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, v12, 0x10uLL);
    }
    if ( (*(_QWORD *)&Destination[0] & 0xFFFFFFFFFFFFFF00uLL) != 0 )
    {
      return (unsigned int)-1073741811;
    }
    if ( !LOBYTE(Destination[0]) )
    {
      return (unsigned int)-1073741811;
    }
    if ( LOBYTE(Destination[0]) >= 2uLL )
    {
      return (unsigned int)-1073741811;
    }
    v13 = 1 << SLOBYTE(Destination[0]);
    v14 = *a5;
    if ( ((1 << SLOBYTE(Destination[0])) & *a5) != 0 )
    {
      return (unsigned int)-1073741811;
    }
    if ( LOBYTE(Destination[0]) == 1LL )
    {
      *((_QWORD *)a5 + 1) = *((_QWORD *)&Destination[0] + 1);
    }
    v11 = v14 | v13;
    *a5 = v11;
    ++v10;
  }
  if ( (v11 & 2) != 0 && (v7 & 1) == 0 )
  {
    return (unsigned int)-1073741811;
  }
  return v9;
}
