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
  __int64 v2; // rbx
  int Ulong; // eax
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  unsigned int *v12; // rbx
  int v13; // eax
  int v14; // eax

  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 752LL) & 2) != 0 && Register_IsVendorMmioOffsetAccessible(a1, 0x8090u, 4u) )
  {
    v2 = *(_QWORD *)(a1 + 24);
    Ulong = XilRegister_ReadUlong(a1, (unsigned int *)(v2 + 32912));
    XilRegister_WriteUlong(a1, (_DWORD *)(v2 + 32912), Ulong & 0xFFFFEFFF);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 752LL) & 1) != 0 && Register_IsVendorMmioOffsetAccessible(a1, 0x80DCu, 4u) )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v5 = XilRegister_ReadUlong(a1, (unsigned int *)(v4 + 32988));
    XilRegister_WriteUlong(a1, (_DWORD *)(v4 + 32988), v5 & 0xFFFFFF7D);
  }
  if ( (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL) & 0x400000000000LL) != 0
    && Register_IsVendorMmioOffsetAccessible(a1, 0x8094u, 4u) )
  {
    v6 = *(_QWORD *)(a1 + 24);
    v7 = XilRegister_ReadUlong(a1, (unsigned int *)(v6 + 32916));
    XilRegister_WriteUlong(a1, (_DWORD *)(v6 + 32916), v7 | 0x200000);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 752LL) & 4) != 0 && Register_IsVendorMmioOffsetAccessible(a1, 0x4074u, 4u) )
  {
    v8 = *(_QWORD *)(a1 + 24);
    v9 = XilRegister_ReadUlong(a1, (unsigned int *)(v8 + 16500));
    XilRegister_WriteUlong(a1, (_DWORD *)(v8 + 16500), v9 | 0x8000);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 752LL) & 8) != 0 && Register_IsVendorMmioOffsetAccessible(a1, 0x4074u, 4u) )
  {
    v10 = *(_QWORD *)(a1 + 24);
    v11 = XilRegister_ReadUlong(a1, (unsigned int *)(v10 + 16500));
    XilRegister_WriteUlong(a1, (_DWORD *)(v10 + 16500), v11 & 0xFF7FFFFF);
  }
  if ( (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL) & 0x100000000000000LL) != 0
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
