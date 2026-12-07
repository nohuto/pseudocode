/*
 * XREFs of ACPIInternalMovePowerList
 * Callers:
 *     ACPIDevicePowerDpc
 *     ACPIMovePowerListUnblockedItems
 * Callees:
 *     <none>
 */

void __fastcall ACPIInternalMovePowerList(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  volatile __int32 *v9; // rdx
  _QWORD *v10; // r9
  int v11; // r11d
  int v12; // eax
  int v13; // eax

  v4 = (_QWORD *)*a1;
  while ( v4 != a1 )
  {
    v8 = v4;
    v9 = (volatile __int32 *)v4;
    v10 = v4;
    v4 = (_QWORD *)*v4;
    if ( !*((_DWORD *)v8 + 12) )
    {
      v11 = *(_DWORD *)(v8[5] + 740LL);
      if ( v11 > 0 )
      {
        v13 = *((_DWORD *)v10 + 14);
        if ( (v13 & 0x2000000) == 0 )
        {
          *((_DWORD *)v10 + 14) = v13 | 0x2000000;
          _InterlockedIncrement(&AcpiPowerCurrentPagingPathTransitions);
        }
      }
      else if ( !v11 )
      {
        v12 = *((_DWORD *)v10 + 14);
        if ( (v12 & 0x2000000) != 0 )
        {
          *((_DWORD *)v10 + 14) = v12 & 0xFDFFFFFF;
          _InterlockedDecrement(&AcpiPowerCurrentPagingPathTransitions);
        }
      }
    }
    _InterlockedExchange(v9 + 52, 3);
  }
  v5 = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 != a1 )
  {
    v6 = *(_QWORD **)(a2 + 8);
    v7 = (_QWORD *)a1[1];
    *v7 = a2;
    *(_QWORD *)(a2 + 8) = v7;
    v5[1] = v6;
    *v6 = v5;
    a1[1] = a1;
    *a1 = a1;
  }
}
