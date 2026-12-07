/*
 * XREFs of Register_SaveRestoreCHTNonArchitecturalRegisters
 * Callers:
 *     Controller_WdfEvtDeviceD0Exit
 *     Register_D0EntryPreRestoreState
 * Callees:
 *     Register_IsVendorMmioOffsetAccessible
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

char __fastcall Register_SaveRestoreCHTNonArchitecturalRegisters(__int64 a1, char a2)
{
  __int64 v2; // rax
  __int64 v5; // rbx
  unsigned int *v6; // rsi
  int v7; // r8d
  int v8; // ecx
  int v9; // ecx
  int v10; // eax
  unsigned int v11; // ecx
  int v12; // r8d
  _DWORD v14[14]; // [rsp+20h] [rbp-38h]

  v2 = *(_QWORD *)(a1 + 8);
  v14[0] = 35076;
  v14[1] = 35348;
  v14[2] = 35620;
  if ( (*(_QWORD *)(v2 + 736) & 0x80000000000000LL) != 0 )
  {
    LOBYTE(v2) = Register_IsVendorMmioOffsetAccessible(a1, 0x8B24u, 4u);
    if ( (_BYTE)v2 )
    {
      v5 = 0LL;
      do
      {
        v6 = (unsigned int *)(*(_QWORD *)(a1 + 24) + (unsigned int)v14[v5]);
        LODWORD(v2) = XilRegister_ReadUlong(a1, v6);
        v7 = v2;
        if ( a2 )
        {
          v8 = *(_DWORD *)(a1 + 120);
          if ( (v2 & 0x2000000) != 0 )
          {
            v9 = v8 | (1 << v5);
          }
          else
          {
            v9 = v8 & ~(1 << v5);
          }
          *(_DWORD *)(a1 + 120) = v9;
        }
        else
        {
          v10 = *(_DWORD *)(a1 + 120);
          v11 = v7 & 0xFDFFFFFF;
          v12 = v7 | 0x2000000;
          if ( !_bittest(&v10, v5) )
          {
            v12 = v11;
          }
          LOBYTE(v2) = XilRegister_WriteUlong(a1, v6, v12);
        }
        v5 = (unsigned int)(v5 + 1);
      }
      while ( (unsigned int)v5 < 3 );
    }
  }
  return v2;
}
