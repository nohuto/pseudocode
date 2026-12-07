/*
 * XREFs of KiAbDetermineMaxWaiterPriority
 * Callers:
 *     KiAbConvertWaiterToOwnerEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall KiAbDetermineMaxWaiterPriority(__int64 a1, __int64 a2)
{
  int v3; // ecx
  __int64 result; // rax
  char v5; // cl

  *(_DWORD *)a2 = 0;
  v3 = *(_DWORD *)(a1 + 84);
  if ( (_BYTE)v3 )
  {
    *(_BYTE *)(a2 + 1) = 2;
  }
  if ( (v3 & 0x7F00) != 0 )
  {
    *(_BYTE *)(a2 + 2) = 1;
  }
  result = *(_QWORD *)(a1 + 64);
  if ( result )
  {
    result = *(unsigned __int8 *)(result + 24);
    *(_BYTE *)a2 = result;
  }
  if ( *(_BYTE *)(a1 + 9) )
  {
    v5 = *(_BYTE *)(*(_QWORD *)(a1 - 88LL * (*(_BYTE *)(a1 + 8) & 0x3F) - 16) + 195LL);
    result = (unsigned __int8)v5;
    if ( v5 > 30 )
    {
      result = 30LL;
    }
    if ( (char)result > *(char *)a2 )
    {
      *(_BYTE *)a2 = result;
    }
  }
  return result;
}
