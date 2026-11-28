/*
 * XREFs of ?Next@CCicCategory@@QEAAJPEAU_GUID@@@Z @ 0x1802BA4DC
 * Callers:
 *     ?GetTipCategory@@YAHPEAGAEBU_GUID@@PEAU1@@Z @ 0x1802BA18C (-GetTipCategory@@YAHPEAGAEBU_GUID@@PEAU1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCicCategory::Next(CCicCategory *this, struct _GUID *a2)
{
  int v2; // r8d
  __int64 result; // rax
  struct _GUID *v4; // rax
  struct _GUID v5; // xmm0

  v2 = *((_DWORD *)this + 8);
  if ( *((_DWORD *)this + 4) <= v2 )
    return 1LL;
  *((_DWORD *)this + 8) = v2 + 1;
  v4 = (struct _GUID *)(*((_QWORD *)this + 1) + *((_DWORD *)this + 5) * v2);
  if ( !v4 )
    return 2147500037LL;
  v5 = *v4;
  result = 0LL;
  *a2 = v5;
  return result;
}
