/*
 * XREFs of PropertyGetDbBasicSupport
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PropertyGetDbBasicSupport(_IRP *a1, __int64 a2, __int64 a3)
{
  PKSFILTER FilterFromIrp; // rax
  unsigned int v7; // r10d
  unsigned int v8; // r8d
  __int64 v9; // rsi
  const KSNODE_DESCRIPTOR *NodeDescriptors; // rbp
  unsigned int Length; // ecx
  unsigned int Name_high; // r14d
  ULONG_PTR v13; // rax
  const GUID *Type; // rdx
  _DWORD *v15; // rcx
  _OWORD *v16; // rbx
  __int64 v17; // r9
  __int64 v18; // r11
  int AutomationTable; // eax
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v24; // [rsp+60h] [rbp+8h]
  const GUID *v25; // [rsp+68h] [rbp+10h]

  FilterFromIrp = KsGetFilterFromIrp(a1);
  v7 = -1073741811;
  if ( FilterFromIrp )
  {
    v8 = 1;
    v9 = 7LL * *(unsigned int *)(a2 + 24);
    NodeDescriptors = FilterFromIrp->Descriptor->NodeDescriptors;
    Length = a1->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
    Name_high = HIDWORD(NodeDescriptors[v9 + 3].Name);
    v24 = Name_high;
    if ( *(_DWORD *)(a2 + 16) == 18 )
    {
      v8 = *(_DWORD *)&NodeDescriptors[v9 + 5].Type->Data4[4];
    }
    v13 = Name_high * (16 * v8 + 16) + 40;
    if ( Length >= 4 )
    {
      v7 = 0;
      a1->IoStatus.Information = 4LL;
      *(_DWORD *)a3 = 515;
      if ( Length >= 0x28 )
      {
        *(_DWORD *)(a3 + 4) = v13;
        *(_QWORD *)(a3 + 24) = 3LL;
        *(_DWORD *)(a3 + 32) = Name_high;
        *(_DWORD *)(a3 + 36) = 0;
        *(GUID *)(a3 + 8) = KSPROPTYPESETID_General;
        a1->IoStatus.Information = 40LL;
        if ( Length >= (unsigned int)v13 )
        {
          Type = NodeDescriptors[v9 + 5].Type;
          v15 = (_DWORD *)(a3 + 40);
          v16 = (_OWORD *)(a3 + 56);
          v25 = Type;
          v17 = 0LL;
          a1->IoStatus.Information = v13;
          if ( Name_high )
          {
            v18 = v8;
            do
            {
              *v15 = 2;
              v15[1] = 16;
              v15[2] = v8;
              v15[3] = 2;
              AutomationTable = (int)NodeDescriptors[v9 + 4].AutomationTable;
              if ( _bittest(&AutomationTable, v17) )
              {
                if ( *(_DWORD *)(a2 + 16) == 18 )
                {
                  if ( v8 )
                  {
                    v20 = 0LL;
                    do
                    {
                      v21 = 5 * v20;
                      v22 = v8 * (unsigned int)v17 + (unsigned int)v20;
                      v20 = (unsigned int)(v20 + 1);
                      v16[v22] = *(_OWORD *)(*((_QWORD *)&v25[2].Data1 + 5 * v17) + 4 * v21 + 4);
                    }
                    while ( (unsigned int)v20 < v8 );
                    Name_high = v24;
                    Type = v25;
                  }
                }
                else
                {
                  *v16 = Type[2 * (unsigned int)v17 + 1];
                }
              }
              v15 = &v16[v18];
              v17 = (unsigned int)(v17 + 1);
              v16 = (_OWORD *)((char *)v16 + v18 * 16 + 16);
            }
            while ( (unsigned int)v17 < Name_high );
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
