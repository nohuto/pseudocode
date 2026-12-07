/*
 * XREFs of RtlLocateExtendedFeature2
 * Callers:
 *     KiContinuePreviousModeUser
 *     RtlLocateExtendedFeature
 *     RtlpUnwindPrologue
 * Callees:
 *     <none>
 */

PVOID RtlLocateExtendedFeature2(PCONTEXT_EX ContextEx, ULONG FeatureId, XSTATE_CONFIGURATION *XState, PULONG Length)
{
  __int64 v6; // rbp
  unsigned int ControlFlags; // esi
  __int64 Offset; // r9
  char *v9; // r14
  __int64 v10; // r8
  unsigned __int64 AlignedFeatures; // rdi
  unsigned int v12; // r9d
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned int *v15; // rcx
  ULONG Size; // eax

  if ( FeatureId - 2 > 0x3D )
  {
    return 0LL;
  }
  v6 = 1LL << FeatureId;
  if ( ((XState->EnabledFeatures | XState->EnabledUserVisibleSupervisorFeatures) & (1LL << FeatureId)) == 0 )
  {
    return 0LL;
  }
  ControlFlags = XState->ControlFlags;
  if ( (ControlFlags & 0xFFFFFFF8) != 0 )
  {
    return 0LL;
  }
  Offset = ContextEx->XState.Offset;
  if ( ContextEx->All.Offset > (int)Offset )
  {
    return 0LL;
  }
  if ( (signed int)(ContextEx->All.Length + ContextEx->All.Offset) < (signed int)(Offset + ContextEx->XState.Length) )
  {
    return 0LL;
  }
  v9 = (char *)ContextEx + Offset;
  if ( !(PCONTEXT_EX)((char *)ContextEx + Offset) )
  {
    return 0LL;
  }
  if ( Length )
  {
    if ( (ControlFlags & 2) != 0 )
    {
      Size = XState->AllFeatures[FeatureId];
    }
    else
    {
      Size = XState->Features[FeatureId].Size;
    }
    *Length = Size;
  }
  if ( (XState->ControlFlags & 2) == 0 )
  {
    return &v9[XState->Features[FeatureId].Offset - 512];
  }
  v10 = *((_QWORD *)v9 + 1);
  if ( (v6 & v10) == 0 )
  {
    return 0LL;
  }
  AlignedFeatures = XState->AlignedFeatures;
  v12 = 576;
  if ( FeatureId > 2 )
  {
    v13 = 4LL;
    v14 = FeatureId - 2;
    v15 = &XState->AllFeatures[2];
    do
    {
      if ( (v13 & v10) != 0 )
      {
        if ( (v13 & AlignedFeatures) != 0 )
        {
          v12 = (v12 + 63) & 0xFFFFFFC0;
        }
        v12 += *v15;
      }
      v13 = __ROL8__(v13, 1);
      ++v15;
      --v14;
    }
    while ( v14 );
  }
  if ( (v6 & AlignedFeatures) != 0 )
  {
    v12 = (v12 + 63) & 0xFFFFFFC0;
  }
  return &v9[v12 - 512];
}
