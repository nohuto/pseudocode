/*
 * XREFs of RootHub_DisableLPMForSlot
 * Callers:
 *     UsbDevice_UcxEvtDisable
 * Callees:
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     WPP_RECORDER_SF_D
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall RootHub_DisableLPMForSlot(_QWORD *a1, int a2, int a3)
{
  unsigned int v3; // r14d
  __int64 v4; // r15
  __int64 v7; // rbp
  __int64 v8; // rsi
  unsigned int *v9; // r13
  int Ulong; // ebx
  unsigned int *v11; // rsi
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // ebx
  unsigned int v15; // ebx
  __int64 v17; // [rsp+28h] [rbp-50h]

  v3 = a2 - 1;
  v4 = a1[5];
  v7 = *(_QWORD *)(a1[1] + 88LL);
  RootHub_AcquireReadModifyWriteLock((__int64)a1, a2 - 1);
  if ( *(_BYTE *)(120LL * v3 + a1[6] + 20) )
  {
    v8 = 16LL * v3;
    v9 = (unsigned int *)(v4 + (v8 | 4));
    Ulong = XilRegister_ReadUlong(v7, v9);
    if ( BYTE1(Ulong) == a3 )
    {
      v11 = (unsigned int *)(v4 + (v8 | 0xC));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          *(PVOID *)(a1[1] + 72LL),
          4u,
          0xBu,
          0x10Au,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          Ulong);
      }
      v12 = Ulong & 0xFFFE0007;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v17) = v12;
        WPP_RECORDER_SF_D(
          *(PVOID *)(a1[1] + 72LL),
          4u,
          0xBu,
          0x10Bu,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          v17);
      }
      XilRegister_WriteUlong(v7, v9, v12);
      v13 = XilRegister_ReadUlong(v7, v11);
      v14 = v13;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v17) = v13;
        WPP_RECORDER_SF_D(
          *(PVOID *)(a1[1] + 72LL),
          4u,
          0xBu,
          0x10Cu,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          v17);
      }
      v15 = v14 & 0xFFFFC000;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v17) = v15;
        WPP_RECORDER_SF_D(
          *(PVOID *)(a1[1] + 72LL),
          4u,
          0xBu,
          0x10Du,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          v17);
      }
      XilRegister_WriteUlong(v7, v11, v15);
      XilRegister_ReadUlong(v7, v9);
      *(_BYTE *)(120LL * v3 + a1[6] + 20) = 0;
    }
  }
  return RootHub_ReleaseReadModifyWriteLock((__int64)a1, v3);
}
