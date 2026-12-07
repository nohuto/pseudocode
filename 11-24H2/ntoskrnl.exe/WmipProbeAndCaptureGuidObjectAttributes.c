/*
 * XREFs of WmipProbeAndCaptureGuidObjectAttributes
 * Callers:
 *     WmipIoControl
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     IoIs32bitProcess
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall WmipProbeAndCaptureGuidObjectAttributes(
        _QWORD *Destination,
        unsigned __int16 *a2,
        _WORD *a3,
        unsigned int *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  __int128 v13; // [rsp+28h] [rbp-30h]

  v8 = 0;
  if ( IoIs32bitProcess(0LL) )
  {
    if ( ((unsigned __int8)a4 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    *(_DWORD *)Destination = 48;
    Destination[1] = a4[1];
    *((_DWORD *)Destination + 6) = a4[3];
    Destination[4] = a4[4];
    Destination[5] = a4[5];
    v11 = a4[2];
    if ( !a4[2] )
    {
      return (unsigned int)-1073741811;
    }
    if ( (v11 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( v11 + 8 < v11 )
    {
      v11 = a4[2];
    }
    *a2 = *(_WORD *)v11;
    a2[1] = *(_WORD *)(v11 + 2);
    *((_QWORD *)a2 + 1) = *(unsigned int *)(v11 + 4);
  }
  else
  {
    v9 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a4 < 0x7FFFFFFF0000LL )
    {
      v9 = (__int64)a4;
    }
    RtlCopyVolatileMemory(Destination, (const volatile void *)v9, 0x30uLL);
    v10 = Destination[2];
    if ( !v10 )
    {
      return (unsigned int)-1073741811;
    }
    DWORD1(v13) = 0;
    if ( v10 >= 0x7FFFFFFF0000LL )
    {
      v10 = 0x7FFFFFFF0000LL;
    }
    LODWORD(v13) = *(_DWORD *)v10;
    *((_QWORD *)&v13 + 1) = *(_QWORD *)(v10 + 8);
    *(_OWORD *)a2 = v13;
  }
  if ( Destination[4] || Destination[5] )
  {
    return (unsigned int)-1073741811;
  }
  else if ( *a2 == 90 )
  {
    memmove(a3, *((const void **)a2 + 1), *a2);
    a3[45] = 0;
    *((_QWORD *)a2 + 1) = a3;
    Destination[2] = a2;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v8;
}
