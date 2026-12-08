/*
 * XREFs of RtlpCopyExtendedContext
 * Callers:
 *     RtlCopyExtendedContext
 * Callees:
 *     RtlpCopyKernelCetChunk
 *     RtlpCopyLegacyContext
 *     RtlpCopyXStateChunk
 *     RtlpValidateContextFlags2
 */

__int64 __fastcall RtlpCopyExtendedContext(__int64 a1, PCONTEXT_EX a2, __int64 a3, int a4, PCONTEXT_EX a5)
{
  unsigned int v6; // esi
  __int64 result; // rax
  __int64 v9; // rcx
  PCONTEXT_EX v10; // rbx
  __int64 Offset; // rcx
  int v12; // eax
  int v13; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  v13 = 0;
  result = RtlpValidateContextFlags2(a4, &v13, &SharedUserData.XState.EnabledFeatures);
  if ( (int)result >= 0 )
  {
    v10 = a5;
    if ( (v13 & 1) != 0 )
    {
      Offset = a5->Legacy.Offset;
      if ( a2->Legacy.Offset != (_DWORD)Offset || a2->Legacy.Length < a5->Legacy.Length )
      {
        return 3221225485LL;
      }
      RtlpCopyLegacyContext(Offset, (__int64)a2 + a2->Legacy.Offset, a4, (__int64)a5 + Offset);
    }
    if ( (v13 & 2) == 0
      || (result = RtlpCopyXStateChunk(v9, (__int64)a2, (__int64)a2, (__int64)v10, (__int64)v10), (int)result >= 0) )
    {
      if ( (v13 & 4) != 0 )
      {
        v12 = RtlpCopyKernelCetChunk(v9, (__int64)a2, (__int64)a2, (__int64)v10, (__int64)v10);
        if ( v12 < 0 )
        {
          return (unsigned int)v12;
        }
        return v6;
      }
      else
      {
        return 0LL;
      }
    }
  }
  return result;
}
