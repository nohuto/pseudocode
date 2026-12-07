/*
 * XREFs of PropertyGetOldDbBasicSupport
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PropertyGetOldDbBasicSupport(_IRP *a1, __int64 a2, __int64 a3)
{
  PKSFILTER FilterFromIrp; // rax
  unsigned int v7; // r9d
  unsigned int v8; // r10d
  __int64 v9; // rsi
  const KSNODE_DESCRIPTOR *NodeDescriptors; // rbp
  unsigned int Length; // ecx
  unsigned int Name_high; // r14d
  ULONG_PTR v13; // rax
  const GUID *Type; // r13
  __int64 v15; // r8
  int AutomationTable; // eax
  __int64 v17; // r11
  __int64 v18; // rdx
  __int64 v19; // rcx

  FilterFromIrp = KsGetFilterFromIrp(a1);
  v7 = -1073741811;
  if ( FilterFromIrp )
  {
    v8 = 1;
    v9 = 7LL * *(unsigned int *)(a2 + 24);
    NodeDescriptors = FilterFromIrp->Descriptor->NodeDescriptors;
    Length = a1->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
    Name_high = HIDWORD(NodeDescriptors[v9 + 3].Name);
    if ( *(_DWORD *)(a2 + 16) == 18 )
    {
      v8 = *(_DWORD *)&NodeDescriptors[v9 + 5].Type->Data4[4];
    }
    v13 = 16 * Name_high * v8 + 56;
    if ( Length >= 4 )
    {
      v7 = 0;
      a1->IoStatus.Information = 4LL;
      *(_DWORD *)a3 = 515;
      if ( Length >= 0x28 )
      {
        *(_DWORD *)(a3 + 4) = v13;
        *(_QWORD *)(a3 + 24) = 3LL;
        *(_QWORD *)(a3 + 32) = 1LL;
        *(GUID *)(a3 + 8) = KSPROPTYPESETID_General;
        a1->IoStatus.Information = 40LL;
        if ( Length >= (unsigned int)v13 )
        {
          Type = NodeDescriptors[v9 + 5].Type;
          v15 = 0LL;
          *(_DWORD *)(a3 + 40) = 2;
          *(_DWORD *)(a3 + 52) = 2;
          *(_DWORD *)(a3 + 44) = 16;
          *(_DWORD *)(a3 + 48) = Name_high;
          for ( a1->IoStatus.Information = v13; (unsigned int)v15 < Name_high; v15 = (unsigned int)(v15 + 1) )
          {
            AutomationTable = (int)NodeDescriptors[v9 + 4].AutomationTable;
            if ( _bittest(&AutomationTable, v15) )
            {
              if ( *(_DWORD *)(a2 + 16) == 18 )
              {
                if ( v8 )
                {
                  v17 = 0LL;
                  do
                  {
                    v18 = 5 * v17;
                    v19 = 2LL * (v8 * (unsigned int)v15 + (unsigned int)v17);
                    v17 = (unsigned int)(v17 + 1);
                    *(_OWORD *)(a3 + 8 * v19 + 56) = *(_OWORD *)(*((_QWORD *)&Type[2].Data1 + 5 * v15) + 4 * v18 + 4);
                  }
                  while ( (unsigned int)v17 < v8 );
                }
              }
              else
              {
                *(GUID *)(a3 + 16LL * (unsigned int)v15 + 56) = Type[2 * (unsigned int)v15 + 1];
              }
            }
          }
        }
      }
    }
    else
    {
      a1->IoStatus.Information = v13;
      return (unsigned int)-1073741789;
    }
  }
  return v7;
}
