/*
 * XREFs of IppClearForwardInjectionParametersAtDpc
 * Callers:
 *     IppGetForwardInjectionParameters
 * Callees:
 *     _IppDereferencePath
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceNeighbor
 *     IppDereferenceSubInterface
 *     memset
 */

unsigned int IppClearForwardInjectionParametersAtDpc()
{
  unsigned int result; // eax
  _QWORD *v1; // rbx
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  volatile signed __int64 *v6; // rcx

  result = HIDWORD(KeGetPcr()[1].LockArray);
  v1 = (char *)ForwardInjectionPerProcessorState + 112 * result;
  if ( *(_BYTE *)v1 )
  {
    v2 = (void *)v1[5];
    if ( v2 )
    {
      IppDereferenceCompartment(v2);
    }
    v3 = (void *)v1[6];
    if ( v3 )
    {
      IppDereferenceInterface(v3);
    }
    v4 = (void *)v1[7];
    if ( v4 )
    {
      IppDereferenceSubInterface(v4);
    }
    v5 = v1[8];
    if ( v5 )
    {
      IppDereferencePath(v5);
    }
    v6 = (volatile signed __int64 *)v1[9];
    if ( v6 )
    {
      IppDereferenceNeighbor(v6);
    }
    return (unsigned int)memset(v1, 0, 0x50uLL);
  }
  return result;
}
