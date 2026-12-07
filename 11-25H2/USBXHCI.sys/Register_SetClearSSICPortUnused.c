/*
 * XREFs of Register_SetClearSSICPortUnused
 * Callers:
 *     Controller_WdfEvtDeviceD0Exit
 *     Register_ControllerReset
 *     Register_D0EntryPreRestoreState
 * Callees:
 *     Register_IsVendorMmioOffsetAccessible
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

char __fastcall Register_SetClearSSICPortUnused(__int64 a1, char a2)
{
  __int64 v2; // rax
  unsigned int *v5; // rbx
  int Ulong; // eax
  int v7; // eax
  unsigned int v8; // r8d
  int v9; // eax
  int v10; // eax

  v2 = *(_QWORD *)(a1 + 8);
  if ( _bittest64((const signed __int64 *)(v2 + 736), 0x39u) )
  {
    LOBYTE(v2) = Register_IsVendorMmioOffsetAccessible(a1, 0x883Cu, 4u);
    if ( (_BYTE)v2 )
    {
      v5 = (unsigned int *)(*(_QWORD *)(a1 + 24) + 34876LL);
      Ulong = XilRegister_ReadUlong(a1, v5);
      XilRegister_WriteUlong(a1, v5, Ulong & 0xBFFFFFFF);
      v7 = XilRegister_ReadUlong(a1, v5);
      v8 = v7 | 0x80000000;
      v9 = v7 & 0x7FFFFFFF;
      if ( !a2 )
      {
        v8 = v9;
      }
      XilRegister_WriteUlong(a1, v5, v8);
      v10 = XilRegister_ReadUlong(a1, v5);
      LOBYTE(v2) = XilRegister_WriteUlong(a1, v5, v10 | 0x40000000);
    }
  }
  return v2;
}
