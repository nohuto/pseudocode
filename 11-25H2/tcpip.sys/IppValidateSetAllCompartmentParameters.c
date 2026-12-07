/*
 * XREFs of IppValidateSetAllCompartmentParameters
 * Callers:
 *     IpSetAllCompartmentParameters
 * Callees:
 *     IppDereferenceCompartment
 *     IppFindCompartmentById
 *     IppIsCompartmentAccessibleByThread
 *     IppValidateCompartmentRwParameters
 */

__int64 __fastcall IppValidateSetAllCompartmentParameters(__int64 a1)
{
  int *v2; // rdx
  __int64 v3; // rcx
  unsigned int *CompartmentById; // rbx
  __int64 v5; // r9
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v10; // edi
  int *v11; // rcx

  if ( *(_DWORD *)(a1 + 48) == 4 )
  {
    return 3221225474LL;
  }
  v2 = *(int **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  *(_QWORD *)(a1 + 56) = 0LL;
  CompartmentById = (unsigned int *)IppFindCompartmentById(v3, *v2);
  v6 = *(_DWORD *)(a1 + 48);
  if ( !v6 )
  {
    if ( !CompartmentById )
    {
      return 3221226021LL;
    }
LABEL_13:
    if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1u, v5) )
    {
      v11 = *(int **)(a1 + 32);
      if ( v11 )
      {
        v10 = IppValidateCompartmentRwParameters(v11);
        if ( v10 >= 0 )
        {
          *(_QWORD *)(a1 + 56) = CompartmentById;
          return (unsigned int)v10;
        }
      }
      else
      {
        v10 = -1073741811;
      }
    }
    else
    {
      v10 = -1073741275;
    }
LABEL_15:
    IppDereferenceCompartment(CompartmentById);
    return (unsigned int)v10;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( CompartmentById )
    {
      v10 = -1073741270;
      goto LABEL_15;
    }
    return 3221225474LL;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( CompartmentById )
    {
      goto LABEL_13;
    }
    return 3221225474LL;
  }
  if ( v8 == 1 )
  {
    if ( CompartmentById )
    {
      IppDereferenceCompartment(CompartmentById);
    }
    return 3221225474LL;
  }
  if ( CompartmentById )
  {
    IppDereferenceCompartment(CompartmentById);
  }
  return 3221225485LL;
}
