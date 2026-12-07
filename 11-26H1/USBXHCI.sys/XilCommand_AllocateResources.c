/*
 * XREFs of XilCommand_AllocateResources
 * Callers:
 *     Command_PrepareHardware
 * Callees:
 *     XilCommand_AllocateSecureResources
 *     XilCoreCommand_AllocateResources
 */

__int64 __fastcall XilCommand_AllocateResources(_QWORD *a1)
{
  _BYTE *v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = a1 + 17;
  if ( *v2 )
  {
    LODWORD(result) = XilCommand_AllocateSecureResources((__int64)v2);
  }
  else
  {
    LODWORD(result) = XilCoreCommand_AllocateResources((__int64)(a1 + 21));
  }
  v4 = *(_QWORD *)(a1[1] + 88LL);
  a1[19] = *(_QWORD *)(v4 + 48);
  a1[20] = v4;
  return (unsigned int)result;
}
