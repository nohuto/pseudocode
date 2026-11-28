/*
 * XREFs of ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z @ 0x180042378
 * Callers:
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z @ 0x180042C3C (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z.c)
 * Callees:
 *     GetLengthSid @ 0x1800423C0 (GetLengthSid.c)
 */

__int64 __fastcall ReservedForLocalUse::GetTargetLength(PSID *this, void **a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  unsigned int i; // esi
  DWORD LengthSid; // eax

  v2 = 0;
  v3 = 0LL;
  for ( i = (unsigned int)a2; (unsigned int)v3 < i; v2 += LengthSid + 16 )
  {
    LengthSid = GetLengthSid(this[v3]);
    v3 = (unsigned int)(v3 + 1);
  }
  return v2;
}
