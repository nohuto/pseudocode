/*
 * XREFs of IppValidateSetAllMfeParameters @ 0x140184EB4
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x140184D74 (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x140049380 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x140050890 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400933C0 (IppIsCompartmentAccessibleByThread.c)
 */

__int64 __fastcall IppValidateSetAllMfeParameters(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int *a7)
{
  unsigned int v7; // edi
  unsigned int v8; // ebx
  int v9; // ecx
  unsigned int *CompartmentById; // rax
  unsigned int *v12; // rbp
  unsigned int v13; // eax
  _QWORD *InterfaceByIndex; // rax
  unsigned int v15; // r9d
  int v16; // r8d
  unsigned int i; // ecx

  v7 = 0;
  v8 = 0;
  v9 = a1 - 2;
  if ( v9 )
  {
    if ( v9 == 1 )
      return 0LL;
    return 3221225485LL;
  }
  if ( a7 )
  {
    CompartmentById = (unsigned int *)IppFindCompartmentById(a2, a3);
    v12 = CompartmentById;
    if ( CompartmentById )
    {
      if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1u) )
        goto LABEL_7;
      v13 = a7[2];
      if ( v13 == -1 )
        goto LABEL_24;
      if ( v13 <= 0x100 )
      {
        if ( v13 )
        {
          InterfaceByIndex = IppFindInterfaceByIndex((__int64)v12, *a7);
          if ( !InterfaceByIndex || *(_DWORD *)(InterfaceByIndex[6] + 12LL) == 24 )
          {
            v8 = -1073741811;
            if ( !InterfaceByIndex )
              goto LABEL_24;
          }
          else
          {
            v15 = a7[2];
            while ( v7 < v15 )
            {
              v16 = a7[2 * v7 + 3];
              if ( v16 == -1 || v16 == *a7 )
              {
LABEL_21:
                v8 = -1073741811;
                break;
              }
              for ( i = ++v7; i < v15; ++i )
              {
                if ( v16 == a7[2 * i + 3] )
                  goto LABEL_21;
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
      IppDereferenceCompartment(v12);
      return v8;
    }
  }
  return 3221225485LL;
}
