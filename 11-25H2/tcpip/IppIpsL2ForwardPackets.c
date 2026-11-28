/*
 * XREFs of IppIpsL2ForwardPackets @ 0x1400C27E4
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x14000CC30 (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IppFindAnySubInterfaceOnInterface @ 0x14000CB40 (IppFindAnySubInterfaceOnInterface.c)
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x140049380 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x140050890 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     IppIpsDropFailedClientChain @ 0x1400C25E8 (IppIpsDropFailedClientChain.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1400C2A54 (IppIpsPrepareNblForL2Forward.c)
 *     IppIpsBatchL2ForwardNbls @ 0x1400C2D74 (IppIpsBatchL2ForwardNbls.c)
 */

void __fastcall IppIpsL2ForwardPackets(__int64 a1, __int64 *a2, __int64 a3, char a4, int *a5, int *a6)
{
  int *v6; // r12
  int *v8; // rdi
  int v10; // r13d
  _QWORD *CompartmentById; // rax
  PVOID v12; // r15
  _QWORD *InterfaceByIndex; // rax
  void *v14; // rbx
  int v15; // r9d
  void *AnySubInterfaceOnInterface; // r14
  char v17; // r15
  __int64 *v18; // r12
  char v19; // di
  __int64 *v20; // rax
  __int64 *v21; // rax
  __int64 *v22; // [rsp+40h] [rbp-58h] BYREF
  __int64 v23; // [rsp+48h] [rbp-50h] BYREF
  PVOID Context; // [rsp+50h] [rbp-48h]
  __int64 v25; // [rsp+A0h] [rbp+8h] BYREF
  char v26; // [rsp+B8h] [rbp+20h]

  v26 = a4;
  v25 = a1;
  v6 = a6;
  v8 = a5;
  v23 = 0LL;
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
        IppIpsDropFailedClientChain(a2, a3, v8 == &Ipv4Global, 0x3A9u, -536854191, 0, (__int64)InterfaceByIndex);
      }
      else
      {
        AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
        if ( AnySubInterfaceOnInterface )
        {
          v17 = v26;
          v18 = &v23;
          v19 = v8 == &Ipv4Global;
          do
          {
            LODWORD(v25) = 0;
            v20 = a2;
            a2 = (__int64 *)*a2;
            LOBYTE(v15) = v19;
            v22 = v20;
            *v20 = 0LL;
            if ( (unsigned __int8)IppIpsPrepareNblForL2Forward(
                                    (unsigned int)&v22,
                                    (_DWORD)v14,
                                    (_DWORD)AnySubInterfaceOnInterface,
                                    v15,
                                    v17,
                                    (*(_BYTE *)(a3 + 40) & 4) != 0,
                                    *(_DWORD *)(a3 + 44),
                                    (__int64)&v25) )
            {
              v21 = v22;
              ++v10;
              *v18 = (__int64)v22;
              v18 = v21;
            }
            else
            {
              IppIpsDropFailedClientChain(v22, a3, v19, v25, -536854189, 0, (__int64)v14);
            }
          }
          while ( a2 );
          IppIpsBatchL2ForwardNbls(v23, (_DWORD)v14, (_DWORD)AnySubInterfaceOnInterface, v10, v26, (__int64)a6);
          IppDereferenceSubInterface(AnySubInterfaceOnInterface);
          v12 = Context;
        }
        else
        {
          IppIpsDropFailedClientChain(a2, a3, v8 == &Ipv4Global, 0x3A8u, -536854190, 0, (__int64)v14);
        }
      }
      IppDereferenceInterface(v14);
    }
    else
    {
      IppIpsDropFailedClientChain(a2, a3, v8 == &Ipv4Global, 0x3A7u, -536854192, 0, 0LL);
    }
    IppDereferenceCompartment(v12);
  }
  else
  {
    IppIpsDropFailedClientChain(a2, a3, v8 == &Ipv4Global, 0x3A6u, -536854193, 0, 0LL);
  }
}
