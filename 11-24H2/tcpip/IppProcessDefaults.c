/*
 * XREFs of IppProcessDefaults @ 0x140110F28
 * Callers:
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     IppInspectBuildHeaders @ 0x14017AA40 (IppInspectBuildHeaders.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppProcessDefaults(__int64 a1, __int16 a2, __int16 a3, __int64 a4)
{
  __int64 result; // rax

  if ( a2 && a3 == 6 )
    *(_BYTE *)(a4 + 89) |= 1u;
  result = *(_QWORD *)(a4 + 208);
  if ( result )
  {
    result = *(unsigned int *)(result + 40);
    if ( (result & 0x10) != 0 )
    {
      *(_BYTE *)(a4 + 88) &= ~4u;
      *(_BYTE *)(a4 + 89) |= 8u;
    }
  }
  if ( *(_DWORD *)(a4 + 36) == -1 )
  {
    if ( *(_DWORD *)(a4 + 256) == 3 )
    {
      *(_DWORD *)(a4 + 36) = 1;
    }
    else
    {
      LOBYTE(result) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a4 + 216) + 8LL) + 448LL);
      if ( !(_BYTE)result )
        LOBYTE(result) = *(_BYTE *)(*(_QWORD *)(a4 + 200) + 65LL);
      result = (unsigned __int8)result;
      *(_DWORD *)(a4 + 36) = (unsigned __int8)result;
    }
  }
  if ( *(_DWORD *)(a4 + 40) == 255 )
    *(_DWORD *)(a4 + 40) = 0;
  return result;
}
