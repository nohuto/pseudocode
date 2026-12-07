/*
 * XREFs of IppValidateSetAllMfeParameters
 * Callers:
 *     IppSetAllMulticastForwardingParameters
 * Callees:
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppIsCompartmentAccessibleByThread
 */

__int64 __fastcall IppValidateSetAllMfeParameters(int a1, __int64 a2, int a3, __int64 a4, int a5, int a6, int *a7)
{
  unsigned int v7; // edi
  unsigned int v8; // ebx
  int v9; // ecx
  unsigned int *CompartmentById; // rax
  __int64 v12; // r9
  unsigned int *v13; // rbp
  unsigned int v14; // eax
  _QWORD *InterfaceByIndex; // rax
  unsigned int v16; // r9d
  int v17; // r8d
  unsigned int i; // ecx

  v7 = 0;
  v8 = 0;
  v9 = a1 - 2;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      return 0LL;
    }
    return 3221225485LL;
  }
  if ( a7 )
  {
    CompartmentById = (unsigned int *)IppFindCompartmentById(a2, a3);
    v13 = CompartmentById;
    if ( CompartmentById )
    {
      if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1u, v12) )
      {
        goto LABEL_7;
      }
      v14 = a7[2];
      if ( v14 == -1 )
      {
        goto LABEL_24;
      }
      if ( v14 <= 0x100 )
      {
        if ( v14 )
        {
          InterfaceByIndex = IppFindInterfaceByIndex((__int64)v13, *a7);
          if ( !InterfaceByIndex || *(_DWORD *)(InterfaceByIndex[6] + 12LL) == 24 )
          {
            v8 = -1073741811;
            if ( !InterfaceByIndex )
            {
              goto LABEL_24;
            }
          }
          else
          {
            v16 = a7[2];
            while ( v7 < v16 )
            {
              v17 = a7[2 * v7 + 3];
              if ( v17 == -1 || v17 == *a7 )
              {
LABEL_21:
                v8 = -1073741811;
                break;
              }
              for ( i = ++v7; i < v16; ++i )
              {
                if ( v17 == a7[2 * i + 3] )
                {
                  goto LABEL_21;
                }
              }
            }
          }
          IppDereferenceInterface(InterfaceByIndex);
        }
      }
      else
      {
LABEL_7:
        v8 = -1073741811;
      }
LABEL_24:
      IppDereferenceCompartment(v13);
      return v8;
    }
  }
  return 3221225485LL;
}
