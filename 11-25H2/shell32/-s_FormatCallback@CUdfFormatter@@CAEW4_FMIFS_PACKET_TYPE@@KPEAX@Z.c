/*
 * XREFs of ?s_FormatCallback@CUdfFormatter@@CAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x18038F7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x18038EB34 (-FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 */

char __fastcall CUdfFormatter::s_FormatCallback(int a1, __int64 a2, _BYTE *a3)
{
  int *Value; // rax
  __int64 v6; // r8

  Value = (int *)TlsGetValue(dword_18076190C);
  if ( Value )
    LOBYTE(Value) = CUdfFormatter::FormatCallback(Value, a1, v6, a3);
  return (char)Value;
}
