/*
 * XREFs of PropertyGetEqualizerBands
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PropertyGetEqualizerBands(_IRP *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  unsigned int v7; // ebx
  unsigned __int64 Length; // r14
  PKSFILTER FilterFromIrp; // rcx
  __int64 v10; // r10
  const KSNODE_DESCRIPTOR *NodeDescriptors; // rcx
  const GUID *Type; // r10
  __int64 v13; // r8
  __int64 v14; // rdx
  int v15; // eax

  v4 = *(unsigned int *)(a2 + 32);
  v7 = -1073741811;
  Length = a1->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  FilterFromIrp = KsGetFilterFromIrp(a1);
  if ( FilterFromIrp )
  {
    v10 = 7LL * *(unsigned int *)(a2 + 24);
    NodeDescriptors = FilterFromIrp->Descriptor->NodeDescriptors;
    if ( (unsigned int)v4 < HIDWORD(NodeDescriptors[v10 + 3].Name) )
    {
      Type = NodeDescriptors[v10 + 5].Type;
      a1->IoStatus.Information = 4LL * *(unsigned int *)&Type->Data4[40 * v4 + 4];
      if ( Length < 4 * (unsigned __int64)*(unsigned int *)&Type->Data4[40 * v4 + 4] )
      {
        return (unsigned int)-1073741789;
      }
      else
      {
        v13 = 0LL;
        v14 = 0LL;
        do
        {
          v15 = *(&Type[1].Data1 + 10 * v4);
          if ( _bittest(&v15, v14) && (unsigned int)v13 < *(_DWORD *)&Type->Data4[40 * v4 + 4] )
          {
            *(_DWORD *)(a3 + 4 * v13) = pBandFreqs[v14];
            v13 = (unsigned int)(v13 + 1);
          }
          v14 = (unsigned int)(v14 + 1);
        }
        while ( (unsigned int)v14 < 0x1E );
        return 0;
      }
    }
  }
  return v7;
}
