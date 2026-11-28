/*
 * XREFs of LocateXStateFeature @ 0x18010DC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __stdcall LocateXStateFeature(PCONTEXT Context, DWORD FeatureId, PDWORD Length)
{
  DWORD ContextFlags; // r10d
  _CONTEXT_EX *v5; // rcx

  ContextFlags = Context->ContextFlags;
  if ( (ContextFlags & 0x10000) != 0 )
  {
    v5 = (_CONTEXT_EX *)((char *)&Context->1 + 460);
    if ( (ContextFlags & 0x10040) != 0x10040 )
      v5 = 0LL;
    if ( !FeatureId )
    {
      if ( Length )
        *Length = 160;
      return (char *)&Context->R10 + 4;
    }
    if ( FeatureId == 1 )
    {
      if ( Length )
        *Length = 128;
      return (char *)&Context->Legacy[4].High + 4;
    }
  }
  else if ( (ContextFlags & 0x100000) != 0 )
  {
    v5 = (_CONTEXT_EX *)&Context[1];
    if ( (ContextFlags & 0x100040) != 0x100040 )
      v5 = 0LL;
    if ( !FeatureId )
    {
      if ( Length )
        *Length = 160;
      return &Context->FltSave;
    }
    if ( FeatureId == 1 )
    {
      if ( Length )
        *Length = 256;
      return &Context->Xmm0;
    }
  }
  else
  {
    if ( (ContextFlags & 0x400020) != 4194336 || (ContextFlags & 0x400000) == 0 )
      return 0LL;
    v5 = (_CONTEXT_EX *)&Context->VectorRegister[9];
  }
  if ( !v5 )
    return 0LL;
  return RtlLocateExtendedFeature(v5, FeatureId, Length);
}
