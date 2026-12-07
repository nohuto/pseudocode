/*
 * XREFs of PropertyGetBooleanBasicSupport
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PropertyGetBooleanBasicSupport(_IRP *a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // esi
  unsigned int Length; // ebp
  PKSFILTER FilterFromIrp; // rcx
  __int64 v9; // rdx
  int v10; // edx
  ULONG_PTR v11; // rax
  __int64 v13; // r8
  __int64 v14; // rcx

  v6 = -1073741808;
  Length = a1->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  FilterFromIrp = KsGetFilterFromIrp(a1);
  if ( !FilterFromIrp )
  {
    return v6;
  }
  v9 = (__int64)&FilterFromIrp->Descriptor->NodeDescriptors[7 * *(unsigned int *)(a2 + 24)];
  if ( v9 )
  {
    v10 = *(_DWORD *)(v9 + 92);
    v11 = (unsigned int)(16 * v10 + 56);
    if ( Length < 4 )
    {
      a1->IoStatus.Information = v11;
      return (unsigned int)-1073741789;
    }
    else
    {
      a1->IoStatus.Information = 4LL;
      v6 = 0;
      *(_DWORD *)a3 = 515;
      if ( Length >= 0x28 )
      {
        *(_DWORD *)(a3 + 4) = v11;
        *(_QWORD *)(a3 + 24) = 11LL;
        *(_QWORD *)(a3 + 32) = 1LL;
        *(GUID *)(a3 + 8) = KSPROPTYPESETID_General;
        a1->IoStatus.Information = 40LL;
        if ( Length >= (unsigned int)v11 )
        {
          *(_DWORD *)(a3 + 44) = 16;
          *(_DWORD *)(a3 + 40) = 2;
          *(_DWORD *)(a3 + 52) = 2;
          *(_DWORD *)(a3 + 48) = v10;
          a1->IoStatus.Information = v11;
          if ( v10 )
          {
            v13 = 0LL;
            do
            {
              v14 = v13++;
              v14 *= 2LL;
              *(_DWORD *)(a3 + 8 * v14 + 56) = 1;
              *(_DWORD *)(a3 + 8 * v14 + 64) = 0;
              *(_DWORD *)(a3 + 8 * v14 + 68) = 1;
              --v10;
            }
            while ( v10 );
          }
        }
      }
    }
    return v6;
  }
  return 3221225860LL;
}
