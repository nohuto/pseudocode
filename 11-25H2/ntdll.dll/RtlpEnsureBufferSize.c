/*
 * XREFs of RtlpEnsureBufferSize
 * Callers:
 *     RtlDosApplyFileIsolationRedirection_Ustr
 *     RtlMultiAppendUnicodeStringBuffer
 *     RtlNtPathNameToDosPathName
 *     sxsisol_ExpandEnvironmentStrings_UEx
 *     sxsisol_RespectDotLocal
 *     sxsisol_SearchActCtxForDllName
 * Callees:
 *     memmove
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 */

__int64 __fastcall RtlpEnsureBufferSize(int a1, RTL_BUFFER *a2, SIZE_T a3)
{
  char v5; // bp
  UCHAR *Atom; // rax
  UCHAR *v7; // rsi
  __int64 result; // rax

  v5 = a1;
  if ( (a1 & 0xFFFFFFFE) != 0 || !a2 )
  {
    return 3221225485LL;
  }
  if ( a3 <= a2->Size )
  {
    return 0LL;
  }
  if ( a2->Buffer == a2->StaticBuffer && a3 <= a2->StaticSize )
  {
    a2->Size = a3;
    return 0LL;
  }
  Atom = (UCHAR *)RtlpAllocateAtom(a3);
  v7 = Atom;
  if ( !Atom )
  {
    return 3221225495LL;
  }
  if ( (v5 & 1) == 0 )
  {
    memmove(Atom, a2->Buffer, a2->Size);
  }
  if ( a2->Buffer != a2->StaticBuffer )
  {
    RtlpSysVolFree(a2->Buffer);
  }
  a2->Buffer = v7;
  result = 0LL;
  a2->Size = a3;
  return result;
}
