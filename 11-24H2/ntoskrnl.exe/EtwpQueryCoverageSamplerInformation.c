/*
 * XREFs of EtwpQueryCoverageSamplerInformation
 * Callers:
 *     EtwQueryPerformanceTraceInformation
 * Callees:
 *     EtwpCoverageSamplerQuery
 *     EtwpCoverageSamplerQueryStatusInformation
 *     ExCheckFullProcessInformationAccess
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall EtwpQueryCoverageSamplerInformation(unsigned __int64 a1, unsigned int a2, char a3, unsigned int *a4)
{
  PVOID v8; // rdi
  int StatusInformation; // ebx
  PVOID Object; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+38h] [rbp-30h]

  v8 = 0LL;
  Object = 0LL;
  if ( a2 < 0x10 )
  {
    StatusInformation = -1073741820;
    goto LABEL_9;
  }
  v12 = *(_OWORD *)a1;
  if ( BYTE5(v12) != 0xCF )
  {
    goto LABEL_13;
  }
  if ( BYTE4(v12) == 1 )
  {
    if ( a3 )
    {
      StatusInformation = ExCheckFullProcessInformationAccess(a3);
      if ( StatusInformation >= 0 )
      {
        Object = 0LL;
        StatusInformation = ObReferenceObjectByHandle(*((HANDLE *)&v12 + 1), 1u, ObjectType, a3, &Object, 0LL);
        v8 = Object;
        if ( StatusInformation >= 0 )
        {
          StatusInformation = EtwpCoverageSamplerQuery((ULONG_PTR)Object, a1, a2, a4);
          if ( StatusInformation >= 0 )
          {
            StatusInformation = 0;
          }
        }
      }
      goto LABEL_9;
    }
LABEL_13:
    StatusInformation = -1073741637;
    goto LABEL_9;
  }
  if ( BYTE4(v12) == 3 )
  {
    goto LABEL_13;
  }
  if ( BYTE4(v12) != 4 )
  {
    StatusInformation = -1073741821;
    goto LABEL_9;
  }
  if ( !a3 )
  {
    goto LABEL_13;
  }
  StatusInformation = ExCheckFullProcessInformationAccess(a3);
  if ( StatusInformation >= 0 )
  {
    *a4 = 24;
    if ( a2 >= 0x18 )
    {
      StatusInformation = EtwpCoverageSamplerQueryStatusInformation((bool *)(a1 + 16));
    }
    else
    {
      StatusInformation = -1073741789;
    }
  }
LABEL_9:
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  return (unsigned int)StatusInformation;
}
