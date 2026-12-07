/*
 * XREFs of RtlLocateExtendedFeature2
 * Callers:
 *     RtlLocateExtendedFeature
 *     RtlpUnwindPrologue
 * Callees:
 *     <none>
 */

PVOID RtlLocateExtendedFeature2(PCONTEXT_EX ContextEx, ULONG FeatureId, XSTATE_CONFIGURATION *XState, PULONG Length)
{
  __int64 v4; // rbx
  ULONG v6; // ebp
  __int64 v7; // r11
  unsigned int ControlFlags; // esi
  __int64 Offset; // r9
  char *v10; // rdx
  __int64 v11; // rax
  unsigned __int64 AlignedFeatures; // rdi
  unsigned int v13; // ecx
  __int64 v15; // r9
  __int64 v16; // r10
  unsigned int *v17; // r8
  ULONG Size; // eax

  v4 = FeatureId;
  v6 = FeatureId - 2;
  if ( FeatureId - 2 > 0x3D )
  {
    return 0LL;
  }
  v7 = 1LL << FeatureId;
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
  v10 = (char *)ContextEx + Offset;
  if ( !(PCONTEXT_EX)((char *)ContextEx + Offset) )
  {
    return 0LL;
  }
  if ( Length )
  {
    if ( (ControlFlags & 2) != 0 )
    {
      Size = XState->AllFeatures[v4];
    }
    else
    {
      Size = XState->Features[v4].Size;
    }
    *Length = Size;
  }
  if ( (XState->ControlFlags & 2) == 0 )
  {
    return &v10[XState->Features[v4].Offset - 512];
  }
  v11 = *((_QWORD *)v10 + 1);
  if ( (v7 & v11) == 0 )
  {
    return 0LL;
  }
  AlignedFeatures = XState->AlignedFeatures;
  v13 = 576;
  if ( (unsigned int)v4 > 2 )
  {
    v15 = 4LL;
    v16 = v6;
    v17 = &XState->AllFeatures[2];
    do
    {
      if ( (v15 & v11) != 0 )
      {
        if ( (v15 & AlignedFeatures) != 0 )
        {
          v13 = (v13 + 63) & 0xFFFFFFC0;
        }
        v13 += *v17;
      }
      v15 = __ROL8__(v15, 1);
      ++v17;
      --v16;
    }
    while ( v16 );
  }
  if ( (v7 & AlignedFeatures) != 0 )
  {
    v13 = (v13 + 63) & 0xFFFFFFC0;
  }
  return &v10[v13 - 512];
}
