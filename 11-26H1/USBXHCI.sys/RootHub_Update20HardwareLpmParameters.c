/*
 * XREFs of RootHub_Update20HardwareLpmParameters
 * Callers:
 *     UsbDevice_UpdateUsbDevice
 * Callees:
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     WPP_RECORDER_SF_D
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall RootHub_Update20HardwareLpmParameters(_QWORD *a1, int a2, unsigned int a3, unsigned __int8 a4)
{
  unsigned int v4; // r12d
  __int64 v5; // rdx
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // r8
  unsigned int *v11; // r15
  unsigned int *v12; // r13
  int Ulong; // ebx
  unsigned int v14; // ebx
  int v15; // ebx
  unsigned int v16; // esi
  __int64 v17; // rbx
  __int64 v19; // [rsp+28h] [rbp-50h]

  v4 = a2 - 1;
  v5 = a1[5];
  v8 = *(_QWORD *)(a1[1] + 88LL);
  v9 = 16LL * v4;
  v10 = v9 | 0xC;
  v11 = (unsigned int *)(v5 + (v9 | 4));
  v12 = (unsigned int *)(v10 + v5);
  RootHub_AcquireReadModifyWriteLock((__int64)a1, v4);
  Ulong = XilRegister_ReadUlong(v8, v12);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      *(PVOID *)(a1[1] + 72LL),
      4u,
      0xBu,
      0x106u,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      Ulong);
  }
  v14 = Ulong & 0xFFFFC000;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v19) = v14 | (8 * (a3 & 0x780)) | ((a3 & 4 | (a3 >> 7) & 0xFF0) >> 2);
    WPP_RECORDER_SF_D(
      *(PVOID *)(a1[1] + 72LL),
      4u,
      0xBu,
      0x107u,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      v19);
  }
  XilRegister_WriteUlong(v8, v12, v14 | (8 * (a3 & 0x780)) | ((a3 & 4 | (a3 >> 7) & 0xFF0) >> 2));
  v15 = XilRegister_ReadUlong(v8, v11);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v19) = v15;
    WPP_RECORDER_SF_D(
      *(PVOID *)(a1[1] + 72LL),
      4u,
      0xBu,
      0x108u,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      v19);
  }
  v16 = v15 & 0xFFFE0007 | (2 * (a3 & 0x78 | (2 * (a3 & 2 | ((a4 | ((a3 & 1) << 8)) << 6)))));
  v17 = 120LL * v4;
  *(_BYTE *)(v17 + a1[6] + 23) = a3 & 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v19) = v16;
    WPP_RECORDER_SF_D(
      *(PVOID *)(a1[1] + 72LL),
      4u,
      0xBu,
      0x109u,
      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
      v19);
  }
  XilRegister_WriteUlong(v8, v11, v16);
  *(_BYTE *)(v17 + a1[6] + 20) = 1;
  return RootHub_ReleaseReadModifyWriteLock((__int64)a1, v4);
}
