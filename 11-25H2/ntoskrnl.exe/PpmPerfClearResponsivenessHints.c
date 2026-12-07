/*
 * XREFs of PpmPerfClearResponsivenessHints
 * Callers:
 *     PpmCheckReInit
 * Callees:
 *     <none>
 */

__int64 PpmPerfClearResponsivenessHints()
{
  PBOOLEAN i; // rdx
  unsigned int v1; // r8d
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 result; // rax

  for ( i = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
        i != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4);
        i = *(PBOOLEAN *)i )
  {
    v1 = 0;
    for ( i[532] = 0; v1 < *((_DWORD *)i + 74); *(_BYTE *)(v3 + result + 60) = 0 )
    {
      v2 = v1++;
      v3 = 1192 * v2;
      result = *((_QWORD *)i + 39);
    }
  }
  return result;
}
