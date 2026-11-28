/*
 * XREFs of IppRemoveCompartment @ 0x14017ED90
 * Callers:
 *     IppDereferenceCompartmentInterfaceSetUnderLock @ 0x14009B96C (IppDereferenceCompartmentInterfaceSetUnderLock.c)
 *     IppCleanupCompartmentManager @ 0x14017E690 (IppCleanupCompartmentManager.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 */

void __fastcall IppRemoveCompartment(_QWORD *Context)
{
  __int64 v1; // rdx
  char *v2; // rax
  __int64 v3; // r8
  char **v5; // rcx

  v1 = Context[5];
  v2 = (char *)(Context + 6);
  v3 = Context[6];
  if ( *(_QWORD **)(v3 + 8) != Context + 6 || (v5 = (char **)Context[7], *v5 != v2) )
    __fastfail(3u);
  *v5 = (char *)v3;
  *(_QWORD *)(v3 + 8) = v5;
  --*(_DWORD *)(v1 + 19864);
  *((_BYTE *)Context + 64) |= 1u;
  if ( (byte_1402339C3 & 0x10) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&IP_COMPARTMENT_DELETION,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)Context,
      *(_WORD *)(Context[5] + 28LL),
      0,
      0);
  IppDereferenceCompartment(Context);
}
