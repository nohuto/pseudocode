/*
 * XREFs of IppIpsL2ForwardPackets
 * Callers:
 *     IppCompleteIpsReceiveContext
 * Callees:
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceSubInterface
 *     IppFindAnySubInterfaceOnInterface
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppIpsBatchL2ForwardNbls
 *     IppIpsDropFailedClientChain
 *     IppIpsPrepareNblForL2Forward
 */

void __fastcall IppIpsL2ForwardPackets(__int64 a1, _QWORD *a2, __int64 a3, char a4, int *a5, int *a6)
{
  int *v6; // r12
  int *v8; // rdi
  int v10; // r13d
  _QWORD *CompartmentById; // rax
  PVOID v12; // r15
  _QWORD *InterfaceByIndex; // rax
  void *v14; // rbx
  void *AnySubInterfaceOnInterface; // r14
  char v16; // r15
  _QWORD *v17; // r12
  char v18; // di
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v22; // [rsp+48h] [rbp-50h] BYREF
  PVOID Context; // [rsp+50h] [rbp-48h]
  __int64 v24; // [rsp+A0h] [rbp+8h] BYREF
  char v25; // [rsp+B8h] [rbp+20h]

  v25 = a4;
  v24 = a1;
  v6 = a6;
  v8 = a5;
  v22 = 0LL;
  v10 = 0;
  CompartmentById = IppFindCompartmentById((__int64)a5, *a6);
  Context = CompartmentById;
  v12 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, v6[1]);
    v14 = InterfaceByIndex;
    if ( InterfaceByIndex )
    {
      if ( (InterfaceByIndex[49] & 1) != 0 )
      {
        IppIpsDropFailedClientChain(a2, a3, v8 == &Ipv4Global, 937, -536854191, 0, (__int64)InterfaceByIndex);
      }
      else
      {
        AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
        if ( AnySubInterfaceOnInterface )
        {
          v16 = v25;
          v17 = &v22;
          v18 = v8 == &Ipv4Global;
          do
          {
            LODWORD(v24) = 0;
            v19 = a2;
            a2 = (_QWORD *)*a2;
            v21 = v19;
            *v19 = 0LL;
            if ( IppIpsPrepareNblForL2Forward(
                   (__int64 *)&v21,
                   (__int64)v14,
                   (__int64)AnySubInterfaceOnInterface,
                   v18,
                   v16,
                   (*(_BYTE *)(a3 + 40) & 4) != 0,
                   *(_DWORD *)(a3 + 44),
                   &v24,
                   (__int64)v21) )
            {
              v20 = v21;
              ++v10;
              *v17 = v21;
              v17 = v20;
            }
            else
            {
              IppIpsDropFailedClientChain(v21, a3, v18, v24, -536854189, 0, (__int64)v14);
            }
          }
          while ( a2 );
          IppIpsBatchL2ForwardNbls(v22, (__int64)v14, (__int64)AnySubInterfaceOnInterface, v10, v25, (__int64)a6);
          IppDereferenceSubInterface(AnySubInterfaceOnInterface);
          v12 = Context;
        }
        else
        {
          IppIpsDropFailedClientChain(a2, a3, v8 == &Ipv4Global, 936, -536854190, 0, (__int64)v14);
        }
      }
      IppDereferenceInterface(v14);
    }
    else
    {
      IppIpsDropFailedClientChain(a2, a3, v8 == &Ipv4Global, 935, -536854192, 0, 0LL);
    }
    IppDereferenceCompartment(v12);
  }
  else
  {
    IppIpsDropFailedClientChain(a2, a3, v8 == &Ipv4Global, 934, -536854193, 0, 0LL);
  }
}
