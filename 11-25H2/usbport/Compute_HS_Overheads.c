/*
 * XREFs of Compute_HS_Overheads @ 0x1800273B8
 * Callers:
 *     Deallocate_HS @ 0x18002D3AC (Deallocate_HS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Compute_HS_Overheads(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // r9d
  int v4; // eax
  bool v5; // zf
  int v6; // r9d
  int v7; // ecx
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 8);
  v4 = v3 << 28 >> 28;
  v5 = (v3 & 0x10) == 0;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1032LL);
  if ( v5 )
  {
    v7 = v6 + 38;
    result = (unsigned int)(v6 + 39);
  }
  else
  {
    if ( v4 == 3 )
      v7 = 0;
    else
      v7 = v6 + 36;
    result = (unsigned int)(v6 + 58);
  }
  *a2 = result;
  *a3 = v7;
  return result;
}
