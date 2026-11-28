/*
 * XREFs of ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x1800F1A00
 * Callers:
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z @ 0x180006C34 (-CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z.c)
 *     ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x1800F190C (-CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z.c)
 * Callees:
 *     CompareStringOrdinalCounted @ 0x18000CBF0 (CompareStringOrdinalCounted.c)
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveCompare(unsigned __int16 *a1, int a2, unsigned __int16 *a3, int a4)
{
  unsigned __int16 *v4; // rax
  unsigned __int16 *v5; // r10
  int v6; // eax

  v4 = (unsigned __int16 *)&word_1802A5FA4;
  v5 = (unsigned __int16 *)&word_1802A5FA4;
  if ( a2 )
    v5 = a1;
  if ( a4 )
    v4 = a3;
  if ( !v5 || !v4 )
    goto LABEL_14;
  if ( a2 >= 0 || a4 >= 0 )
  {
    v6 = CompareStringOrdinalCounted(v5, a2, v4, a4, 1);
    return (unsigned int)(v6 - 2);
  }
  if ( a4 != -1 || a2 != -1 )
  {
LABEL_14:
    SetLastError_0(0x57u);
    v6 = 0;
    return (unsigned int)(v6 - 2);
  }
  v6 = CompareStringOrdinalNullTerminated(v5, v4, 1);
  return (unsigned int)(v6 - 2);
}
