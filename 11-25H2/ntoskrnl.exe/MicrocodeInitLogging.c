/*
 * XREFs of MicrocodeInitLogging
 * Callers:
 *     GetMicrocodePatchData
 *     MicrocodeUpdate
 * Callees:
 *     <none>
 */

void __fastcall MicrocodeInitLogging(int a1, int a2)
{
  if ( !(_DWORD)MCUpdateRegistryData )
  {
    LODWORD(MCUpdateRegistryData) = 1;
  }
  if ( a1 )
  {
    DWORD2(MCUpdateRegistryData) = a1;
    DWORD1(MCUpdateRegistryData) = a2;
    dword_140EF7F28 = 2;
  }
}
