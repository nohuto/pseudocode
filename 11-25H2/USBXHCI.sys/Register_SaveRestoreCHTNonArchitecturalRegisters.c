/*
 * XREFs of Register_SaveRestoreCHTNonArchitecturalRegisters
 * Callers:
 *     Controller_WdfEvtDeviceD0Exit
 *     Register_D0EntryPreRestoreState
 * Callees:
 *     __security_check_cookie
 *     Register_IsVendorMmioOffsetAccessible
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

char __fastcall Register_SaveRestoreCHTNonArchitecturalRegisters(__int64 a1, char a2)
{
  __int64 v2; // rax
  unsigned int v5; // ebx
  unsigned int *v6; // rsi
  unsigned int *v7; // rbp
  int v8; // r8d
  int v9; // ecx
  int v10; // ecx
  int v11; // eax
  unsigned int v12; // ecx
  int v13; // r8d
  _DWORD v15[4]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v15[0] = 35076;
  v15[1] = 35348;
  v15[2] = 35620;
  if ( _bittest64((const signed __int64 *)(v2 + 736), 0x37u) )
  {
    LOBYTE(v2) = Register_IsVendorMmioOffsetAccessible(a1, 0x8B24u, 4u);
    if ( (_BYTE)v2 )
    {
      v5 = 0;
      v6 = v15;
      do
      {
        v7 = (unsigned int *)(*(_QWORD *)(a1 + 24) + *v6);
        LODWORD(v2) = XilRegister_ReadUlong(a1, v7);
        v8 = v2;
        if ( a2 )
        {
          v9 = *(_DWORD *)(a1 + 120);
          if ( (v2 & 0x2000000) != 0 )
          {
            v10 = v9 | (1 << v5);
          }
          else
          {
            v10 = v9 & ~(1 << v5);
          }
          *(_DWORD *)(a1 + 120) = v10;
        }
        else
        {
          v11 = *(_DWORD *)(a1 + 120);
          v12 = v8 & 0xFDFFFFFF;
          v13 = v8 | 0x2000000;
          if ( !_bittest(&v11, v5) )
          {
            v13 = v12;
          }
          LOBYTE(v2) = XilRegister_WriteUlong(a1, v7, v13);
        }
        ++v5;
        ++v6;
      }
      while ( v5 < 3 );
    }
  }
  return v2;
}
