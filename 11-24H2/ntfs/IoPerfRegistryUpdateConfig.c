/*
 * XREFs of IoPerfRegistryUpdateConfig @ 0x14012FFC4
 * Callers:
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E51D0 (NtfsUpdateDynamicRegistrySettings.c)
 *     IoPerfInitialize @ 0x1402E8740 (IoPerfInitialize.c)
 * Callees:
 *     <none>
 */

__int64 IoPerfRegistryUpdateConfig()
{
  __int64 v0; // rdx
  __int64 result; // rax
  unsigned __int16 v2; // r9
  unsigned int i; // r8d
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // r8

  v0 = (unsigned int)dword_140098904;
  result = (unsigned int)(dword_140098904 - 1);
  if ( (unsigned int)result <= 0x1D4BE )
  {
    v2 = 0;
    if ( qword_140098A88 )
    {
      for ( i = 0; i < HIWORD(dword_140098A98); result = HIWORD(dword_140098A98) )
      {
        v4 = i++;
        *(_QWORD *)(qword_140098A88 + 24 * v4 + 8) = v0;
      }
    }
    if ( IoPerfGlobalContext && (_WORD)dword_140098A98 )
    {
      do
      {
        v5 = v2++;
        v6 = 6 * v5;
        *(_QWORD *)(IoPerfGlobalContext + 8 * v6 + 24) = v0;
        result = IoPerfGlobalContext;
        *(_QWORD *)(IoPerfGlobalContext + 8 * v6 + 32) = qword_140098AA0 * v0 / 1000;
      }
      while ( v2 < (unsigned __int16)dword_140098A98 );
    }
  }
  return result;
}
