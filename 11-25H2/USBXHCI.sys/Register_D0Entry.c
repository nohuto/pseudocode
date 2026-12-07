/*
 * XREFs of Register_D0Entry
 * Callers:
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     Register_IsVendorMmioOffsetAccessible
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Register_D0Entry(__int64 a1)
{
  unsigned int *v2; // rbx
  int Ulong; // eax
  unsigned int *v4; // rbx
  int v5; // eax
  unsigned int *v6; // rbx
  int v7; // eax
  unsigned int *v8; // rbx
  int v9; // eax
  unsigned int *v10; // rbx
  int v11; // eax
  unsigned int *v12; // rbx
  int v13; // eax
  int v14; // eax

  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 752LL) & 2) != 0 && Register_IsVendorMmioOffsetAccessible(a1, 0x8090u, 4u) )
  {
    v2 = (unsigned int *)(*(_QWORD *)(a1 + 24) + 32912LL);
    Ulong = XilRegister_ReadUlong(a1, v2);
    XilRegister_WriteUlong(a1, v2, Ulong & 0xFFFFEFFF);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 752LL) & 1) != 0 && Register_IsVendorMmioOffsetAccessible(a1, 0x80DCu, 4u) )
  {
    v4 = (unsigned int *)(*(_QWORD *)(a1 + 24) + 32988LL);
    v5 = XilRegister_ReadUlong(a1, v4);
    XilRegister_WriteUlong(a1, v4, v5 & 0xFFFFFF7D);
  }
  if ( _bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 8) + 736LL), 0x2Eu)
    && Register_IsVendorMmioOffsetAccessible(a1, 0x8094u, 4u) )
  {
    v6 = (unsigned int *)(*(_QWORD *)(a1 + 24) + 32916LL);
    v7 = XilRegister_ReadUlong(a1, v6);
    XilRegister_WriteUlong(a1, v6, v7 | 0x200000);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 752LL) & 4) != 0 && Register_IsVendorMmioOffsetAccessible(a1, 0x4074u, 4u) )
  {
    v8 = (unsigned int *)(*(_QWORD *)(a1 + 24) + 16500LL);
    v9 = XilRegister_ReadUlong(a1, v8);
    XilRegister_WriteUlong(a1, v8, v9 | 0x8000);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 752LL) & 8) != 0 && Register_IsVendorMmioOffsetAccessible(a1, 0x4074u, 4u) )
  {
    v10 = (unsigned int *)(*(_QWORD *)(a1 + 24) + 16500LL);
    v11 = XilRegister_ReadUlong(a1, v10);
    XilRegister_WriteUlong(a1, v10, v11 & 0xFF7FFFFF);
  }
  if ( _bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 8) + 736LL), 0x38u)
    && Register_IsVendorMmioOffsetAccessible(a1, 0x80A4u, 4u) )
  {
    v12 = (unsigned int *)(*(_QWORD *)(a1 + 24) + 32932LL);
    v13 = XilRegister_ReadUlong(a1, v12);
    XilRegister_WriteUlong(a1, v12, v13 | 0x10000000);
    KeStallExecutionProcessor(0x32u);
    v14 = XilRegister_ReadUlong(a1, v12);
    XilRegister_WriteUlong(a1, v12, v14 & 0xEFFFFFFF);
  }
  return 0LL;
}
