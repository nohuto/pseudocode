/*
 * XREFs of ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180028BAC
 * Callers:
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z @ 0x180020E24 (-CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z.c)
 *     ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x1800B2340 (-CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18011B838 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180027960 (CompareStringOrdinalCounted.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveCompare(unsigned __int16 *a1, int a2, unsigned __int16 *a3, int a4)
{
  int v4; // ebx
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // r10
  int v7; // eax

  v4 = 0;
  v5 = (unsigned __int16 *)&word_1802A2938;
  v6 = (unsigned __int16 *)&word_1802A2938;
  if ( a2 )
    v6 = a1;
  if ( a4 )
    v5 = a3;
  if ( !v6 || !v5 )
    goto LABEL_15;
  if ( a2 >= 0 || a4 >= 0 )
  {
    v7 = CompareStringOrdinalCounted(v6, a2, v5, a4, 1);
    goto LABEL_13;
  }
  if ( a4 != -1 || a2 != -1 )
  {
LABEL_15:
    SetLastError_0(0x57u);
    return (unsigned int)(v4 - 2);
  }
  v7 = CompareStringOrdinalNullTerminated(v6, v5, 1);
LABEL_13:
  v4 = v7;
  return (unsigned int)(v4 - 2);
}
