/*
 * XREFs of AcpiPccSetCommand
 * Callers:
 *     AcpiPccExecuteCommandAsync
 * Callees:
 *     <none>
 */

__int64 __fastcall AcpiPccSetCommand(unsigned __int8 *a1, unsigned __int8 a2)
{
  unsigned int v2; // r9d
  unsigned __int8 v3; // al
  __int16 v4; // ax

  if ( a1 )
  {
    v3 = *a1;
    v2 = 0;
    if ( *a1 == 0xFF )
    {
      *(_BYTE *)(*((_QWORD *)a1 + 7) + 12LL) = a2;
      *(_WORD *)(*((_QWORD *)a1 + 7) + 12LL) = *(_WORD *)(*((_QWORD *)a1 + 7) + 12LL) & 0x7FFF | (*((_WORD *)a1 + 4) << 15);
    }
    else if ( v3 < 3u )
    {
      *(_BYTE *)(*((_QWORD *)a1 + 7) + 4LL) = a2;
      if ( *a1 )
      {
        v4 = 0;
      }
      else
      {
        v4 = *((_WORD *)a1 + 4);
      }
      *(_WORD *)(*((_QWORD *)a1 + 7) + 4LL) = (v4 << 15) | *(_WORD *)(*((_QWORD *)a1 + 7) + 4LL) & 0x7FFF;
    }
    else if ( v3 == 3 )
    {
      *(_DWORD *)(*((_QWORD *)a1 + 7) + 12LL) = a2;
      *(_DWORD *)(*((_QWORD *)a1 + 7) + 4LL) |= 1u;
    }
    else
    {
      v2 = -1073741822;
      if ( v3 == 4 )
      {
        return (unsigned int)-1073741637;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
