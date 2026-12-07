/*
 * XREFs of SetCopyProtectionOnTerminal
 * Callers:
 *     WalkConnectionsToTerminal
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall SetCopyProtectionOnTerminal(PIRP Irp, unsigned int a2, unsigned int *a3)
{
  __int64 v4; // rbp
  PKSFILTER FilterFromIrp; // rdi
  PKSPIN PinFromIrp; // rax
  PKSPIN v8; // rsi
  int v10; // edx
  ULONG Id; // r8d
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // edx
  unsigned int *v15; // rbx
  unsigned int v16; // eax
  int v17; // edi
  int v18; // eax

  v4 = a2;
  FilterFromIrp = KsGetFilterFromIrp(Irp);
  PinFromIrp = KsGetPinFromIrp(Irp);
  v8 = PinFromIrp;
  if ( !PinFromIrp )
  {
    return 3221225485LL;
  }
  v10 = 0;
  if ( FilterFromIrp )
  {
    Id = PinFromIrp->Id;
    if ( Id < FilterFromIrp->Descriptor->PinDescriptorsCount )
    {
      if ( *((_BYTE *)&FilterFromIrp->Descriptor->PinDescriptors[1].AutomationTable + 176 * v4 + 5) )
      {
        if ( !a3[2] )
        {
          v12 = *((_QWORD *)FilterFromIrp->Context + 2);
          v13 = 0;
          v14 = *(_DWORD *)(v12 + 192);
          v15 = *(unsigned int **)(v12 + 200);
          if ( !v14 )
          {
            return (unsigned int)-1073741275;
          }
          while ( v15[21] != Id )
          {
            v15 += 42;
            if ( ++v13 >= v14 )
            {
              return (unsigned int)-1073741275;
            }
          }
          v16 = v15[26];
          v17 = -1;
          if ( v16 == Id || v16 == -1 )
          {
            v10 = (*(__int64 (__fastcall **)(PKSPIN, _QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)v8->Context + 18) + 128LL)
                                                                    + 72LL))(
                    v8,
                    *a3,
                    v15[20]);
            v18 = *a3;
            if ( v10 < 0 )
            {
              if ( !v18 )
              {
                return 0;
              }
            }
            else
            {
              if ( v18 )
              {
                v17 = v8->Id;
              }
              v15[26] = v17;
            }
            return (unsigned int)v10;
          }
        }
        return (unsigned int)-1073741637;
      }
    }
  }
  return (unsigned int)v10;
}
