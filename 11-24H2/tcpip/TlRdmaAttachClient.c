/*
 * XREFs of TlRdmaAttachClient @ 0x1401A5620
 * Callers:
 *     <none>
 * Callees:
 *     NmrIsEqualNpiModuleId @ 0x1401A55C8 (NmrIsEqualNpiModuleId.c)
 */

__int64 __fastcall TlRdmaAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6, _QWORD *a7)
{
  __int64 v8; // rdi
  _QWORD *Pool2; // rax
  void *v11; // rbx
  unsigned int v12; // esi

  v8 = a2 - 8;
  if ( !NmrIsEqualNpiModuleId(*(PNPI_MODULEID *)(a3 + 16), &NPI_MS_WSK_MODULEID) )
    return 3221226169LL;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 48LL, 1131441222LL);
  v11 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 216), (signed __int64)Pool2, 0LL) )
  {
    v12 = -1073741823;
LABEL_9:
    ExFreePoolWithTag(v11, 0);
    return v12;
  }
  Pool2[1] = 0LL;
  *Pool2 = 0LL;
  Pool2[3] = a1;
  Pool2[5] = v8;
  *(_DWORD *)(*(_QWORD *)(v8 + 216) + 32LL) = 2;
  *a6 = *(_QWORD *)(v8 + 216);
  *a7 = RdmaTLProviderDispatch;
  v12 = NdisRegisterProtocolDriver(
          (NDIS_HANDLE)v8,
          (PNDIS_PROTOCOL_DRIVER_CHARACTERISTICS)(v8 + 240),
          (PNDIS_HANDLE)(v8 + 368));
  if ( v12 )
  {
    *(_QWORD *)(v8 + 216) = 0LL;
    goto LABEL_9;
  }
  return 0LL;
}
