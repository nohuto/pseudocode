/*
 * XREFs of PropertyGetMixerLevelCaps
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PropertyGetMixerLevelCaps(_IRP *a1, __int64 a2, _DWORD *a3)
{
  unsigned int v6; // edi
  unsigned int Length; // ebp
  PKSFILTER FilterFromIrp; // rax
  const GUID *Type; // r8
  unsigned int v10; // r9d
  unsigned __int8 *v11; // rcx
  _DWORD *v12; // rdx
  unsigned int v13; // r10d
  unsigned int i; // r9d
  int v15; // eax

  v6 = -1073741811;
  Length = a1->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  FilterFromIrp = KsGetFilterFromIrp(a1);
  if ( FilterFromIrp )
  {
    Type = FilterFromIrp->Descriptor->NodeDescriptors[7 * *(unsigned int *)(a2 + 24) + 5].Type;
    v10 = (16 * *(_DWORD *)&Type->Data4[4] * *(_DWORD *)Type->Data4) | 8;
    if ( Length )
    {
      if ( Length >= 8 )
      {
        *a3 = *(_DWORD *)Type->Data4;
        v6 = 0;
        a3[1] = *(_DWORD *)&Type->Data4[4];
        a1->IoStatus.Information = 8LL;
        if ( Length == v10 )
        {
          v11 = *(unsigned __int8 **)&Type[1].Data1;
          v12 = a3 + 2;
          v13 = 0;
          for ( a1->IoStatus.Information = v10; v13 < *(_DWORD *)Type->Data4; ++v13 )
          {
            for ( i = 0; i < *(_DWORD *)&Type->Data4[4]; v11 += 32 )
            {
              *v12 = *v11;
              if ( v11[1] )
              {
                v12[1] = *((_DWORD *)v11 + 6);
                v12[2] = *((_DWORD *)v11 + 7);
                v15 = *((_DWORD *)v11 + 4);
              }
              else
              {
                v12[1] = *((_DWORD *)v11 + 3);
                v12[2] = *((_DWORD *)v11 + 3);
                v15 = 0;
              }
              v12[3] = v15;
              ++i;
              v12 += 4;
            }
          }
        }
      }
    }
    else
    {
      v6 = -1073741789;
      a1->IoStatus.Information = v10;
    }
  }
  return v6;
}
