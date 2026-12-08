/*
 * XREFs of RtlpImageDirectoryEntryToData32
 * Callers:
 *     RtlpxLookupFunctionTable
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpImageDirectoryEntryToData32(
        __int64 a1,
        char a2,
        unsigned __int16 a3,
        _DWORD *a4,
        PIMAGE_NT_HEADERS a5,
        _QWORD *a6)
{
  __int64 v6; // rax
  __int64 v7; // r8
  unsigned int *v8; // r9
  unsigned int v9; // ebx
  unsigned int i; // r10d
  __int64 v11; // rax
  __int64 v12; // rcx

  if ( (unsigned int)a3 >= HIDWORD(a5->OptionalHeader.SizeOfHeapReserve) )
  {
    return 3221225485LL;
  }
  v6 = a3;
  v7 = *((unsigned int *)&a5->OptionalHeader.SizeOfHeapCommit + 2 * a3);
  if ( !(_DWORD)v7 )
  {
    return 3221225474LL;
  }
  *a4 = *((_DWORD *)&a5->OptionalHeader.SizeOfHeapCommit + 2 * v6 + 1);
  if ( a2 || (unsigned int)v7 < a5->OptionalHeader.SizeOfHeaders )
  {
    *a6 = a1 + v7;
    return 0LL;
  }
  else
  {
    v8 = (unsigned int *)((char *)&a5->OptionalHeader.Magic + a5->FileHeader.SizeOfOptionalHeader);
    v9 = 0;
    for ( i = 0; ; ++i )
    {
      if ( i >= a5->FileHeader.NumberOfSections )
      {
        *a6 = 0LL;
        return 3221225485LL;
      }
      v11 = v8[3];
      if ( (unsigned int)v7 >= (unsigned int)v11 && (unsigned int)v7 < (unsigned int)v11 + v8[4] )
      {
        break;
      }
      v8 += 10;
    }
    v12 = v8[5] - v11 + a1;
    *a6 = v12 + v7;
    if ( !(v12 + v7) )
    {
      return (unsigned int)-1073741811;
    }
    return v9;
  }
}
