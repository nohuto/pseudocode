/*
 * XREFs of ?Next@CCicCategory@@QEAAJPEAU_GUID@@@Z @ 0x180264E54
 * Callers:
 *     ?GetTipCategory@@YAHPEAGAEBU_GUID@@PEAU1@@Z @ 0x180264B1C (-GetTipCategory@@YAHPEAGAEBU_GUID@@PEAU1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCicCategory::Next(CCicCategory *this, struct _GUID *a2)
{
  int v4; // ecx
  __int64 result; // rax
  struct _GUID *v6; // rdx

  v4 = *((_DWORD *)this + 8);
  if ( *((_DWORD *)this + 4) <= v4 )
    return 1LL;
  *((_DWORD *)this + 8) = v4 + 1;
  v6 = (struct _GUID *)(*((_QWORD *)this + 1) + *((_DWORD *)this + 5) * v4);
  if ( !v6 )
    return 2147500037LL;
  result = 0LL;
  *a2 = *v6;
  return result;
}
