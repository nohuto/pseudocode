/*
 * XREFs of IppValidateSetAllCompartmentParameters @ 0x14017F010
 * Callers:
 *     IpSetAllCompartmentParameters @ 0x14012CA30 (IpSetAllCompartmentParameters.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1400507F0 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x140093000 (IppIsCompartmentAccessibleByThread.c)
 *     IppValidateCompartmentRwParameters @ 0x14017EFD8 (IppValidateCompartmentRwParameters.c)
 */

__int64 __fastcall IppValidateSetAllCompartmentParameters(__int64 a1)
{
  int *v2; // rdx
  __int64 v3; // rcx
  unsigned int *CompartmentById; // rbx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v9; // edi
  int *v10; // rcx

  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225474LL;
  v2 = *(int **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  *(_QWORD *)(a1 + 56) = 0LL;
  CompartmentById = (unsigned int *)IppFindCompartmentById(v3, *v2);
  v5 = *(_DWORD *)(a1 + 48);
  if ( !v5 )
  {
    if ( !CompartmentById )
      return 3221226021LL;
LABEL_13:
    if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1u) )
    {
      v10 = *(int **)(a1 + 32);
      if ( v10 )
      {
        v9 = IppValidateCompartmentRwParameters(v10);
        if ( v9 >= 0 )
        {
          *(_QWORD *)(a1 + 56) = CompartmentById;
          return (unsigned int)v9;
        }
      }
      else
      {
        v9 = -1073741811;
      }
    }
    else
    {
      v9 = -1073741275;
    }
LABEL_15:
    IppDereferenceCompartment(CompartmentById);
    return (unsigned int)v9;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( CompartmentById )
    {
      v9 = -1073741270;
      goto LABEL_15;
    }
    return 3221225474LL;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( CompartmentById )
      goto LABEL_13;
    return 3221225474LL;
  }
  if ( v7 == 1 )
  {
    if ( CompartmentById )
      IppDereferenceCompartment(CompartmentById);
    return 3221225474LL;
  }
  if ( CompartmentById )
    IppDereferenceCompartment(CompartmentById);
  return 3221225485LL;
}
