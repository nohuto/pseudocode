/*
 * XREFs of ExpHeapDumpEnumLargeAllocs
 * Callers:
 *     IoAddPagesForPartialKernelDump
 * Callees:
 *     ExpHeapDumpNodeLinksValid
 *     IopRemoveLargeAllocsFromPartialDump
 *     MmIsAddressValidEx
 */

__int64 __fastcall ExpHeapDumpEnumLargeAllocs(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  int v4; // r8d
  unsigned __int64 v5; // rsi
  __int64 *v6; // rdi
  unsigned __int64 v7; // rbp
  __int64 v8; // rax
  unsigned __int64 v9; // rax
  __int64 *v10; // rcx

  v2 = 0;
  if ( !MmIsAddressValidEx(a1, 0LL) || *(_DWORD *)(a1 + 16) != -571548178 )
  {
    return (unsigned int)-1073740940;
  }
  if ( *(_QWORD *)(a1 + 96) )
  {
    v3 = *(_QWORD *)(a1 + 96);
    v4 = *(_DWORD *)(a1 + 528);
    v5 = 0LL;
    v6 = *(__int64 **)(a1 + 72);
    v7 = (v3 << 12) / (unsigned __int64)(unsigned int)(v4 + 1);
    while ( v5 <= v7 )
    {
      if ( !v6 )
      {
        return v2;
      }
      if ( !(unsigned int)ExpHeapDumpNodeLinksValid(v6) )
      {
        break;
      }
      IopRemoveLargeAllocsFromPartialDump(
        v6[3] - (unsigned __int16)v6[3],
        (v6[4] & 0xFFFFFFFFFFFFF000uLL) - (unsigned __int16)v6[3]);
      v8 = *v6;
      if ( *v6 || (v8 = v6[1]) != 0 )
      {
        v6 = (__int64 *)v8;
      }
      else
      {
        while ( 1 )
        {
          v9 = v6[2] & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !v9 )
          {
            break;
          }
          v10 = *(__int64 **)(v9 + 8);
          if ( v10 && v6 != v10 )
          {
            v6 = *(__int64 **)(v9 + 8);
            goto LABEL_17;
          }
          v6 = (__int64 *)(v6[2] & 0xFFFFFFFFFFFFFFFCuLL);
        }
        v6 = 0LL;
      }
LABEL_17:
      ++v5;
    }
    return (unsigned int)-1073740940;
  }
  return v2;
}
