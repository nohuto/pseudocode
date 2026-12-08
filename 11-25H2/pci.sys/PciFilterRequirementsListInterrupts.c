/*
 * XREFs of PciFilterRequirementsListInterrupts
 * Callers:
 *     PciBridgeFilterRequirementsListInterrupts
 *     PciRcec_FilterResourceRequirements
 * Callees:
 *     NullResourceRequirement
 */

void __fastcall PciFilterRequirementsListInterrupts(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 i; // r11
  __int64 v6; // rax
  unsigned int v7; // r10d
  unsigned int j; // edx
  _IO_RESOURCE_DESCRIPTOR *v9; // rcx
  unsigned int v10; // r9d

  v2 = 0;
  v3 = a2 + 32;
  for ( i = a2; v2 < *(_DWORD *)(i + 28); ++v2 )
  {
    v6 = *(unsigned int *)(v3 + 4);
    v7 = 0;
    for ( j = a1; v7 < (unsigned int)v6; ++v7 )
    {
      v9 = (_IO_RESOURCE_DESCRIPTOR *)(v3 + 32LL * v7 + 8);
      if ( v9->Type == 2 && (!a1 || (v9->Option & 8) == 0) )
      {
        if ( j )
        {
          if ( !PciInterruptSteeringEnabled )
          {
            v9->Flags |= 4u;
            v9->u.Interrupt.AffinityPolicy = 2;
          }
          if ( (v9->Flags & 2) != 0 )
          {
            v10 = v9->u.Port.Alignment - v9->u.Port.Length + 1;
            if ( v10 <= j )
            {
              j -= v10;
            }
            else
            {
              v9->u.Port.Length = v9->u.Port.Alignment - j + 1;
              j = 0;
            }
          }
          else
          {
            --j;
          }
        }
        else
        {
          NullResourceRequirement(v9);
        }
      }
      v6 = *(unsigned int *)(v3 + 4);
    }
    v3 += 32 * v6 + 8;
  }
}
